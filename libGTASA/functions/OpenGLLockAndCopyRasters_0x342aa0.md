# Function: `OpenGLLockAndCopyRasters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x342aa0` |
| **Signature** | `RwBool OpenGLLockAndCopyRasters(RwRaster * srcRaster, RwRect * dstRect, RwBool scaled, RwBool ignoreAlpha)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 139 |
| **Body Range** | `0x342aa0` .. `0x342ccb` |

## Function Metadata

**Comment:**

basprigl.cpp:84
DWARF DIE: 206db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x342aa0
 * Signature: RwBool OpenGLLockAndCopyRasters(RwRaster * srcRaster, RwRect * dstRect, RwBool scaled, RwBool ignoreAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterLock @ 0x3318d0 | (global)
 * CALLEE: RwRasterLockPalette @ 0x32e9d0 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: RwRasterUnlockPalette @ 0x32df60 | (global)
 * CALLEE: RwRasterUnlock @ 0x329db0 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: uint | uint
 * TYPE: RwRect * | RwRect
 */

/* basprigl.cpp:84
   DWARF DIE: 206db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool OpenGLLockAndCopyRasters
                 (RwRaster *srcRaster,RwRect *dstRect,RwBool scaled,RwBool ignoreAlpha)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  RwRaster *pRVar4;
  RwUInt8 *pRVar5;
  RwUInt8 *__src;
  RwUInt8 *pRVar6;
  RwRaster *raster;
  RwRaster *pRVar7;
  RwBool RVar8;
  uint uVar9;
  
                    /* Unresolved local var: RwRaster * parentDstRaster@[???]
                       Unresolved local var: RwRaster * dstRaster@[???]
                       Unresolved local var: RwRaster * parentSrcRaster@[???]
                       Unresolved local var: RwRasterFormat srcRasterFormat@[???]
                       Unresolved local var: RwRasterFormat dstRasterFormat@[???]
                       Unresolved local var: RwUInt8 * dstPixelData@[???]
                       Unresolved local var: RwUInt8 * srcPixelData@[???]
                       Unresolved local var: RwUInt8 * dstPaletteData@[???]
                       Unresolved local var: RwUInt8 * srcPaletteData@[???]
                       Unresolved local var: RwBool success@[???]
                       Unresolved local var: RwBool rasterPaletted@[???] */
  pRVar7 = CurrRasterTarget;
  do {
    raster = pRVar7;
    pRVar4 = srcRaster;
    pRVar7 = raster->parent;
  } while (raster != raster->parent);
  do {
    pRVar7 = pRVar4;
    pRVar4 = pRVar7->parent;
  } while (pRVar7 != pRVar7->parent);
  bVar1 = CurrRasterTarget->cFormat;
  bVar3 = srcRaster->cFormat & 0x6f;
  if (bVar3 != (bVar1 & 0x6f)) {
    return 0;
  }
  if (((byte)raster->privateFlags >> 2 & 1) == 0) {
    pRVar5 = RwRasterLock(raster,'\0',1);
    if (pRVar5 == (RwUInt8 *)0x0) {
      return 0;
    }
    if (((byte)pRVar7->privateFlags >> 1 & 1) == 0) goto LAB_00342b34;
LAB_00342b60:
    __src = (RwUInt8 *)0x0;
  }
  else {
    pRVar5 = (RwUInt8 *)0x0;
    if (((byte)pRVar7->privateFlags >> 1 & 1) != 0) goto LAB_00342b60;
LAB_00342b34:
    __src = RwRasterLock(pRVar7,'\0',2);
    if (__src == (RwUInt8 *)0x0) goto LAB_00342ca8;
  }
  bVar1 = bVar1 & 0x60;
  if (bVar1 != 0) {
    pRVar6 = RwRasterLockPalette(raster,1);
    if (pRVar6 != (RwUInt8 *)0x0) {
      pRVar6 = RwRasterLockPalette(pRVar7,2);
      if (pRVar6 != (RwUInt8 *)0x0) goto LAB_00342b8c;
      RwRasterUnlockPalette(raster);
    }
    RwRasterUnlock(raster);
    raster = pRVar7;
LAB_00342ca8:
    RwRasterUnlock(raster);
    return 0;
  }
LAB_00342b8c:
  if (bVar3 == 5) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwUInt32 y@[???]
                       Unresolved local var: RwUInt8 * srcPixels@[???]
                       Unresolved local var: RwUInt8 * dstPixels@[???] */
    if (srcRaster->height != 0) {
      uVar9 = 0;
      iVar2 = 0;
      if (raster->width != 0) {
        iVar2 = raster->stride / raster->width;
      }
      pRVar5 = pRVar5 + (long)iVar2 * (long)srcRaster->nOffsetX +
                        (long)raster->stride * (long)srcRaster->nOffsetY;
      do {
        memcpy(pRVar5,__src,(long)srcRaster->stride);
        uVar9 = uVar9 + 1;
        __src = __src + pRVar7->stride;
        pRVar5 = pRVar5 + raster->stride;
      } while (uVar9 < (uint)srcRaster->height);
    }
  }
  else {
    if (bVar3 != 6) {
      RVar8 = 0;
      goto joined_r0x00342c60;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 y@[???]
                       Unresolved local var: RwUInt8 * srcPixels@[???]
                       Unresolved local var: RwUInt8 * dstPixels@[???] */
    if (srcRaster->height != 0) {
      uVar9 = 0;
      iVar2 = 0;
      if (raster->width != 0) {
        iVar2 = raster->stride / raster->width;
      }
      pRVar5 = pRVar5 + (long)iVar2 * (long)srcRaster->nOffsetX +
                        (long)raster->stride * (long)srcRaster->nOffsetY;
      do {
        memcpy(pRVar5,__src,(long)srcRaster->stride);
        uVar9 = uVar9 + 1;
        __src = __src + pRVar7->stride;
        pRVar5 = pRVar5 + raster->stride;
      } while (uVar9 < (uint)srcRaster->height);
    }
  }
  RVar8 = 1;
joined_r0x00342c60:
  if (bVar1 != 0) {
    RwRasterUnlockPalette(pRVar7);
    RwRasterUnlockPalette(raster);
  }
  RwRasterUnlock(pRVar7);
  RwRasterUnlock(raster);
  return RVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x342ac4` | **COPY** | `(unique, 0x100001bf, 8)` | `(ram, 0x9901b8, 8)` | Direct copy/assignment of a value |
| 1 | `0x342ac8` | **MULTIEQUAL** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001bf, 8), (unique, 0x100001c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x342ac8` | **COPY** | `(register, 0x4048, 8)` | `(unique, 0x100001cf, 8)` | Direct copy/assignment of a value |
| 3 | `0x342acc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8)` | Load value from memory address |
| 4 | `0x342acc` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x342ad0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 6 | `0x342ad4` | **CBRANCH** | `` | `(ram, 0x342ac8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x342ad4` | **COPY** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 8 | `0x342ad4` | **COPY** | `(unique, 0x100001c7, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 9 | `0x342adc` | **MULTIEQUAL** | `(unique, 0x100001b7, 8)` | `(unique, 0x100001a7, 8), (unique, 0x100001af, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x342adc` | **COPY** | `(register, 0x4048, 8)` | `(unique, 0x100001b7, 8)` | Direct copy/assignment of a value |
| 11 | `0x342ae0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 12 | `0x342ae0` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x342ae4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 14 | `0x342ae8` | **CBRANCH** | `` | `(ram, 0x342adc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x342ae8` | **COPY** | `(unique, 0x100001a7, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 16 | `0x342aec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x342aec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x9901b8, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x342af0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x342af0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x342afc` | **INT_AND** | `(unique, 0x1000009b, 1)` | `(unique, 0x4a100, 1), (const, 0x6f, 1)` | Bitwise AND |
| 21 | `0x342b00` | **INT_AND** | `(unique, 0x100000a0, 1)` | `(unique, 0x4a100, 1), (const, 0x6f, 1)` | Bitwise AND |
| 22 | `0x342b04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000009b, 1), (unique, 0x100000a0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x342b08` | **CBRANCH** | `` | `(ram, 0x342cac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x342b0c` | **LOAD** | `(unique, 0x10000199, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x342b0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x342b0c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000199, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x342b10` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000092, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x342b10` | **CBRANCH** | `` | `(ram, 0x342b54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x342b10` | **INT_RIGHT** | `(unique, 0x10000091, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x342b10` | **INT_AND** | `(unique, 0x10000092, 1)` | `(unique, 0x10000091, 1), (const, 0x1, 1)` | Bitwise AND |
| 31 | `0x342b20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x4048, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 32 | `0x342b20` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x342b28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x342b28` | **CBRANCH** | `` | `(ram, 0x342cac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x342b2c` | **LOAD** | `(unique, 0x1000019b, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x342b2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x342b2c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000019b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x342b30` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000094, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x342b30` | **CBRANCH** | `` | `(ram, 0x342b60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x342b30` | **INT_RIGHT** | `(unique, 0x10000093, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x342b30` | **INT_AND** | `(unique, 0x10000094, 1)` | `(unique, 0x10000093, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x342b34` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x342b34` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x342b40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x4048, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 45 | `0x342b40` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x342b48` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 47 | `0x342b48` | **CBRANCH** | `` | `(ram, 0x342b64, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x342b54` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x342b58` | **LOAD** | `(unique, 0x1000019d, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x342b58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x342b58` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000019d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x342b5c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000096, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x342b5c` | **CBRANCH** | `` | `(ram, 0x342b34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x342b5c` | **INT_RIGHT** | `(unique, 0x10000095, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x342b5c` | **INT_AND** | `(unique, 0x10000096, 1)` | `(unique, 0x10000095, 1), (const, 0x1, 1)` | Bitwise AND |
| 56 | `0x342b60` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x342b60` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x342b60` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x342b64` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x342b64` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x342b64` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x342b64` | **INT_AND** | `(unique, 0x100000a1, 1)` | `(unique, 0x4a100, 1), (const, 0x60, 1)` | Bitwise AND |
| 63 | `0x342b68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100000a1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x342b68` | **CBRANCH** | `` | `(ram, 0x342b8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x342b74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e9d0, 8), (register, 0x4048, 8), (const, 0x1, 4)` | Direct function call |
| 66 | `0x342b74` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x342b78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x342b78` | **CBRANCH** | `` | `(ram, 0x342c9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x342b84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e9d0, 8), (register, 0x4048, 8), (const, 0x2, 4)` | Direct function call |
| 70 | `0x342b84` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x342b88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x342b88` | **CBRANCH** | `` | `(ram, 0x342c94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x342b8c` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x342b90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000009b, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 75 | `0x342b94` | **CBRANCH** | `` | `(ram, 0x342c00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x342b98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000009b, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 77 | `0x342b9c` | **CBRANCH** | `` | `(ram, 0x342c88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x342ba0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x342ba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x342ba4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x342ba4` | **CBRANCH** | `` | `(ram, 0x342c5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 82 | `0x342ba8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x342ba8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 84 | `0x342ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x342bac` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 86 | `0x342bac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 87 | `0x342bac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x342bb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x342bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x342bb4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 91 | `0x342bb4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 92 | `0x342bb4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x342bb8` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 94 | `0x342bbc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 95 | `0x342bc0` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 96 | `0x342bc0` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 97 | `0x342bc0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 98 | `0x342bc0` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x4cd00, 4), (unique, 0x48f00, 4)` | Signed integer division |
| 99 | `0x342bc0` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x342bc4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x6bf00, 4)` | Sign-extend integer to a larger bit-width |
| 101 | `0x342bc8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Integer multiplication |
| 102 | `0x342bc8` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x1000010d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x342bc8` | **INT_ADD** | `(unique, 0x1000010d, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 104 | `0x342bcc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x342bcc` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 106 | `0x342bcc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x342bcc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x342bcc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x342bcc` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x342bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x342bd8` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40b8, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 112 | `0x342bd8` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x342bdc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x342bdc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x342bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x342be0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x342be0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x342be4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x342be4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 120 | `0x342be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x342be8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 122 | `0x342bec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x342bf0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x100001db, 4)` | Unsigned integer less-than (<) |
| 124 | `0x342bf0` | **CAST** | `(unique, 0x100001db, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 125 | `0x342bf4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x342bf8` | **CBRANCH** | `` | `(ram, 0x342bcc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 127 | `0x342c00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x342c00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x342c04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 130 | `0x342c04` | **CBRANCH** | `` | `(ram, 0x342c5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x342c08` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x342c08` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 133 | `0x342c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x342c0c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 135 | `0x342c0c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 136 | `0x342c0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x342c10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x342c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x342c14` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 140 | `0x342c14` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 141 | `0x342c14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x342c18` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 143 | `0x342c1c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 144 | `0x342c20` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 145 | `0x342c20` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 146 | `0x342c20` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 147 | `0x342c20` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x4cd00, 4), (unique, 0x48f00, 4)` | Signed integer division |
| 148 | `0x342c20` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x342c24` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x6bf00, 4)` | Sign-extend integer to a larger bit-width |
| 150 | `0x342c28` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Integer multiplication |
| 151 | `0x342c28` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x1000015d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x342c28` | **INT_ADD** | `(unique, 0x1000015d, 8)` | `(unique, 0x51700, 8), (unique, 0x51700, 8)` | Integer addition |
| 153 | `0x342c2c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x342c2c` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 155 | `0x342c2c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x342c2c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x342c2c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x342c2c` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x342c2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x342c38` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40b8, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 161 | `0x342c38` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x342c3c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x342c3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 164 | `0x342c3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x342c40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x342c40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x342c44` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x342c44` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 169 | `0x342c44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x342c48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 171 | `0x342c4c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x342c50` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x100001d7, 4)` | Unsigned integer less-than (<) |
| 173 | `0x342c50` | **CAST** | `(unique, 0x100001d7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 174 | `0x342c54` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x342c58` | **CBRANCH** | `` | `(ram, 0x342c2c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 176 | `0x342c5c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 177 | `0x342c5c` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8), (ram, 0x9901b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x342c60` | **INT_NOTEQUAL** | `(unique, 0x10000185, 1)` | `(unique, 0x100000a1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 179 | `0x342c60` | **CBRANCH** | `` | `(ram, 0x342c74, 1), (unique, 0x10000185, 1)` | Conditional branch based on boolean condition |
| 180 | `0x342c60` | **MULTIEQUAL** | `(unique, 0x10000186, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x342c60` | **MULTIEQUAL** | `(unique, 0x1000018a, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x342c68` | **CALL** | `` | `(ram, 0x32df60, 8), (register, 0x4048, 8)` | Direct function call |
| 183 | `0x342c68` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(unique, 0x1000018a, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x342c70` | **CALL** | `` | `(ram, 0x32df60, 8), (register, 0x4048, 8)` | Direct function call |
| 185 | `0x342c70` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x342c74` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(unique, 0x1000018a, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x342c78` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4048, 8)` | Direct function call |
| 188 | `0x342c78` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x342c80` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4048, 8)` | Direct function call |
| 190 | `0x342c80` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x342c88` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 192 | `0x342c98` | **CALL** | `` | `(ram, 0x32df60, 8), (register, 0x4048, 8)` | Direct function call |
| 193 | `0x342c98` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x342c9c` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x342ca0` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4048, 8)` | Direct function call |
| 196 | `0x342ca0` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x342ca4` | **COPY** | `(unique, 0x1000019f, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 198 | `0x342ca8` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4000, 8)` | Direct function call |
| 199 | `0x342ca8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000019f, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x342ca8` | **INDIRECT** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x342ca8` | **MULTIEQUAL** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8), (ram, 0x9901b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x342cb0` | **COPY** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8)` | Direct copy/assignment of a value |
| 203 | `0x342cc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 204 | `0x342cc8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 205 | `0x342cc8` | **COPY** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8)` | Direct copy/assignment of a value |
| 206 | `0x342cc8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000186, 4)` | Direct copy/assignment of a value |
| 207 | `0x342cc8` | **COPY** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8)` | Direct copy/assignment of a value |
| 208 | `0x342cc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 209 | `0x342cc8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 210 | `0x342cc8` | **COPY** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8)` | Direct copy/assignment of a value |
| 211 | `0x342cc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 212 | `0x342cc8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 213 | `0x342cc8` | **COPY** | `(ram, 0x9901b8, 8)` | `(ram, 0x9901b8, 8)` | Direct copy/assignment of a value |
| 214 | `0x342cc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_SDIV | Signed integer division |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ignoreAlpha | (register, 0x4018, 4) | ? | — | — | — | — |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 69 | 1448 | 1379 |
| bVar1 | (unique, 0x100000a1, 1) | ? | — | 165 | 1448 | 1283 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 329 | 574 | 245 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 324 | 574 | 250 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 327 | 574 | 247 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 230 | 572 | 342 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 225 | 572 | 347 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 228 | 572 | 344 |
| bVar3 | (unique, 0x1000009b, 1) | ? | — | 86 | 1450 | 1364 |
| pRVar4 | (unique, 0x100001a7, 8) | ? | — | 1016 | 1518 | 502 |
| pRVar4 | (unique, 0x100001af, 8) | ? | — | 1016 | 1519 | 503 |
| pRVar4 | (unique, 0x100001b7, 8) | ? | — | 1016 | 1520 | 504 |
| pRVar5 | (unique, 0x24100, 8) | ? | — | 374 | 1093 | 719 |
| pRVar5 | (unique, 0x24100, 8) | ? | — | 275 | 1091 | 816 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 106 | 1098 | 992 |
| pRVar5 | (register, 0x40b8, 8) | ? | — | 338 | 1093 | 755 |
| pRVar5 | (register, 0x40b8, 8) | ? | — | 331 | 1093 | 762 |
| pRVar5 | (register, 0x40b8, 8) | ? | — | 239 | 1091 | 852 |
| pRVar5 | (register, 0x40b8, 8) | ? | — | 232 | 1091 | 859 |
| pRVar5 | (register, 0x40b8, 8) | ? | — | 232 | 1099 | 867 |
| pRVar5 | (register, 0x40b8, 8) | ? | — | 1098 | 1099 | 1 |
| pRVar5 | (register, 0x40b8, 8) | ? | — | 1097 | 1099 | 2 |
| pRVar5 | (register, 0x40b8, 8) | ? | — | 388 | 1098 | 710 |
| __src | (unique, 0x24100, 8) | ? | — | 259 | 1082 | 823 |
| __src | (unique, 0x24100, 8) | ? | — | 358 | 1084 | 726 |
| __src | (register, 0x4000, 8) | ? | — | 123 | 1088 | 965 |
| __src | (register, 0x40b0, 8) | ? | — | 338 | 1084 | 746 |
| __src | (register, 0x40b0, 8) | ? | — | 239 | 1082 | 843 |
| __src | (register, 0x40b0, 8) | ? | — | 1082 | 1088 | 6 |
| __src | (register, 0x40b0, 8) | ? | — | 387 | 1088 | 701 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 170 | 171 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 176 | 177 | 1 |
| raster | (unique, 0x1000019f, 8) | ? | — | 845 | 1517 | 672 |
| raster | (register, 0x4000, 8) | ? | — | 130 | 845 | 715 |
| raster | (register, 0x4048, 8) | ? | — | 46 | 1523 | 1477 |
| pRVar7 | (unique, 0x100001bf, 8) | ? | — | 1017 | 1521 | 504 |
| pRVar7 | (unique, 0x100001c7, 8) | ? | — | 1017 | 1522 | 505 |
| pRVar7 | (unique, 0x100001cf, 8) | ? | — | 1017 | 1523 | 506 |
| pRVar7 | (register, 0x4048, 8) | ? | — | 61 | 1520 | 1459 |
| RVar8 | (unique, 0x10000186, 4) | ? | — | 1490 | 1494 | 4 |
| RVar8 | (register, 0x40a8, 4) | ? | — | 1175 | 1490 | 315 |
| RVar8 | (register, 0x40a8, 4) | ? | — | 1170 | 1490 | 320 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 351 | 1166 | 815 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 252 | 1159 | 907 |
| uVar9 | (register, 0x40c8, 4) | ? | — | 351 | 1166 | 815 |
| uVar9 | (register, 0x40c8, 4) | ? | — | 1165 | 1166 | 1 |
| uVar9 | (register, 0x40c8, 4) | ? | — | 252 | 1159 | 907 |
| uVar9 | (register, 0x40c8, 4) | ? | — | 1158 | 1159 | 1 |
| srcRaster | (register, 0x4000, 8) | ? | — | 1465 | 1519 | 54 |
| dstRect | (register, 0x4008, 8) | ? | — | — | — | — |
| scaled | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ignoreAlpha | typedef RwBool RwInt32 | 1 |
| srcRaster | RwRaster * | 1 |
| dstRect | RwRect * | 1 |
| scaled | typedef RwBool RwInt32 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x6bf00, 4) | 0x342c20 | INT_SEXT@0x342c24 |
| iVar2 | (unique, 0x6bf00, 4) | 0x342bc0 | INT_SEXT@0x342bc4 |
| pRVar4 | (unique, 0x100001b7, 8) | 0x342adc | COPY@0x342adc |
| pRVar5 | (register, 0x40b8, 8) | 0x342c2c | CALL@0x342c38, PTRADD@0x342c54 |
| pRVar5 | (register, 0x40b8, 8) | 0x342bcc | CALL@0x342bd8, PTRADD@0x342bf4 |
| pRVar5 | (register, 0x40b8, 8) | 0x342b64 | PTRADD@0x342c28, PTRADD@0x342bc8 |
| pRVar5 | (register, 0x40b8, 8) | 0x342b34 | MULTIEQUAL@0x342b64 |
| pRVar5 | (register, 0x40b8, 8) | 0x342b60 | MULTIEQUAL@0x342b64 |
| __src | (register, 0x40b0, 8) | 0x342c2c | CALL@0x342c38, PTRADD@0x342c4c |
| __src | (register, 0x40b0, 8) | 0x342bcc | CALL@0x342bd8, PTRADD@0x342bec |
| __src | (register, 0x40b0, 8) | 0x342b64 | MULTIEQUAL@0x342c2c, MULTIEQUAL@0x342bcc |
| raster | (register, 0x4000, 8) | 0x342ca8 | CALL@0x342ca8 |
| pRVar7 | (unique, 0x100001cf, 8) | 0x342ac8 | COPY@0x342ac8 |
| RVar8 | (unique, 0x10000186, 4) | 0x342c60 | COPY@0x342cc8 |
| uVar9 | (register, 0x40c8, 4) | 0x342c2c | INT_ADD@0x342c48 |
| uVar9 | (register, 0x40c8, 4) | 0x342bcc | INT_ADD@0x342be8 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 149

## Decompiler AST

Nodes: 466 | Edges: 465

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x342aa0 | — |
| block_1 | BlockNode | B1 | 0x342ac8 | — |
| block_2 | BlockNode | B2 | 0x342adc | — |
| block_3 | BlockNode | B3 | 0x342aec | — |
| block_4 | BlockNode | B4 | 0x342cac | — |
| block_5 | BlockNode | B5 | 0x342b0c | — |
| block_6 | BlockNode | B6 | 0x342b54 | — |
| block_7 | BlockNode | B7 | 0x342b14 | — |
| block_8 | BlockNode | B8 | 0x342cac | — |
| block_9 | BlockNode | B9 | 0x342b2c | — |
| block_10 | BlockNode | B10 | 0x342b60 | — |
| block_11 | BlockNode | B11 | 0x342b34 | — |
| block_12 | BlockNode | B12 | 0x342b64 | — |
| block_13 | BlockNode | B13 | 0x342b6c | — |
| block_14 | BlockNode | B14 | 0x342b7c | — |
| block_15 | BlockNode | B15 | 0x342b8c | — |
| block_16 | BlockNode | B16 | 0x342c00 | — |
| block_17 | BlockNode | B17 | 0x342c08 | — |
| block_18 | BlockNode | B18 | 0x342c20 | — |
| block_19 | BlockNode | B19 | 0x342c20 | — |
| block_20 | BlockNode | B20 | 0x342c2c | — |
| block_21 | BlockNode | B21 | 0x342b98 | — |
| block_22 | BlockNode | B22 | 0x342c88 | — |
| block_23 | BlockNode | B23 | 0x342ba0 | — |
| block_24 | BlockNode | B24 | 0x342ba8 | — |
| block_25 | BlockNode | B25 | 0x342bc0 | — |
| block_26 | BlockNode | B26 | 0x342bc0 | — |
| block_27 | BlockNode | B27 | 0x342bcc | — |
| block_28 | BlockNode | B28 | 0x342c5c | — |
| block_29 | BlockNode | B29 | 0x342c60 | — |
| block_30 | BlockNode | B30 | 0x342c64 | — |
| block_31 | BlockNode | B31 | 0x342c74 | — |
| block_32 | BlockNode | B32 | 0x342c94 | — |
| block_33 | BlockNode | B33 | 0x342c9c | — |
| block_34 | BlockNode | B34 | 0x342ca8 | — |
| stmt_0 | StmtNode | assignment | 0x342ac4 | 0 |
| expr_1 | ExprNode | (unique, 0x100001bf, 8) (ram, 0x9901b8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x342ac8 | 1 |
| expr_3 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001bf, 8), (unique, 0x100001c7, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x342ac8 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_6 | StmtNode | load | 0x342acc | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000ad, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x342acc | 4 |
| expr_9 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x342ad0 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x342ad4 | 6 |
| expr_13 | ExprNode | None (ram, 0x342ac8, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x342ad4 | 7 |
| expr_15 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x342ad4 | 8 |
| expr_17 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x342adc | 9 |
| expr_19 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x100001a7, 8), (unique, 0x100001af, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x342adc | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (unique, 0x100001b7, 8) | — | — |
| stmt_22 | StmtNode | load | 0x342ae0 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x342ae0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x342ae4 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x342ae8 | 14 |
| expr_29 | ExprNode | None (ram, 0x342adc, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x342ae8 | 15 |
| expr_31 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | load | 0x342aec | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x342aec | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (ram, 0x9901b8, 8), (const, 0x2e, 8) | — | — |
| stmt_36 | StmtNode | load | 0x342af0 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x342af0 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x342afc | 20 |
| expr_41 | ExprNode | (unique, 0x1000009b, 1) (unique, 0x4a100, 1), (const, 0x6f, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x342b00 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a0, 1) (unique, 0x4a100, 1), (const, 0x6f, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x342b04 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x1000009b, 1), (unique, 0x100000a0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x342b08 | 23 |
| expr_47 | ExprNode | None (ram, 0x342cac, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x342b0c | 24 |
| expr_49 | ExprNode | (unique, 0x10000199, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x342b0c | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x342b0c | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000199, 2), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x342b10 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000092, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x342b10 | 28 |
| expr_57 | ExprNode | None (ram, 0x342b54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x342b10 | 29 |
| expr_59 | ExprNode | (unique, 0x10000091, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x342b10 | 30 |
| expr_61 | ExprNode | (unique, 0x10000092, 1) (unique, 0x10000091, 1), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | call | 0x342b20 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x4048, 8), (const, 0x0,... | — | — |
| stmt_64 | StmtNode | assignment | 0x342b20 | 32 |
| expr_65 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x6a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x342b28 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x342b28 | 34 |
| expr_69 | ExprNode | None (ram, 0x342cac, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x342b2c | 35 |
| expr_71 | ExprNode | (unique, 0x1000019b, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x342b2c | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x342b2c | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000019b, 2), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x342b30 | 38 |
| expr_77 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000094, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x342b30 | 39 |
| expr_79 | ExprNode | None (ram, 0x342b60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x342b30 | 40 |
| expr_81 | ExprNode | (unique, 0x10000093, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x342b30 | 41 |
| expr_83 | ExprNode | (unique, 0x10000094, 1) (unique, 0x10000093, 1), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x342b34 | 42 |
| expr_85 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x342b34 | 43 |
| expr_87 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x342b40 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x4048, 8), (const, 0x0,... | — | — |
| stmt_90 | StmtNode | assignment | 0x342b40 | 45 |
| expr_91 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x7b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x342b48 | 46 |
| expr_93 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x342b48 | 47 |
| expr_95 | ExprNode | None (ram, 0x342b64, 1), (unique, 0x31400, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x342b54 | 48 |
| expr_97 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x342b58 | 49 |
| expr_99 | ExprNode | (unique, 0x1000019d, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x342b58 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x342b58 | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000019d, 2), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x342b5c | 52 |
| expr_105 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000096, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x342b5c | 53 |
| expr_107 | ExprNode | None (ram, 0x342b34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x342b5c | 54 |
| expr_109 | ExprNode | (unique, 0x10000095, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x342b5c | 55 |
| expr_111 | ExprNode | (unique, 0x10000096, 1) (unique, 0x10000095, 1), (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x342b60 | 56 |
| expr_113 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x342b60 | 57 |
| expr_115 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x342b60 | 58 |
| expr_117 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x342b64 | 59 |
| expr_119 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x342b64 | 60 |
| expr_121 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x342b64 | 61 |
| expr_123 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x342b64 | 62 |
| expr_125 | ExprNode | (unique, 0x100000a1, 1) (unique, 0x4a100, 1), (const, 0x60, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x342b68 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000a1, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x342b68 | 64 |
| expr_129 | ExprNode | None (ram, 0x342b8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | call | 0x342b74 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x32e9d0, 8), (register, 0x4048, 8), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x342b74 | 66 |
| expr_133 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0xaa, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x342b78 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x342b78 | 68 |
| expr_137 | ExprNode | None (ram, 0x342c9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | call | 0x342b84 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x32e9d0, 8), (register, 0x4048, 8), (const, 0x2, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x342b84 | 70 |
| expr_141 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0xb0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x342b88 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x342b88 | 72 |
| expr_145 | ExprNode | None (ram, 0x342c94, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x342b8c | 73 |
| expr_147 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x342b90 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x1000009b, 1), (const, 0x5, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x342b94 | 75 |
| expr_151 | ExprNode | None (ram, 0x342c00, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x342b98 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (unique, 0x1000009b, 1), (const, 0x6, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x342b9c | 77 |
| expr_155 | ExprNode | None (ram, 0x342c88, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | load | 0x342ba0 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x342ba0 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x342ba4 | 80 |
| expr_161 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x342ba4 | 81 |
| expr_163 | ExprNode | None (ram, 0x342c5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_164 | StmtNode | load | 0x342ba8 | 82 |
| expr_165 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x342ba8 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x342ba8 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x24, 8) | — | — |
| stmt_170 | StmtNode | load | 0x342bac | 85 |
| expr_171 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x342bac | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x342bac | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_176 | StmtNode | load | 0x342bb0 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x342bb0 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | load | 0x342bb4 | 90 |
| expr_181 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x342bb4 | 91 |
| expr_183 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x342bb4 | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x342bb8 | 93 |
| expr_187 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x342bbc | 94 |
| expr_189 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x342bc0 | 95 |
| expr_191 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x342bc0 | 96 |
| expr_193 | ExprNode | (unique, 0x6c000, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x342bc0 | 97 |
| expr_195 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x342bc0 | 98 |
| expr_197 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x4cd00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x342bc0 | 99 |
| expr_199 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x342bc4 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (unique, 0x6bf00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x342bc8 | 101 |
| expr_203 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (register, 0x4058, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x342bc8 | 102 |
| expr_205 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x1000010d, 8), (const,... | — | — |
| stmt_206 | StmtNode | assignment | 0x342bc8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x51700, 8), (unique, 0x51700, 8) | — | — |
| stmt_208 | StmtNode | load | 0x342bcc | 104 |
| expr_209 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x342bcc | 105 |
| expr_211 | ExprNode | (register, 0x4010, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x342bcc | 106 |
| expr_213 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x342bcc | 107 |
| expr_215 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x24100, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x342bcc | 108 |
| expr_217 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x342bcc | 109 |
| expr_219 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x342bcc | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_222 | StmtNode | call | 0x342bd8 | 111 |
| expr_223 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40b8, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_224 | StmtNode | assignment | 0x342bd8 | 112 |
| expr_225 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0xef, 4) | — | — |
| stmt_226 | StmtNode | load | 0x342bdc | 113 |
| expr_227 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x342bdc | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x342bdc | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x24, 8) | — | — |
| stmt_232 | StmtNode | load | 0x342be0 | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x342be0 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_236 | StmtNode | load | 0x342be4 | 118 |
| expr_237 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x342be4 | 119 |
| expr_239 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x342be4 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x24, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x342be8 | 121 |
| expr_243 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x342bec | 122 |
| expr_245 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_246 | StmtNode | assignment | 0x342bf0 | 123 |
| expr_247 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x100001db, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x342bf0 | 124 |
| expr_249 | ExprNode | (unique, 0x100001db, 4) (unique, 0x48f00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x342bf4 | 125 |
| expr_251 | ExprNode | (unique, 0x24100, 8) (register, 0x40b8, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_252 | StmtNode | branch | 0x342bf8 | 126 |
| expr_253 | ExprNode | None (ram, 0x342bcc, 1), (register, 0x105, 1) | — | — |
| stmt_254 | StmtNode | load | 0x342c00 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x342c00 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x342c04 | 129 |
| expr_259 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x342c04 | 130 |
| expr_261 | ExprNode | None (ram, 0x342c5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_262 | StmtNode | load | 0x342c08 | 131 |
| expr_263 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x342c08 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x342c08 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x24, 8) | — | — |
| stmt_268 | StmtNode | load | 0x342c0c | 134 |
| expr_269 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x342c0c | 135 |
| expr_271 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x342c0c | 136 |
| expr_273 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2a, 8) | — | — |
| stmt_274 | StmtNode | load | 0x342c10 | 137 |
| expr_275 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x342c10 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | load | 0x342c14 | 139 |
| expr_279 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x342c14 | 140 |
| expr_281 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x342c14 | 141 |
| expr_283 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x342c18 | 142 |
| expr_285 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x342c1c | 143 |
| expr_287 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x342c20 | 144 |
| expr_289 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x342c20 | 145 |
| expr_291 | ExprNode | (unique, 0x6c000, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x342c20 | 146 |
| expr_293 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x342c20 | 147 |
| expr_295 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x4cd00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x342c20 | 148 |
| expr_297 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x342c24 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (unique, 0x6bf00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x342c28 | 150 |
| expr_301 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (register, 0x4058, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x342c28 | 151 |
| expr_303 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x1000015d, 8), (const,... | — | — |
| stmt_304 | StmtNode | assignment | 0x342c28 | 152 |
| expr_305 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x51700, 8), (unique, 0x51700, 8) | — | — |
| stmt_306 | StmtNode | load | 0x342c2c | 153 |
| expr_307 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x342c2c | 154 |
| expr_309 | ExprNode | (register, 0x4010, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x342c2c | 155 |
| expr_311 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x342c2c | 156 |
| expr_313 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x24100, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x342c2c | 157 |
| expr_315 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x342c2c | 158 |
| expr_317 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x342c2c | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_320 | StmtNode | call | 0x342c38 | 160 |
| expr_321 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40b8, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_322 | StmtNode | assignment | 0x342c38 | 161 |
| expr_323 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x152, 4) | — | — |
| stmt_324 | StmtNode | load | 0x342c3c | 162 |
| expr_325 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x342c3c | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x342c3c | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x24, 8) | — | — |
| stmt_330 | StmtNode | load | 0x342c40 | 165 |
| expr_331 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x342c40 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_334 | StmtNode | load | 0x342c44 | 167 |
| expr_335 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x342c44 | 168 |
| expr_337 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x342c44 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x24, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x342c48 | 170 |
| expr_341 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x342c4c | 171 |
| expr_343 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_344 | StmtNode | assignment | 0x342c50 | 172 |
| expr_345 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x100001d7, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x342c50 | 173 |
| expr_347 | ExprNode | (unique, 0x100001d7, 4) (unique, 0x48f00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x342c54 | 174 |
| expr_349 | ExprNode | (unique, 0x24100, 8) (register, 0x40b8, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_350 | StmtNode | branch | 0x342c58 | 175 |
| expr_351 | ExprNode | None (ram, 0x342c2c, 1), (register, 0x105, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x342c5c | 176 |
| expr_353 | ExprNode | (register, 0x40a8, 4) (const, 0x1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x342c5c | 177 |
| expr_355 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (ram, 0x9901b8, 8), (ram, 0x9901b8, 8)... | — | — |
| stmt_356 | StmtNode | assignment | 0x342c60 | 178 |
| expr_357 | ExprNode | (unique, 0x10000185, 1) (unique, 0x100000a1, 1), (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x342c60 | 179 |
| expr_359 | ExprNode | None (ram, 0x342c74, 1), (unique, 0x10000185, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x342c60 | 180 |
| expr_361 | ExprNode | (unique, 0x10000186, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x342c60 | 181 |
| expr_363 | ExprNode | (unique, 0x1000018a, 8) (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | — | — |
| stmt_364 | StmtNode | call | 0x342c68 | 182 |
| expr_365 | ExprNode | None (ram, 0x32df60, 8), (register, 0x4048, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x342c68 | 183 |
| expr_367 | ExprNode | (ram, 0x9901b8, 8) (unique, 0x1000018a, 8), (const, 0x11f, 4) | — | — |
| stmt_368 | StmtNode | call | 0x342c70 | 184 |
| expr_369 | ExprNode | None (ram, 0x32df60, 8), (register, 0x4048, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x342c70 | 185 |
| expr_371 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x122, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x342c74 | 186 |
| expr_373 | ExprNode | (ram, 0x9901b8, 8) (unique, 0x1000018a, 8), (ram, 0x9901b8, 8) | — | — |
| stmt_374 | StmtNode | call | 0x342c78 | 187 |
| expr_375 | ExprNode | None (ram, 0x329db0, 8), (register, 0x4048, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x342c78 | 188 |
| expr_377 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x125, 4) | — | — |
| stmt_378 | StmtNode | call | 0x342c80 | 189 |
| expr_379 | ExprNode | None (ram, 0x329db0, 8), (register, 0x4048, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x342c80 | 190 |
| expr_381 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x128, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x342c88 | 191 |
| expr_383 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | call | 0x342c98 | 192 |
| expr_385 | ExprNode | None (ram, 0x32df60, 8), (register, 0x4048, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x342c98 | 193 |
| expr_387 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x17e, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x342c9c | 194 |
| expr_389 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | — | — |
| stmt_390 | StmtNode | call | 0x342ca0 | 195 |
| expr_391 | ExprNode | None (ram, 0x329db0, 8), (register, 0x4048, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x342ca0 | 196 |
| expr_393 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x181, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x342ca4 | 197 |
| expr_395 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4048, 8) | — | — |
| stmt_396 | StmtNode | call | 0x342ca8 | 198 |
| expr_397 | ExprNode | None (ram, 0x329db0, 8), (register, 0x4000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x342ca8 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (unique, 0x1000019f, 8), (register, 0x4048, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x342ca8 | 200 |
| expr_401 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (const, 0x82, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x342ca8 | 201 |
| expr_403 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x342cb0 | 202 |
| expr_405 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8) | — | — |
| stmt_406 | StmtNode | return | 0x342cc8 | 203 |
| expr_407 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x342cc8 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x342cc8 | 205 |
| expr_411 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x342cc8 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 4) (unique, 0x10000186, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x342cc8 | 207 |
| expr_415 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8) | — | — |
| stmt_416 | StmtNode | return | 0x342cc8 | 208 |
| expr_417 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x342cc8 | 209 |
| expr_419 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x342cc8 | 210 |
| expr_421 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8) | — | — |
| stmt_422 | StmtNode | return | 0x342cc8 | 211 |
| expr_423 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x342cc8 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x342cc8 | 213 |
| expr_427 | ExprNode | (ram, 0x9901b8, 8) (ram, 0x9901b8, 8) | — | — |
| stmt_428 | StmtNode | return | 0x342cc8 | 214 |
| expr_429 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x342ac4 | (unique, 0x100001bf, 8) = copy((ram, 0x9901b8, 8)) | (unique, 0x100001bf, 8) | (ram, 0x9901b8, 8) | inferred |
| 1 | 0x342ac8 | (unique, 0x100001cf, 8) = phi((unique, 0x100001bf, 8), (unique, 0x100001c7, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100001bf, 8), (unique, 0x100001c7, 8) | inferred |
| 2 | 0x342ac8 | (register, 0x4048, 8) = copy((unique, 0x100001cf, 8)) | (register, 0x4048, 8) | (unique, 0x100001cf, 8) | inferred |
| 3 | 0x342acc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000ad, 8) | exact |
| 4 | 0x342acc | (unique, 0x100000ad, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 5 | 0x342ad0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 6 | 0x342ad4 | if ((register, 0x108, 1)) goto (ram, 0x342ac8, 1) |  | (ram, 0x342ac8, 1), (register, 0x108, 1) | inferred |
| 7 | 0x342ad4 | (unique, 0x100001af, 8) = copy((register, 0x4000, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8) | inferred |
| 8 | 0x342ad4 | (unique, 0x100001c7, 8) = copy((register, 0x4048, 8)) | (unique, 0x100001c7, 8) | (register, 0x4048, 8) | inferred |
| 9 | 0x342adc | (unique, 0x100001b7, 8) = phi((unique, 0x100001a7, 8), (unique, 0x100001af, 8)) | (unique, 0x100001b7, 8) | (unique, 0x100001a7, 8), (unique, 0x100001af, 8) | inferred |
| 10 | 0x342adc | (register, 0x4048, 8) = copy((unique, 0x100001b7, 8)) | (register, 0x4048, 8) | (unique, 0x100001b7, 8) | inferred |
| 11 | 0x342ae0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 12 | 0x342ae0 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x342ae4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 14 | 0x342ae8 | if ((register, 0x108, 1)) goto (ram, 0x342adc, 1) |  | (ram, 0x342adc, 1), (register, 0x108, 1) | inferred |
| 15 | 0x342ae8 | (unique, 0x100001a7, 8) = copy((register, 0x4048, 8)) | (unique, 0x100001a7, 8) | (register, 0x4048, 8) | inferred |
| 16 | 0x342aec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x342aec | (unique, 0xbc00, 8) = ptrsub((ram, 0x9901b8, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (ram, 0x9901b8, 8), (const, 0x2e, 8) | inferred |
| 18 | 0x342af0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x342af0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 20 | 0x342afc | (unique, 0x1000009b, 1) = int_and((unique, 0x4a100, 1), (const, 0x6f, 1)) | (unique, 0x1000009b, 1) | (unique, 0x4a100, 1), (const, 0x6f, 1) | inferred |
| 21 | 0x342b00 | (unique, 0x100000a0, 1) = int_and((unique, 0x4a100, 1), (const, 0x6f, 1)) | (unique, 0x100000a0, 1) | (unique, 0x4a100, 1), (const, 0x6f, 1) | inferred |
| 22 | 0x342b04 | (register, 0x108, 1) = int_notequal((unique, 0x1000009b, 1), (unique, 0x100000a0, 1)) | (register, 0x108, 1) | (unique, 0x1000009b, 1), (unique, 0x100000a0, 1) | inferred |
| 23 | 0x342b08 | if ((register, 0x108, 1)) goto (ram, 0x342cac, 1) |  | (ram, 0x342cac, 1), (register, 0x108, 1) | inferred |
| 24 | 0x342b0c | (unique, 0x10000199, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000199, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x342b0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 26 | 0x342b0c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000199, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000199, 2), (const, 0x0, 4) | inferred |
| 27 | 0x342b10 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000092, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000092, 1), (const, 0x0, 1) | inferred |
| 28 | 0x342b10 | if ((unique, 0x30c00, 1)) goto (ram, 0x342b54, 1) |  | (ram, 0x342b54, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x342b10 | (unique, 0x10000091, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000091, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 30 | 0x342b10 | (unique, 0x10000092, 1) = int_and((unique, 0x10000091, 1), (const, 0x1, 1)) | (unique, 0x10000092, 1) | (unique, 0x10000091, 1), (const, 0x1, 1) | inferred |
| 31 | 0x342b20 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x4048, 8), (const, 0x0, 1), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x4048, 8), (const, 0x0, 1), (const,... | inferred |
| 32 | 0x342b20 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x6a, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x6a, 4) | inferred |
| 33 | 0x342b28 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x342b28 | if ((unique, 0x31600, 1)) goto (ram, 0x342cac, 1) |  | (ram, 0x342cac, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x342b2c | (unique, 0x1000019b, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000019b, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x342b2c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 37 | 0x342b2c | (unique, 0x4a100, 1) = subpiece((unique, 0x1000019b, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000019b, 2), (const, 0x0, 4) | inferred |
| 38 | 0x342b30 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000094, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000094, 1), (const, 0x0, 1) | inferred |
| 39 | 0x342b30 | if ((unique, 0x30c00, 1)) goto (ram, 0x342b60, 1) |  | (ram, 0x342b60, 1), (unique, 0x30c00, 1) | inferred |
| 40 | 0x342b30 | (unique, 0x10000093, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000093, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 41 | 0x342b30 | (unique, 0x10000094, 1) = int_and((unique, 0x10000093, 1), (const, 0x1, 1)) | (unique, 0x10000094, 1) | (unique, 0x10000093, 1), (const, 0x1, 1) | inferred |
| 42 | 0x342b34 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 43 | 0x342b34 | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 44 | 0x342b40 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x4048, 8), (const, 0x0, 1), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x4048, 8), (const, 0x0, 1), (const,... | inferred |
| 45 | 0x342b40 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x7b, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x7b, 4) | inferred |
| 46 | 0x342b48 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x342b48 | if ((unique, 0x31400, 1)) goto (ram, 0x342b64, 1) |  | (ram, 0x342b64, 1), (unique, 0x31400, 1) | inferred |
| 48 | 0x342b54 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x342b58 | (unique, 0x1000019d, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000019d, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x342b58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 51 | 0x342b58 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000019d, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000019d, 2), (const, 0x0, 4) | inferred |
| 52 | 0x342b5c | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000096, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000096, 1), (const, 0x0, 1) | inferred |
| 53 | 0x342b5c | if ((unique, 0x30c00, 1)) goto (ram, 0x342b34, 1) |  | (ram, 0x342b34, 1), (unique, 0x30c00, 1) | inferred |
| 54 | 0x342b5c | (unique, 0x10000095, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000095, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 55 | 0x342b5c | (unique, 0x10000096, 1) = int_and((unique, 0x10000095, 1), (const, 0x1, 1)) | (unique, 0x10000096, 1) | (unique, 0x10000095, 1), (const, 0x1, 1) | inferred |
| 56 | 0x342b60 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x342b60 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 58 | 0x342b60 | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 59 | 0x342b64 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 60 | 0x342b64 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 61 | 0x342b64 | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 62 | 0x342b64 | (unique, 0x100000a1, 1) = int_and((unique, 0x4a100, 1), (const, 0x60, 1)) | (unique, 0x100000a1, 1) | (unique, 0x4a100, 1), (const, 0x60, 1) | inferred |
| 63 | 0x342b68 | (unique, 0x31500, 1) = int_notequal((unique, 0x100000a1, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x100000a1, 1), (const, 0x0, 1) | inferred |
| 64 | 0x342b68 | if ((unique, 0x31500, 1)) goto (ram, 0x342b8c, 1) |  | (ram, 0x342b8c, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x342b74 | (register, 0x4000, 8) = (ram, 0x32e9d0, 8)((register, 0x4048, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32e9d0, 8), (register, 0x4048, 8), (const, 0x1, 4) | inferred |
| 66 | 0x342b74 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0xaa, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0xaa, 4) | inferred |
| 67 | 0x342b78 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x342b78 | if ((unique, 0x31600, 1)) goto (ram, 0x342c9c, 1) |  | (ram, 0x342c9c, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x342b84 | (register, 0x4000, 8) = (ram, 0x32e9d0, 8)((register, 0x4048, 8), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x32e9d0, 8), (register, 0x4048, 8), (const, 0x2, 4) | inferred |
| 70 | 0x342b84 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0xb0, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0xb0, 4) | inferred |
| 71 | 0x342b88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x342b88 | if ((unique, 0x31600, 1)) goto (ram, 0x342c94, 1) |  | (ram, 0x342c94, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x342b8c | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 74 | 0x342b90 | (register, 0x108, 1) = int_equal((unique, 0x1000009b, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x1000009b, 1), (const, 0x5, 1) | inferred |
| 75 | 0x342b94 | if ((register, 0x108, 1)) goto (ram, 0x342c00, 1) |  | (ram, 0x342c00, 1), (register, 0x108, 1) | inferred |
| 76 | 0x342b98 | (register, 0x108, 1) = int_notequal((unique, 0x1000009b, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x1000009b, 1), (const, 0x6, 1) | inferred |
| 77 | 0x342b9c | if ((register, 0x108, 1)) goto (ram, 0x342c88, 1) |  | (ram, 0x342c88, 1), (register, 0x108, 1) | inferred |
| 78 | 0x342ba0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x342ba0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 80 | 0x342ba4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 81 | 0x342ba4 | if ((unique, 0x31500, 1)) goto (ram, 0x342c5c, 1) |  | (ram, 0x342c5c, 1), (unique, 0x31500, 1) | inferred |
| 82 | 0x342ba8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x342ba8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 84 | 0x342ba8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 85 | 0x342bac | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 86 | 0x342bac | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 87 | 0x342bac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 88 | 0x342bb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x342bb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 90 | 0x342bb4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 91 | 0x342bb4 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 92 | 0x342bb4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 93 | 0x342bb8 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 94 | 0x342bbc | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 95 | 0x342bc0 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 96 | 0x342bc0 | (unique, 0x6c000, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 97 | 0x342bc0 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 98 | 0x342bc0 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x4cd00, 4), (unique, 0x48f00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x4cd00, 4), (unique, 0x48f00, 4) | inferred |
| 99 | 0x342bc0 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 100 | 0x342bc4 | (register, 0x4040, 8) = int_sext((unique, 0x6bf00, 4)) | (register, 0x4040, 8) | (unique, 0x6bf00, 4) | inferred |
| 101 | 0x342bc8 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (register, 0x4058, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (register, 0x4058, 8) | inferred |
| 102 | 0x342bc8 | (register, 0x40b8, 8) = ptradd((register, 0x40b8, 8), (unique, 0x1000010d, 8), (const, 0x1, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x1000010d, 8), (const, 0x1, 8) | inferred |
| 103 | 0x342bc8 | (unique, 0x1000010d, 8) = (unique, 0x51700, 8) + (unique, 0x51700, 8) | (unique, 0x1000010d, 8) | (unique, 0x51700, 8), (unique, 0x51700, 8) | exact |
| 104 | 0x342bcc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x342bcc | (register, 0x4010, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4010, 8) | (unique, 0x4cd00, 4) | inferred |
| 106 | 0x342bcc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x24100, 8) | inferred |
| 107 | 0x342bcc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x24100, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x24100, 8) | inferred |
| 108 | 0x342bcc | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 109 | 0x342bcc | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 110 | 0x342bcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 111 | 0x342bd8 | (ram, 0x31bd80, 8)((register, 0x40b8, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40b8, 8), (register, 0x40b0, 8), (... | inferred |
| 112 | 0x342bd8 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0xef, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0xef, 4) | inferred |
| 113 | 0x342bdc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x342bdc | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 115 | 0x342bdc | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 116 | 0x342be0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x342be0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 118 | 0x342be4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x342be4 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 120 | 0x342be4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 121 | 0x342be8 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 122 | 0x342bec | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 123 | 0x342bf0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x100001db, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x100001db, 4) | inferred |
| 124 | 0x342bf0 | (unique, 0x100001db, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001db, 4) | (unique, 0x48f00, 4) | inferred |
| 125 | 0x342bf4 | (unique, 0x24100, 8) = ptradd((register, 0x40b8, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b8, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 126 | 0x342bf8 | if ((register, 0x105, 1)) goto (ram, 0x342bcc, 1) |  | (ram, 0x342bcc, 1), (register, 0x105, 1) | inferred |
| 127 | 0x342c00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x342c00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 129 | 0x342c04 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 130 | 0x342c04 | if ((unique, 0x31500, 1)) goto (ram, 0x342c5c, 1) |  | (ram, 0x342c5c, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x342c08 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x342c08 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 133 | 0x342c08 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 134 | 0x342c0c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 135 | 0x342c0c | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 136 | 0x342c0c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 137 | 0x342c10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x342c10 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 139 | 0x342c14 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 140 | 0x342c14 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 141 | 0x342c14 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 142 | 0x342c18 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 143 | 0x342c1c | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 144 | 0x342c20 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 145 | 0x342c20 | (unique, 0x6c000, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 146 | 0x342c20 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 147 | 0x342c20 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x4cd00, 4), (unique, 0x48f00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x4cd00, 4), (unique, 0x48f00, 4) | inferred |
| 148 | 0x342c20 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 149 | 0x342c24 | (register, 0x4040, 8) = int_sext((unique, 0x6bf00, 4)) | (register, 0x4040, 8) | (unique, 0x6bf00, 4) | inferred |
| 150 | 0x342c28 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (register, 0x4058, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (register, 0x4058, 8) | inferred |
| 151 | 0x342c28 | (register, 0x40b8, 8) = ptradd((register, 0x40b8, 8), (unique, 0x1000015d, 8), (const, 0x1, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x1000015d, 8), (const, 0x1, 8) | inferred |
| 152 | 0x342c28 | (unique, 0x1000015d, 8) = (unique, 0x51700, 8) + (unique, 0x51700, 8) | (unique, 0x1000015d, 8) | (unique, 0x51700, 8), (unique, 0x51700, 8) | exact |
| 153 | 0x342c2c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x342c2c | (register, 0x4010, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4010, 8) | (unique, 0x4cd00, 4) | inferred |
| 155 | 0x342c2c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x24100, 8) | inferred |
| 156 | 0x342c2c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x24100, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x24100, 8) | inferred |
| 157 | 0x342c2c | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 158 | 0x342c2c | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 159 | 0x342c2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 160 | 0x342c38 | (ram, 0x31bd80, 8)((register, 0x40b8, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40b8, 8), (register, 0x40b0, 8), (... | inferred |
| 161 | 0x342c38 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x152, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x152, 4) | inferred |
| 162 | 0x342c3c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x342c3c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 164 | 0x342c3c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 165 | 0x342c40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x342c40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 167 | 0x342c44 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x342c44 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 169 | 0x342c44 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 170 | 0x342c48 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 171 | 0x342c4c | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 172 | 0x342c50 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x100001d7, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x100001d7, 4) | inferred |
| 173 | 0x342c50 | (unique, 0x100001d7, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001d7, 4) | (unique, 0x48f00, 4) | inferred |
| 174 | 0x342c54 | (unique, 0x24100, 8) = ptradd((register, 0x40b8, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b8, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 175 | 0x342c58 | if ((register, 0x105, 1)) goto (ram, 0x342c2c, 1) |  | (ram, 0x342c2c, 1), (register, 0x105, 1) | inferred |
| 176 | 0x342c5c | (register, 0x40a8, 4) = copy((const, 0x1, 4)) | (register, 0x40a8, 4) | (const, 0x1, 4) | inferred |
| 177 | 0x342c5c | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8), (ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8), (ram, 0x9901b8, 8), (ram, 0... | inferred |
| 178 | 0x342c60 | (unique, 0x10000185, 1) = int_notequal((unique, 0x100000a1, 1), (const, 0x0, 1)) | (unique, 0x10000185, 1) | (unique, 0x100000a1, 1), (const, 0x0, 1) | inferred |
| 179 | 0x342c60 | if ((unique, 0x10000185, 1)) goto (ram, 0x342c74, 1) |  | (ram, 0x342c74, 1), (unique, 0x10000185, 1) | inferred |
| 180 | 0x342c60 | (unique, 0x10000186, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (unique, 0x10000186, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 181 | 0x342c60 | (unique, 0x1000018a, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (unique, 0x1000018a, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 182 | 0x342c68 | (ram, 0x32df60, 8)((register, 0x4048, 8)) |  | (ram, 0x32df60, 8), (register, 0x4048, 8) | inferred |
| 183 | 0x342c68 | (ram, 0x9901b8, 8) = indirect((unique, 0x1000018a, 8), (const, 0x11f, 4)) | (ram, 0x9901b8, 8) | (unique, 0x1000018a, 8), (const, 0x11f, 4) | inferred |
| 184 | 0x342c70 | (ram, 0x32df60, 8)((register, 0x4048, 8)) |  | (ram, 0x32df60, 8), (register, 0x4048, 8) | inferred |
| 185 | 0x342c70 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x122, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x122, 4) | inferred |
| 186 | 0x342c74 | (ram, 0x9901b8, 8) = phi((unique, 0x1000018a, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (unique, 0x1000018a, 8), (ram, 0x9901b8, 8) | inferred |
| 187 | 0x342c78 | (ram, 0x329db0, 8)((register, 0x4048, 8)) |  | (ram, 0x329db0, 8), (register, 0x4048, 8) | inferred |
| 188 | 0x342c78 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x125, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x125, 4) | inferred |
| 189 | 0x342c80 | (ram, 0x329db0, 8)((register, 0x4048, 8)) |  | (ram, 0x329db0, 8), (register, 0x4048, 8) | inferred |
| 190 | 0x342c80 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x128, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x128, 4) | inferred |
| 191 | 0x342c88 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 192 | 0x342c98 | (ram, 0x32df60, 8)((register, 0x4048, 8)) |  | (ram, 0x32df60, 8), (register, 0x4048, 8) | inferred |
| 193 | 0x342c98 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x17e, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x17e, 4) | inferred |
| 194 | 0x342c9c | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 195 | 0x342ca0 | (ram, 0x329db0, 8)((register, 0x4048, 8)) |  | (ram, 0x329db0, 8), (register, 0x4048, 8) | inferred |
| 196 | 0x342ca0 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x181, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x181, 4) | inferred |
| 197 | 0x342ca4 | (unique, 0x1000019f, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000019f, 8) | (register, 0x4048, 8) | inferred |
| 198 | 0x342ca8 | (ram, 0x329db0, 8)((register, 0x4000, 8)) |  | (ram, 0x329db0, 8), (register, 0x4000, 8) | inferred |
| 199 | 0x342ca8 | (register, 0x4000, 8) = phi((unique, 0x1000019f, 8), (register, 0x4048, 8)) | (register, 0x4000, 8) | (unique, 0x1000019f, 8), (register, 0x4048, 8) | inferred |
| 200 | 0x342ca8 | (ram, 0x9901b8, 8) = indirect((ram, 0x9901b8, 8), (const, 0x82, 4)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (const, 0x82, 4) | inferred |
| 201 | 0x342ca8 | (ram, 0x9901b8, 8) = phi((ram, 0x9901b8, 8), (ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8), (ram, 0x9901b8, 8) | inferred |
| 202 | 0x342cb0 | (ram, 0x9901b8, 8) = copy((ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8) | inferred |
| 203 | 0x342cc8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 204 | 0x342cc8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 205 | 0x342cc8 | (ram, 0x9901b8, 8) = copy((ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8) | inferred |
| 206 | 0x342cc8 | (register, 0x4000, 4) = copy((unique, 0x10000186, 4)) | (register, 0x4000, 4) | (unique, 0x10000186, 4) | inferred |
| 207 | 0x342cc8 | (ram, 0x9901b8, 8) = copy((ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8) | inferred |
| 208 | 0x342cc8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 209 | 0x342cc8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 210 | 0x342cc8 | (ram, 0x9901b8, 8) = copy((ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8) | inferred |
| 211 | 0x342cc8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 212 | 0x342cc8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 213 | 0x342cc8 | (ram, 0x9901b8, 8) = copy((ram, 0x9901b8, 8)) | (ram, 0x9901b8, 8) | (ram, 0x9901b8, 8) | inferred |
| 214 | 0x342cc8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x342aa0\n0x342ac4"]
    BB1["Block 1\n0x342ac8\n0x342ad4"]
    BB2["Block 2\n0x342adc\n0x342ae8"]
    BB3["Block 3\n0x342aec\n0x342b08"]
    BB4["Block 4\n0x342cac\n0x342cc8"]
    BB5["Block 5\n0x342b0c\n0x342b10"]
    BB6["Block 6\n0x342b54\n0x342b5c"]
    BB7["Block 7\n0x342b14\n0x342b28"]
    BB8["Block 8\n0x342cac\n0x342cc8"]
    BB9["Block 9\n0x342b2c\n0x342b30"]
    BB10["Block 10\n0x342b60\n0x342b60"]
    BB11["Block 11\n0x342b34\n0x342b48"]
    BB12["Block 12\n0x342b64\n0x342b68"]
    BB13["Block 13\n0x342b6c\n0x342b78"]
    BB14["Block 14\n0x342b7c\n0x342b88"]
    BB15["Block 15\n0x342b8c\n0x342b94"]
    BB16["Block 16\n0x342c00\n0x342c04"]
    BB17["Block 17\n0x342c08\n0x342c20"]
    BB18["Block 18\n0x342c20\n0x342c20"]
    BB19["Block 19\n0x342c20\n0x342c28"]
    BB20["Block 20\n0x342c2c\n0x342c58"]
    BB21["Block 21\n0x342b98\n0x342b9c"]
    BB22["Block 22\n0x342c88\n0x342c8c"]
    BB23["Block 23\n0x342ba0\n0x342ba4"]
    BB24["Block 24\n0x342ba8\n0x342bc0"]
    BB25["Block 25\n0x342bc0\n0x342bc0"]
    BB26["Block 26\n0x342bc0\n0x342bc8"]
    BB27["Block 27\n0x342bcc\n0x342bf8"]
    BB28["Block 28\n0x342c5c\n0x342c60"]
    BB29["Block 29\n0x342c60\n0x342c60"]
    BB30["Block 30\n0x342c64\n0x342c70"]
    BB31["Block 31\n0x342c74\n0x342cc8"]
    BB32["Block 32\n0x342c94\n0x342c98"]
    BB33["Block 33\n0x342c9c\n0x342ca4"]
    BB34["Block 34\n0x342ca8\n0x342cc8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB34
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB33
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB32
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB28
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB29
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x342aa0 | 0x342ac4 | 0 | 1 |
| 1 | 0x342ac8 | 0x342ad4 | 2 | 2 |
| 2 | 0x342adc | 0x342ae8 | 2 | 2 |
| 3 | 0x342aec | 0x342b08 | 1 | 2 |
| 4 | 0x342cac | 0x342cc8 | 1 | 0 |
| 5 | 0x342b0c | 0x342b10 | 1 | 2 |
| 6 | 0x342b54 | 0x342b5c | 1 | 2 |
| 7 | 0x342b14 | 0x342b28 | 1 | 2 |
| 8 | 0x342cac | 0x342cc8 | 1 | 0 |
| 9 | 0x342b2c | 0x342b30 | 1 | 2 |
| 10 | 0x342b60 | 0x342b60 | 2 | 1 |
| 11 | 0x342b34 | 0x342b48 | 2 | 2 |
| 12 | 0x342b64 | 0x342b68 | 2 | 2 |
| 13 | 0x342b6c | 0x342b78 | 1 | 2 |
| 14 | 0x342b7c | 0x342b88 | 1 | 2 |
| 15 | 0x342b8c | 0x342b94 | 2 | 2 |
| 16 | 0x342c00 | 0x342c04 | 1 | 2 |
| 17 | 0x342c08 | 0x342c20 | 1 | 2 |
| 18 | 0x342c20 | 0x342c20 | 1 | 1 |
| 19 | 0x342c20 | 0x342c28 | 2 | 1 |
| 20 | 0x342c2c | 0x342c58 | 2 | 2 |
| 21 | 0x342b98 | 0x342b9c | 1 | 2 |
| 22 | 0x342c88 | 0x342c8c | 1 | 1 |
| 23 | 0x342ba0 | 0x342ba4 | 1 | 2 |
| 24 | 0x342ba8 | 0x342bc0 | 1 | 2 |
| 25 | 0x342bc0 | 0x342bc0 | 1 | 1 |
| 26 | 0x342bc0 | 0x342bc8 | 2 | 1 |
| 27 | 0x342bcc | 0x342bf8 | 2 | 2 |
| 28 | 0x342c5c | 0x342c60 | 4 | 1 |
| 29 | 0x342c60 | 0x342c60 | 2 | 2 |
| 30 | 0x342c64 | 0x342c70 | 1 | 1 |
| 31 | 0x342c74 | 0x342cc8 | 2 | 0 |
| 32 | 0x342c94 | 0x342c98 | 1 | 1 |
| 33 | 0x342c9c | 0x342ca4 | 2 | 1 |
| 34 | 0x342ca8 | 0x342cc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x342aa0\n0x342ac7"]
    BB1["Block 1\n0x342ac8\n0x342ad7"]
    BB2["Block 2\n0x342ad8\n0x342adb"]
    BB3["Block 3\n0x342adc\n0x342aeb"]
    BB4["Block 4\n0x342aec\n0x342b0b"]
    BB5["Block 5\n0x342b0c\n0x342b13"]
    BB6["Block 6\n0x342b14\n0x342b2b"]
    BB7["Block 7\n0x342b2c\n0x342b33"]
    BB8["Block 8\n0x342b34\n0x342b4b"]
    BB9["Block 9\n0x342b4c\n0x342b53"]
    BB10["Block 10\n0x342b54\n0x342b5f"]
    BB11["Block 11\n0x342b60\n0x342b63"]
    BB12["Block 12\n0x342b64\n0x342b6b"]
    BB13["Block 13\n0x342b6c\n0x342b7b"]
    BB14["Block 14\n0x342b7c\n0x342b8b"]
    BB15["Block 15\n0x342b8c\n0x342b97"]
    BB16["Block 16\n0x342b98\n0x342b9f"]
    BB17["Block 17\n0x342ba0\n0x342ba7"]
    BB18["Block 18\n0x342ba8\n0x342bcb"]
    BB19["Block 19\n0x342bcc\n0x342bfb"]
    BB20["Block 20\n0x342bfc\n0x342bff"]
    BB21["Block 21\n0x342c00\n0x342c07"]
    BB22["Block 22\n0x342c08\n0x342c2b"]
    BB23["Block 23\n0x342c2c\n0x342c5b"]
    BB24["Block 24\n0x342c5c\n0x342c63"]
    BB25["Block 25\n0x342c64\n0x342c73"]
    BB26["Block 26\n0x342c74\n0x342c87"]
    BB27["Block 27\n0x342c88\n0x342c8f"]
    BB28["Block 28\n0x342c90\n0x342c93"]
    BB29["Block 29\n0x342c94\n0x342c9b"]
    BB30["Block 30\n0x342c9c\n0x342ca7"]
    BB31["Block 31\n0x342ca8\n0x342cab"]
    BB32["Block 32\n0x342cac\n0x342caf"]
    BB33["Block 33\n0x342cb0\n0x342ccb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB32
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB32
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB31
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB30
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB27
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB33
    BB27 -->|"CONDITIONAL JUMP"| BB25
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB26
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x342aa0 | 0x342ac7 | 10 |
| 1 | 0x342ac8 | 0x342ad7 | 4 |
| 2 | 0x342ad8 | 0x342adb | 1 |
| 3 | 0x342adc | 0x342aeb | 4 |
| 4 | 0x342aec | 0x342b0b | 8 |
| 5 | 0x342b0c | 0x342b13 | 2 |
| 6 | 0x342b14 | 0x342b2b | 6 |
| 7 | 0x342b2c | 0x342b33 | 2 |
| 8 | 0x342b34 | 0x342b4b | 6 |
| 9 | 0x342b4c | 0x342b53 | 2 |
| 10 | 0x342b54 | 0x342b5f | 3 |
| 11 | 0x342b60 | 0x342b63 | 1 |
| 12 | 0x342b64 | 0x342b6b | 2 |
| 13 | 0x342b6c | 0x342b7b | 4 |
| 14 | 0x342b7c | 0x342b8b | 4 |
| 15 | 0x342b8c | 0x342b97 | 3 |
| 16 | 0x342b98 | 0x342b9f | 2 |
| 17 | 0x342ba0 | 0x342ba7 | 2 |
| 18 | 0x342ba8 | 0x342bcb | 9 |
| 19 | 0x342bcc | 0x342bfb | 12 |
| 20 | 0x342bfc | 0x342bff | 1 |
| 21 | 0x342c00 | 0x342c07 | 2 |
| 22 | 0x342c08 | 0x342c2b | 9 |
| 23 | 0x342c2c | 0x342c5b | 12 |
| 24 | 0x342c5c | 0x342c63 | 2 |
| 25 | 0x342c64 | 0x342c73 | 4 |
| 26 | 0x342c74 | 0x342c87 | 5 |
| 27 | 0x342c88 | 0x342c8f | 2 |
| 28 | 0x342c90 | 0x342c93 | 1 |
| 29 | 0x342c94 | 0x342c9b | 2 |
| 30 | 0x342c9c | 0x342ca7 | 3 |
| 31 | 0x342ca8 | 0x342cab | 1 |
| 32 | 0x342cac | 0x342caf | 1 |
| 33 | 0x342cb0 | 0x342ccb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 3 | 8 |
| 7 | 9 |
| 5 | 10 |
| 5 | 11 |
| 5 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 19 | 20 |
| 15 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 26 | 27 |
| 29 | 30 |
| 29 | 31 |
| 14 | 32 |
| 13 | 33 |
| 5 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ignoreAlpha | typedef RwBool RwInt32 |
| parameter | srcRaster | RwRaster * |
| parameter | dstRect | RwRect * |
| parameter | scaled | typedef RwBool RwInt32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3318d0, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
| call_arg | callee: (ram, 0x32e9d0, 8) |
| call_arg | callee: (ram, 0x32e9d0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32df60, 8) |
| call_arg | callee: (ram, 0x32df60, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| call_arg | callee: (ram, 0x32df60, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OpenGLLockAndCopyRasters["OpenGLLockAndCopyRasters"]
    OpenGLRasterRenderFunc_caller["OpenGLRasterRenderFunc"]
    OpenGLRasterRenderFunc_caller --> OpenGLLockAndCopyRasters
    RwRasterLock_callee["RwRasterLock"]
    OpenGLLockAndCopyRasters -->|"call"| RwRasterLock_callee
    RwRasterLock_callee["RwRasterLock"]
    OpenGLLockAndCopyRasters -->|"call"| RwRasterLock_callee
    RwRasterLockPalette_callee["RwRasterLockPalette"]
    OpenGLLockAndCopyRasters -->|"call"| RwRasterLockPalette_callee
    RwRasterLockPalette_callee["RwRasterLockPalette"]
    OpenGLLockAndCopyRasters -->|"call"| RwRasterLockPalette_callee
    memcpy_callee["memcpy"]
    OpenGLLockAndCopyRasters -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    OpenGLLockAndCopyRasters -->|"call"| memcpy_callee
    RwRasterUnlockPalette_callee["RwRasterUnlockPalette"]
    OpenGLLockAndCopyRasters -->|"call"| RwRasterUnlockPalette_callee
    RwRasterUnlockPalette_callee["RwRasterUnlockPalette"]
    OpenGLLockAndCopyRasters -->|"call"| RwRasterUnlockPalette_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    OpenGLLockAndCopyRasters -->|"call"| RwRasterUnlock_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    OpenGLLockAndCopyRasters -->|"call"| RwRasterUnlock_callee
    RwRasterUnlockPalette_callee["RwRasterUnlockPalette"]
    OpenGLLockAndCopyRasters -->|"call"| RwRasterUnlockPalette_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    OpenGLLockAndCopyRasters -->|"call"| RwRasterUnlock_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    OpenGLLockAndCopyRasters -->|"call"| RwRasterUnlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OpenGLRasterRenderFunc` | `—` | `0x341e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterLock` | `—` | `0x3318d0` | `0x342b20` | No | Yes | RwRasterLock |
| `RwRasterLock` | `—` | `0x3318d0` | `0x342b40` | No | Yes | RwRasterLock |
| `RwRasterLockPalette` | `—` | `0x32e9d0` | `0x342b74` | No | Yes | RwRasterLockPalette |
| `RwRasterLockPalette` | `—` | `0x32e9d0` | `0x342b84` | No | Yes | RwRasterLockPalette |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x342bd8` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x342c38` | No | Yes | memcpy |
| `RwRasterUnlockPalette` | `—` | `0x32df60` | `0x342c68` | No | Yes | RwRasterUnlockPalette |
| `RwRasterUnlockPalette` | `—` | `0x32df60` | `0x342c70` | No | Yes | RwRasterUnlockPalette |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x342c78` | No | Yes | RwRasterUnlock |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x342c80` | No | Yes | RwRasterUnlock |
| `RwRasterUnlockPalette` | `—` | `0x32df60` | `0x342c98` | No | Yes | RwRasterUnlockPalette |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x342ca0` | No | Yes | RwRasterUnlock |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x342ca8` | No | Yes | RwRasterUnlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867050` | — | — | INDIRECTION | No | Yes |
| `0x888ad0` | — | — | DATA | No | Yes |
| `0x341f5c` | OpenGLRasterRenderFunc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | OpenGLLockAndCopyRasters | — | WRITE | Yes | Yes |
