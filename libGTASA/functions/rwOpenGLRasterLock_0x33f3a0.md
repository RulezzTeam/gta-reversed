# Function: `_rwOpenGLRasterLock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33f3a0` |
| **Signature** | `RwBool _rwOpenGLRasterLock(void * pPixels, void * rasterIn, RwInt32 accessMode)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 202 |
| **Body Range** | `0x33f3a0` .. `0x33f6c7` |

## Function Metadata

**Comment:**

baintogl.cpp:589
DWARF DIE: 163cf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33f3a0
 * Signature: RwBool _rwOpenGLRasterLock(void * pPixels, void * rasterIn, RwInt32 accessMode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: emu_glReadPixels @ 0x32b900 | (global)
 * CALLEE: _rwOpenGLDescribeMipLevel @ 0x321a90 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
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
 * TYPE: uint | uint
 * TYPE: RwInt32 * | RwInt32
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: GLvoid * | GLvoid
 * TYPE: int | int
 */

/* baintogl.cpp:589
   DWARF DIE: 163cf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLRasterLock(void *pPixels,void *rasterIn,RwInt32 accessMode)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  RwBool RVar4;
  GLvoid *pixels;
  void *pvVar5;
  size_t sVar6;
  RwInt32 RVar7;
  undefined8 *puVar8;
  long lVar9;
  RwInt32 *mipHeight;
  RwInt32 *mipWidth;
  int iVar10;
  RwError local_48;
  
                    /* Unresolved local var: RwRaster * rasterParent@[???]
                       Unresolved local var: RwRaster * raster@[???]
                       Unresolved local var: RwUInt8 * * cppPixels@[???]
                       Unresolved local var: RwUInt8 mipLevel@[???] */
  RVar7 = RasterExtOffset;
  puVar3 = rasterIn;
  do {
    puVar8 = puVar3;
    puVar3 = (undefined8 *)*puVar8;
  } while (puVar8 != (undefined8 *)*puVar8);
  uVar1 = *(byte *)((long)rasterIn + 0x2c) & 7;
  if ((1 < uVar1 - 4) && ((*(byte *)((long)rasterIn + 0x2c) & 7) != 0)) {
    if (uVar1 != 2) {
      return 0;
    }
    if (((uint)accessMode >> 8 & 0xff) == 0) {
      if (*(long *)((long)rasterIn + 8) == 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: _rwGlRasterExt * rasParentExt@[???] */
        if (puVar8[1] == 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwUInt8 * dstPixels@[???]
                       Unresolved local var: RwInt32 y@[???] */
          pixels = (*(dgGGlobals.memFuncs)->rwmalloc)
                             ((long)*(int *)((long)puVar8 + 0x1c) *
                              (long)*(int *)((long)puVar8 + 0x24));
          puVar8[1] = pixels;
          if (0 < *(int *)((long)puVar8 + 0x1c)) {
            iVar10 = *(int *)((long)puVar8 + 0x1c) + 1;
            do {
              emu_glReadPixels(0,iVar10 + -2,*(GLsizei *)(puVar8 + 3),1,0x1908,0x1401,pixels);
              iVar10 = iVar10 + -1;
              pixels = (GLvoid *)((long)pixels + (long)*(int *)((long)puVar8 + 0x24));
            } while (1 < iVar10);
          }
        }
        *(int *)((long)puVar8 + (long)RVar7 + 0x14) =
             *(int *)((long)puVar8 + (long)RVar7 + 0x14) + 1;
        if (((uint)accessMode >> 1 & 1) != 0) {
          *(ushort *)((long)rasterIn + 0x40) = *(ushort *)((long)rasterIn + 0x40) | 2;
        }
        if ((accessMode & 1U) != 0) {
          *(ushort *)((long)rasterIn + 0x40) = *(ushort *)((long)rasterIn + 0x40) | 4;
        }
        uVar2 = *(uint *)((long)rasterIn + 0x20);
        uVar1 = uVar2 + 7;
        if (-1 < (int)uVar2) {
          uVar1 = uVar2;
        }
        lVar9 = puVar8[1] +
                (long)*(int *)((long)rasterIn + 0x24) * (long)*(short *)((long)rasterIn + 0x2a) +
                ((long)((ulong)uVar1 << 0x20) >> 0x23) * (long)*(short *)((long)rasterIn + 0x28);
        *(long *)((long)rasterIn + 8) = lVar9;
        *(long *)pPixels = lVar9;
        return 1;
      }
      return 0;
    }
    return 0;
  }
  pvVar5 = *(void **)((long)rasterIn + 8);
  if (*(void **)rasterIn == rasterIn) {
    if (pvVar5 != (void *)0x0) goto LAB_0033f50c;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwRasterFormat format@[???]
                       Unresolved local var: RwInt32 bytesPerPixel@[???]
                       Unresolved local var: _rwGlRasterExt * rasExt@[???]
                       Unresolved local var: RwUInt32 originalStride@[???] */
    uVar1 = (uint)*(byte *)((long)rasterIn + 0x2e) << 8;
    if ((uVar1 & 0x6000) == 0) {
      uVar1 = (uVar1 & 0xf00) - 0x100;
      if ((5 < uVar1 >> 8) || ((0x37U >> (ulong)(uVar1 >> 8 & 0x1f) & 1) == 0)) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
        RVar7 = -0x7ffffff3;
        goto LAB_0033f600;
      }
      RVar7 = *(RwInt32 *)(&DAT_0080be20 + ((long)((ulong)uVar1 << 0x20) >> 0x28) * 4);
    }
    else {
      RVar7 = 1;
    }
    mipWidth = (RwInt32 *)((long)rasterIn + 0x18);
    *(RwInt32 *)((long)rasterIn + 0x30) = *mipWidth;
    mipHeight = (RwInt32 *)((long)rasterIn + 0x1c);
    *(RwInt32 *)((long)rasterIn + 0x34) = *mipHeight;
    RVar4 = _rwOpenGLDescribeMipLevel
                      ((uint)accessMode >> 8 & 0xff,*mipWidth,*mipHeight,RVar7,mipWidth,mipHeight,
                       (RwInt32 *)((long)rasterIn + 0x24));
    if (RVar4 == 0) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
      RVar7 = -0x7ffffff1;
LAB_0033f600:
      local_48.pluginID = 0;
      local_48.errorCode = _rwerror(RVar7);
      RwErrorSet(&local_48);
      return 0;
    }
                    /* Begin: inline RwBool OpenGLRasterAllocatePixelsAndPalette(RwRaster * raster,
                       RwBool allocatePixels, RwBool allocatePalette)
                       Unresolved local var: RwInt32 requiredPalSize@[???] */
    pvVar5 = *(void **)((long)rasterIn + 8);
    if (pvVar5 == (void *)0x0) {
      if ((*(byte *)((long)rasterIn + 0x2c) & 7) == 0) {
                    /* Begin: inline RwUInt32 _rwOpenGLNextPowerOf2(RwUInt32 in) */
                    /* Begin: inline RwUInt32 _rwOpenGLNextPowerOf2(RwUInt32 in) */
        uVar1 = *mipWidth - 1U | *mipWidth - 1U >> 0x10;
        uVar2 = *mipHeight - 1U | *mipHeight - 1U >> 0x10;
        uVar1 = uVar1 | uVar1 >> 8;
        uVar2 = uVar2 | uVar2 >> 8;
        uVar1 = uVar1 | uVar1 >> 4;
        uVar2 = uVar2 | uVar2 >> 4;
        uVar1 = uVar1 | uVar1 >> 2;
        uVar2 = uVar2 | uVar2 >> 2;
        sVar6 = (size_t)(((uVar1 | uVar1 >> 1) * 4 + 4) * ((uVar2 | uVar2 >> 1) + 1));
      }
      else {
        sVar6 = (long)*mipHeight * (long)*(RwInt32 *)((long)rasterIn + 0x24);
      }
      pvVar5 = (*(dgGGlobals.memFuncs)->rwmalloc)(sVar6);
      *(void **)((long)rasterIn + 8) = pvVar5;
      if (pvVar5 == (void *)0x0) {
                    /* Begin: lexical_block_1_2_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
        local_48.pluginID = 0;
        local_48.errorCode =
             _rwerror(-0x7fffffed,
                      (ulong)(uint)(*(int *)((long)rasterIn + 0x1c) *
                                   *(int *)((long)rasterIn + 0x24)));
        RwErrorSet(&local_48);
        *(undefined4 *)((long)rasterIn + 0x18) = *(undefined4 *)((long)rasterIn + 0x30);
        *(undefined4 *)((long)rasterIn + 0x1c) = *(undefined4 *)((long)rasterIn + 0x34);
        return 0;
      }
    }
  }
  else if (pvVar5 == (void *)0x0) {
    return 1;
  }
LAB_0033f50c:
  *(undefined4 *)((long)rasterIn + 0x30) = *(undefined4 *)((long)rasterIn + 0x18);
  *(undefined4 *)((long)rasterIn + 0x34) = *(undefined4 *)((long)rasterIn + 0x1c);
  if (((uint)accessMode >> 1 & 1) != 0) {
    *(ushort *)((long)rasterIn + 0x40) = *(ushort *)((long)rasterIn + 0x40) | 2;
  }
  if ((accessMode & 1U) != 0) {
    *(ushort *)((long)rasterIn + 0x40) = *(ushort *)((long)rasterIn + 0x40) | 4;
  }
  *(void **)pPixels = pvVar5;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33f3a0` | **COPY** | `(unique, 0x10000161, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 1 | `0x33f3c4` | **COPY** | `(unique, 0x1000016d, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 2 | `0x33f3c8` | **MULTIEQUAL** | `(unique, 0x1000017d, 8)` | `(unique, 0x1000016d, 8), (unique, 0x10000175, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x33f3c8` | **COPY** | `(register, 0x4040, 8)` | `(unique, 0x1000017d, 8)` | Direct copy/assignment of a value |
| 4 | `0x33f3cc` | **LOAD** | `(unique, 0x10000185, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 5 | `0x33f3cc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000185, 8)` | Type cast without changing bit representation |
| 6 | `0x33f3d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 7 | `0x33f3d4` | **CBRANCH** | `` | `(ram, 0x33f3c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x33f3d4` | **COPY** | `(unique, 0x10000175, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 9 | `0x33f3d8` | **INT_ADD** | `(unique, 0x10000195, 8)` | `(unique, 0x1000018d, 8), (const, 0x2c, 8)` | Integer addition |
| 10 | `0x33f3d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x33f3d8` | **CAST** | `(unique, 0x1000018d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 12 | `0x33f3d8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000195, 8)` | Type cast without changing bit representation |
| 13 | `0x33f3dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Bitwise AND |
| 14 | `0x33f3dc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x33f3dc` | **INT_AND** | `(unique, 0x100000eb, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 16 | `0x33f3e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x4, 4)` | Integer subtraction |
| 17 | `0x33f3e4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 18 | `0x33f3e8` | **CBRANCH** | `` | `(ram, 0x33f4f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x33f3ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100000eb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x33f3ec` | **CBRANCH** | `` | `(ram, 0x33f4f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x33f3f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 22 | `0x33f3f4` | **CBRANCH** | `` | `(ram, 0x33f610, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x33f3f8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x1000019d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x33f3f8` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 25 | `0x33f3f8` | **CAST** | `(unique, 0x1000019d, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 26 | `0x33f400` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x33f400` | **CBRANCH** | `` | `(ram, 0x33f614, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x33f404` | **INT_ADD** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (const, 0x8, 8)` | Integer addition |
| 29 | `0x33f404` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x33f404` | **CAST** | `(unique, 0x100001a1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x33f404` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001a9, 8)` | Type cast without changing bit representation |
| 32 | `0x33f408` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x33f408` | **CBRANCH** | `` | `(ram, 0x33f614, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x33f414` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x33f414` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x33f418` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000161, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x33f418` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000161, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x33f420` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x33f420` | **CBRANCH** | `` | `(ram, 0x33f490, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x33f42c` | **INT_ADD** | `(unique, 0x100001b9, 8)` | `(unique, 0x100001b1, 8), (const, 0x24, 8)` | Integer addition |
| 41 | `0x33f42c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 42 | `0x33f42c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x33f42c` | **CAST** | `(unique, 0x100001b1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 44 | `0x33f42c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 45 | `0x33f430` | **INT_ADD** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001c1, 8), (const, 0x1c, 8)` | Integer addition |
| 46 | `0x33f430` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x33f430` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 48 | `0x33f430` | **CAST** | `(unique, 0x100001c1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 49 | `0x33f430` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 50 | `0x33f438` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer multiplication |
| 51 | `0x33f43c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000121, 8)` | Load value from memory address |
| 52 | `0x33f43c` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(ram, 0x990100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x33f440` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x33f440` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x33f440` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x33f444` | **INT_ADD** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001d1, 8), (const, 0x1c, 8)` | Integer addition |
| 57 | `0x33f444` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x33f444` | **CAST** | `(unique, 0x100001d1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 59 | `0x33f444` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001d9, 8)` | Type cast without changing bit representation |
| 60 | `0x33f44c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 61 | `0x33f44c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x33f44c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x33f44c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x33f454` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 65 | `0x33f454` | **CBRANCH** | `` | `(ram, 0x33f490, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 66 | `0x33f458` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 67 | `0x33f45c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8)` | Load value from memory address |
| 68 | `0x33f45c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x33f45c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x33f45c` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x33f45c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x33f45c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x33f45c` | **CAST** | `(unique, 0x100001e1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 74 | `0x33f460` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 75 | `0x33f478` | **CALL** | `` | `(ram, 0x32b900, 8), (const, 0x0, 4), (unique, 0x78c00, 4), (unique, 0...` | Direct function call |
| 76 | `0x33f478` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x33f478` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x33f47c` | **INT_ADD** | `(unique, 0x100001f1, 8)` | `(unique, 0x100001e9, 8), (const, 0x24, 8)` | Integer addition |
| 79 | `0x33f47c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x33f47c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x33f47c` | **CAST** | `(unique, 0x100001e9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 82 | `0x33f47c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001f1, 8)` | Type cast without changing bit representation |
| 83 | `0x33f480` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 84 | `0x33f488` | **INT_ADD** | `(unique, 0x10000201, 8)` | `(unique, 0x100001f9, 8), (register, 0x4040, 8)` | Integer addition |
| 85 | `0x33f488` | **CAST** | `(unique, 0x100001f9, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 86 | `0x33f488` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000201, 8)` | Type cast without changing bit representation |
| 87 | `0x33f48c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 88 | `0x33f48c` | **CBRANCH** | `` | `(ram, 0x33f45c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 89 | `0x33f490` | **INT_ADD** | `(unique, 0x10000211, 8)` | `(unique, 0x10000209, 8), (unique, 0x10000111, 8)` | Integer addition |
| 90 | `0x33f490` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x33f490` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x33f490` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x33f490` | **INT_ADD** | `(unique, 0x10000111, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 94 | `0x33f490` | **CAST** | `(unique, 0x10000209, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 95 | `0x33f490` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000211, 8)` | Type cast without changing bit representation |
| 96 | `0x33f494` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 97 | `0x33f498` | **INT_ADD** | `(unique, 0x10000221, 8)` | `(unique, 0x10000219, 8), (unique, 0x10000119, 8)` | Integer addition |
| 98 | `0x33f498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 99 | `0x33f498` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x33f498` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x33f498` | **INT_ADD** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 102 | `0x33f498` | **CAST** | `(unique, 0x10000219, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 103 | `0x33f498` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000221, 8)` | Type cast without changing bit representation |
| 104 | `0x33f49c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000229, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x33f49c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 106 | `0x33f49c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 107 | `0x33f49c` | **CBRANCH** | `` | `(ram, 0x33f4ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x33f49c` | **CAST** | `(unique, 0x10000229, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 109 | `0x33f4a0` | **INT_ADD** | `(unique, 0x10000235, 8)` | `(unique, 0x1000022d, 8), (const, 0x40, 8)` | Integer addition |
| 110 | `0x33f4a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 111 | `0x33f4a0` | **CAST** | `(unique, 0x1000022d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 112 | `0x33f4a0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000235, 8)` | Type cast without changing bit representation |
| 113 | `0x33f4a4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise OR |
| 114 | `0x33f4a8` | **INT_ADD** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (const, 0x40, 8)` | Integer addition |
| 115 | `0x33f4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 116 | `0x33f4a8` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x33f4a8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x33f4a8` | **CAST** | `(unique, 0x1000023d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 119 | `0x33f4a8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000245, 8)` | Type cast without changing bit representation |
| 120 | `0x33f4ac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000dc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 121 | `0x33f4ac` | **CBRANCH** | `` | `(ram, 0x33f4bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x33f4ac` | **INT_AND** | `(unique, 0x100000dc, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Bitwise AND |
| 123 | `0x33f4ac` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x33f4ac` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x33f4b0` | **INT_ADD** | `(unique, 0x10000255, 8)` | `(unique, 0x1000024d, 8), (const, 0x40, 8)` | Integer addition |
| 126 | `0x33f4b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 127 | `0x33f4b0` | **CAST** | `(unique, 0x1000024d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 128 | `0x33f4b0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000255, 8)` | Type cast without changing bit representation |
| 129 | `0x33f4b4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 130 | `0x33f4b8` | **INT_ADD** | `(unique, 0x10000265, 8)` | `(unique, 0x1000025d, 8), (const, 0x40, 8)` | Integer addition |
| 131 | `0x33f4b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 132 | `0x33f4b8` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x33f4b8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x33f4b8` | **CAST** | `(unique, 0x1000025d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 135 | `0x33f4b8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000265, 8)` | Type cast without changing bit representation |
| 136 | `0x33f4bc` | **INT_ADD** | `(unique, 0x10000275, 8)` | `(unique, 0x1000026d, 8), (const, 0x20, 8)` | Integer addition |
| 137 | `0x33f4bc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 138 | `0x33f4bc` | **INT_ADD** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0x24, 8)` | Integer addition |
| 139 | `0x33f4bc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 140 | `0x33f4bc` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x33f4bc` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x33f4bc` | **CAST** | `(unique, 0x1000026d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 143 | `0x33f4bc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000275, 8)` | Type cast without changing bit representation |
| 144 | `0x33f4bc` | **CAST** | `(unique, 0x1000027d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 145 | `0x33f4bc` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000285, 8)` | Type cast without changing bit representation |
| 146 | `0x33f4c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x33f4c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x33f4c4` | **INT_ADD** | `(unique, 0x10000295, 8)` | `(unique, 0x1000028d, 8), (const, 0x2a, 8)` | Integer addition |
| 149 | `0x33f4c4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 150 | `0x33f4c4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 151 | `0x33f4c4` | **CAST** | `(unique, 0x1000028d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 152 | `0x33f4c4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000295, 8)` | Type cast without changing bit representation |
| 153 | `0x33f4c8` | **INT_ADD** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000029d, 8), (const, 0x28, 8)` | Integer addition |
| 154 | `0x33f4c8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 155 | `0x33f4c8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 156 | `0x33f4c8` | **CAST** | `(unique, 0x1000029d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 157 | `0x33f4c8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002a5, 8)` | Type cast without changing bit representation |
| 158 | `0x33f4cc` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100002ad, 4)` | Signed integer less-than (<) |
| 159 | `0x33f4cc` | **CAST** | `(unique, 0x100002ad, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 160 | `0x33f4d0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x48000, 4)` | Sign-extend integer to a larger bit-width |
| 161 | `0x33f4d4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer multiplication |
| 162 | `0x33f4d4` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 163 | `0x33f4d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x47c00, 4), (const, 0x7, 4)` | Integer addition |
| 164 | `0x33f4dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 165 | `0x33f4dc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 166 | `0x33f4dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000165, 4), (unique, 0x10000169, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x33f4dc` | **COPY** | `(unique, 0x10000165, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 168 | `0x33f4dc` | **COPY** | `(unique, 0x10000169, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 169 | `0x33f4e0` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Left bit shift |
| 170 | `0x33f4e0` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100002b1, 8), (const, 0x23, 8)` | Signed (arithmetic) right bit shift |
| 171 | `0x33f4e0` | **CAST** | `(unique, 0x100002b1, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 172 | `0x33f4e4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(unique, 0x6bc00, 8), (register, 0x4060, 8)` | Integer multiplication |
| 173 | `0x33f4e4` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 174 | `0x33f4e8` | **INT_ADD** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b9, 8), (const, 0x8, 8)` | Integer addition |
| 175 | `0x33f4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 176 | `0x33f4e8` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x33f4e8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x33f4e8` | **CAST** | `(unique, 0x100002b9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 179 | `0x33f4e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002c1, 8)` | Type cast without changing bit representation |
| 180 | `0x33f4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8), (register, 0x4040, 8)` | Store value to memory address |
| 181 | `0x33f4ec` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x33f4ec` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x33f4ec` | **CAST** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 184 | `0x33f4f4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8)` | Load value from memory address |
| 185 | `0x33f4f4` | **INT_ADD** | `(unique, 0x100002e1, 8)` | `(unique, 0x100002d9, 8), (const, 0x8, 8)` | Integer addition |
| 186 | `0x33f4f4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 187 | `0x33f4f4` | **CAST** | `(unique, 0x100002d1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 188 | `0x33f4f4` | **CAST** | `(unique, 0x100002d9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 189 | `0x33f4f4` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x100002e1, 8)` | Type cast without changing bit representation |
| 190 | `0x33f4f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48400, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 191 | `0x33f4fc` | **CBRANCH** | `` | `(ram, 0x33f508, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 192 | `0x33f500` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 193 | `0x33f500` | **CBRANCH** | `` | `(ram, 0x33f50c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 194 | `0x33f508` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 195 | `0x33f508` | **CBRANCH** | `` | `(ram, 0x33f540, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 196 | `0x33f50c` | **INT_ADD** | `(unique, 0x100003f9, 8)` | `(unique, 0x100003f1, 8), (const, 0x18, 8)` | Integer addition |
| 197 | `0x33f50c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 198 | `0x33f50c` | **INT_ADD** | `(unique, 0x10000409, 8)` | `(unique, 0x10000401, 8), (const, 0x1c, 8)` | Integer addition |
| 199 | `0x33f50c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 200 | `0x33f50c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x48700, 8), (unique, 0x48700, 8), (register, 0x4000, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x33f50c` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x33f50c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x33f50c` | **CAST** | `(unique, 0x100003f1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 204 | `0x33f50c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003f9, 8)` | Type cast without changing bit representation |
| 205 | `0x33f50c` | **CAST** | `(unique, 0x10000401, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 206 | `0x33f50c` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000409, 8)` | Type cast without changing bit representation |
| 207 | `0x33f510` | **INT_ADD** | `(unique, 0x10000419, 8)` | `(unique, 0x10000411, 8), (const, 0x30, 8)` | Integer addition |
| 208 | `0x33f510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 209 | `0x33f510` | **INT_ADD** | `(unique, 0x10000429, 8)` | `(unique, 0x10000421, 8), (const, 0x34, 8)` | Integer addition |
| 210 | `0x33f510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 211 | `0x33f510` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x33f510` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x33f510` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x33f510` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x33f510` | **CAST** | `(unique, 0x10000411, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 216 | `0x33f510` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000419, 8)` | Type cast without changing bit representation |
| 217 | `0x33f510` | **CAST** | `(unique, 0x10000421, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 218 | `0x33f510` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000429, 8)` | Type cast without changing bit representation |
| 219 | `0x33f514` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000431, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 220 | `0x33f514` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 221 | `0x33f514` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 222 | `0x33f514` | **CBRANCH** | `` | `(ram, 0x33f524, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 223 | `0x33f514` | **CAST** | `(unique, 0x10000431, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 224 | `0x33f518` | **INT_ADD** | `(unique, 0x1000043d, 8)` | `(unique, 0x10000435, 8), (const, 0x40, 8)` | Integer addition |
| 225 | `0x33f518` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 226 | `0x33f518` | **CAST** | `(unique, 0x10000435, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 227 | `0x33f518` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000043d, 8)` | Type cast without changing bit representation |
| 228 | `0x33f51c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 2)` | Bitwise OR |
| 229 | `0x33f520` | **INT_ADD** | `(unique, 0x1000044d, 8)` | `(unique, 0x10000445, 8), (const, 0x40, 8)` | Integer addition |
| 230 | `0x33f520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 231 | `0x33f520` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x33f520` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x33f520` | **CAST** | `(unique, 0x10000445, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 234 | `0x33f520` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000044d, 8)` | Type cast without changing bit representation |
| 235 | `0x33f524` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000e0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 236 | `0x33f524` | **CBRANCH** | `` | `(ram, 0x33f534, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 237 | `0x33f524` | **INT_AND** | `(unique, 0x100000e0, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Bitwise AND |
| 238 | `0x33f524` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x33f524` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x33f528` | **INT_ADD** | `(unique, 0x1000045d, 8)` | `(unique, 0x10000455, 8), (const, 0x40, 8)` | Integer addition |
| 241 | `0x33f528` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 242 | `0x33f528` | **CAST** | `(unique, 0x10000455, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 243 | `0x33f528` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000045d, 8)` | Type cast without changing bit representation |
| 244 | `0x33f52c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 245 | `0x33f530` | **INT_ADD** | `(unique, 0x1000046d, 8)` | `(unique, 0x10000465, 8), (const, 0x40, 8)` | Integer addition |
| 246 | `0x33f530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 247 | `0x33f530` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x33f530` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x33f530` | **CAST** | `(unique, 0x10000465, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 250 | `0x33f530` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000046d, 8)` | Type cast without changing bit representation |
| 251 | `0x33f534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000475, 8), (register, 0x4000, 8)` | Store value to memory address |
| 252 | `0x33f534` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x33f534` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x33f534` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x33f534` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x33f534` | **CAST** | `(unique, 0x10000475, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 257 | `0x33f540` | **INT_ADD** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8), (const, 0x2e, 8)` | Integer addition |
| 258 | `0x33f540` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 259 | `0x33f540` | **CAST** | `(unique, 0x100002e9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 260 | `0x33f540` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f1, 8)` | Type cast without changing bit representation |
| 261 | `0x33f54c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Left bit shift |
| 262 | `0x33f54c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 263 | `0x33f550` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0x6000, 4)` | Bitwise AND |
| 264 | `0x33f554` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 265 | `0x33f554` | **CBRANCH** | `` | `(ram, 0x33f5c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 266 | `0x33f558` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 267 | `0x33f55c` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x33f560` | **INT_ADD** | `(unique, 0x10000311, 8)` | `(unique, 0x10000309, 8), (const, 0x18, 8)` | Integer addition |
| 269 | `0x33f560` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 270 | `0x33f560` | **CAST** | `(unique, 0x10000309, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 271 | `0x33f560` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000311, 8)` | Type cast without changing bit representation |
| 272 | `0x33f564` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x10000319, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 273 | `0x33f564` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 274 | `0x33f564` | **CAST** | `(unique, 0x10000319, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 275 | `0x33f568` | **INT_ADD** | `(unique, 0x10000325, 8)` | `(unique, 0x1000031d, 8), (const, 0x30, 8)` | Integer addition |
| 276 | `0x33f568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 277 | `0x33f568` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x33f568` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x33f568` | **CAST** | `(unique, 0x1000031d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 280 | `0x33f568` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000325, 8)` | Type cast without changing bit representation |
| 281 | `0x33f570` | **INT_ADD** | `(unique, 0x10000335, 8)` | `(unique, 0x1000032d, 8), (const, 0x1c, 8)` | Integer addition |
| 282 | `0x33f570` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 283 | `0x33f570` | **CAST** | `(unique, 0x1000032d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 284 | `0x33f570` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000335, 8)` | Type cast without changing bit representation |
| 285 | `0x33f574` | **INT_ADD** | `(unique, 0x10000345, 8)` | `(unique, 0x1000033d, 8), (const, 0x24, 8)` | Integer addition |
| 286 | `0x33f574` | **CAST** | `(unique, 0x1000033d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 287 | `0x33f574` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000345, 8)` | Type cast without changing bit representation |
| 288 | `0x33f584` | **INT_ADD** | `(unique, 0x10000355, 8)` | `(unique, 0x1000034d, 8), (const, 0x34, 8)` | Integer addition |
| 289 | `0x33f584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 290 | `0x33f584` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x33f584` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x33f584` | **CAST** | `(unique, 0x1000034d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 293 | `0x33f584` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000355, 8)` | Type cast without changing bit representation |
| 294 | `0x33f588` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321a90, 8), (unique, 0x81f00, 4), (unique, 0x49300, 4), (uniq...` | Direct function call |
| 295 | `0x33f588` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x33f588` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x33f58c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 298 | `0x33f58c` | **CBRANCH** | `` | `(ram, 0x33f5f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 299 | `0x33f590` | **INT_ADD** | `(unique, 0x10000365, 8)` | `(unique, 0x1000035d, 8), (const, 0x8, 8)` | Integer addition |
| 300 | `0x33f590` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 301 | `0x33f590` | **CAST** | `(unique, 0x1000035d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 302 | `0x33f590` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000365, 8)` | Type cast without changing bit representation |
| 303 | `0x33f594` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 304 | `0x33f594` | **CBRANCH** | `` | `(ram, 0x33f50c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 305 | `0x33f5a0` | **INT_ADD** | `(unique, 0x10000375, 8)` | `(unique, 0x1000036d, 8), (const, 0x2c, 8)` | Integer addition |
| 306 | `0x33f5a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 307 | `0x33f5a0` | **CAST** | `(unique, 0x1000036d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 308 | `0x33f5a0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000375, 8)` | Type cast without changing bit representation |
| 309 | `0x33f5a8` | **INT_AND** | `(unique, 0x100000ec, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 310 | `0x33f5ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000141, 8)` | Load value from memory address |
| 311 | `0x33f5ac` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(ram, 0x990100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x33f5b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100000ec, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 313 | `0x33f5b0` | **CBRANCH** | `` | `(ram, 0x33f640, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 314 | `0x33f5b4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 315 | `0x33f5b4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 316 | `0x33f5b8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 317 | `0x33f5b8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 318 | `0x33f5bc` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer multiplication |
| 319 | `0x33f5c0` | **BRANCH** | `` | `(ram, 0x33f688, 1)` | Unconditional jump to target address |
| 320 | `0x33f5c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0xf00, 4)` | Bitwise AND |
| 321 | `0x33f5c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x100, 4)` | Integer subtraction |
| 322 | `0x33f5c8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 323 | `0x33f5d0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 4), (unique, 0x100000e7, 4)` | Unsigned integer less-than (<) |
| 324 | `0x33f5d0` | **INT_RIGHT** | `(unique, 0x100000e7, 4)` | `(unique, 0x78c00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 325 | `0x33f5d4` | **CBRANCH** | `` | `(ram, 0x33f5e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 326 | `0x33f5d8` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x78c00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 327 | `0x33f5e0` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x100000ed, 4)` | Zero-extend integer to a larger bit-width |
| 328 | `0x33f5e0` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x37, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 329 | `0x33f5e0` | **INT_AND** | `(unique, 0x100000ed, 4)` | `(unique, 0x81900, 4), (const, 0x1f, 4)` | Bitwise AND |
| 330 | `0x33f5e4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Bitwise AND |
| 331 | `0x33f5e4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 332 | `0x33f5e4` | **CBRANCH** | `` | `(ram, 0x33f62c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 333 | `0x33f5ec` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x8000000d, 4)` | Direct copy/assignment of a value |
| 334 | `0x33f5f4` | **BRANCH** | `` | `(ram, 0x33f600, 1)` | Unconditional jump to target address |
| 335 | `0x33f5fc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x8000000f, 4)` | Direct copy/assignment of a value |
| 336 | `0x33f600` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (register, 0x4000, 4)` | Direct function call |
| 337 | `0x33f600` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x33f600` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x33f600` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 340 | `0x33f600` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x33f600` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x33f600` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x33f600` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x33f608` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x33f60c` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 346 | `0x33f60c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x33f60c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4000, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x33f60c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x33f60c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x33f614` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 351 | `0x33f614` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 352 | `0x33f628` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 353 | `0x33f628` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 354 | `0x33f628` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 355 | `0x33f628` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 356 | `0x33f628` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 357 | `0x33f628` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 358 | `0x33f628` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 359 | `0x33f628` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 360 | `0x33f628` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 361 | `0x33f628` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 362 | `0x33f628` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 363 | `0x33f628` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 364 | `0x33f628` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 365 | `0x33f628` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 366 | `0x33f628` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 367 | `0x33f628` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 368 | `0x33f628` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 369 | `0x33f628` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 370 | `0x33f628` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 371 | `0x33f628` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 372 | `0x33f628` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 373 | `0x33f628` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 374 | `0x33f628` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 375 | `0x33f628` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 376 | `0x33f628` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 377 | `0x33f628` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 378 | `0x33f628` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 379 | `0x33f628` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 380 | `0x33f628` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 381 | `0x33f628` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |
| 382 | `0x33f628` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 383 | `0x33f628` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 384 | `0x33f630` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 385 | `0x33f630` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100002f9, 8), (const, 0x28, 8)` | Signed (arithmetic) right bit shift |
| 386 | `0x33f630` | **CAST** | `(unique, 0x100002f9, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 387 | `0x33f638` | **INT_MULT** | `(unique, 0xda00, 8)` | `(unique, 0x6bc00, 8), (const, 0x4, 8)` | Integer multiplication |
| 388 | `0x33f638` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000101, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x33f638` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000301, 8)` | Load value from memory address |
| 390 | `0x33f638` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(const, 0x0, 8), (const, 0x80be20, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x33f638` | **CAST** | `(unique, 0x10000301, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 392 | `0x33f63c` | **BRANCH** | `` | `(ram, 0x33f55c, 1)` | Unconditional jump to target address |
| 393 | `0x33f640` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 394 | `0x33f644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 395 | `0x33f648` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 396 | `0x33f64c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 397 | `0x33f650` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 398 | `0x33f650` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x78c00, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 399 | `0x33f654` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 400 | `0x33f654` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x78c00, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 401 | `0x33f658` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 402 | `0x33f658` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 403 | `0x33f65c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 404 | `0x33f65c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 405 | `0x33f660` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 406 | `0x33f660` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 407 | `0x33f664` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 408 | `0x33f664` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 409 | `0x33f668` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 410 | `0x33f668` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 411 | `0x33f66c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 412 | `0x33f66c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 413 | `0x33f670` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 414 | `0x33f670` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 415 | `0x33f674` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 416 | `0x33f674` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7f00, 4)` | Bitwise OR |
| 417 | `0x33f678` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x5a100, 4), (const, 0x4, 4)` | Integer multiplication |
| 418 | `0x33f67c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x4, 4)` | Integer addition |
| 419 | `0x33f680` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x5a100, 4), (const, 0x1, 4)` | Integer addition |
| 420 | `0x33f684` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | Integer multiplication |
| 421 | `0x33f684` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 422 | `0x33f688` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 423 | `0x33f688` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x33f688` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x33f688` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x33f68c` | **INT_ADD** | `(unique, 0x10000385, 8)` | `(unique, 0x1000037d, 8), (const, 0x8, 8)` | Integer addition |
| 427 | `0x33f68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 428 | `0x33f68c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x33f68c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x33f68c` | **CAST** | `(unique, 0x1000037d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 431 | `0x33f68c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000385, 8)` | Type cast without changing bit representation |
| 432 | `0x33f690` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 433 | `0x33f690` | **CBRANCH** | `` | `(ram, 0x33f50c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 434 | `0x33f694` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 435 | `0x33f698` | **INT_ADD** | `(unique, 0x10000395, 8)` | `(unique, 0x1000038d, 8), (const, 0x24, 8)` | Integer addition |
| 436 | `0x33f698` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 437 | `0x33f698` | **CAST** | `(unique, 0x1000038d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 438 | `0x33f698` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000395, 8)` | Type cast without changing bit representation |
| 439 | `0x33f69c` | **INT_ADD** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000039d, 8), (const, 0x1c, 8)` | Integer addition |
| 440 | `0x33f69c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 441 | `0x33f69c` | **CAST** | `(unique, 0x1000039d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 442 | `0x33f69c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003a5, 8)` | Type cast without changing bit representation |
| 443 | `0x33f6a4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 444 | `0x33f6a4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x100003ad, 4)` | Zero-extend integer to a larger bit-width |
| 445 | `0x33f6a4` | **CAST** | `(unique, 0x100003ad, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 446 | `0x33f6a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 447 | `0x33f6a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x33f6a8` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x33f6a8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x33f6b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x33f6b4` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 452 | `0x33f6b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x33f6b4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4000, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x33f6b4` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x33f6b4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x33f6b8` | **INT_ADD** | `(unique, 0x100003b9, 8)` | `(unique, 0x100003b1, 8), (const, 0x30, 8)` | Integer addition |
| 457 | `0x33f6b8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 458 | `0x33f6b8` | **INT_ADD** | `(unique, 0x100003c9, 8)` | `(unique, 0x100003c1, 8), (const, 0x34, 8)` | Integer addition |
| 459 | `0x33f6b8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 460 | `0x33f6b8` | **CAST** | `(unique, 0x100003b1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 461 | `0x33f6b8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003b9, 8)` | Type cast without changing bit representation |
| 462 | `0x33f6b8` | **CAST** | `(unique, 0x100003c1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 463 | `0x33f6b8` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100003c9, 8)` | Type cast without changing bit representation |
| 464 | `0x33f6c0` | **INT_ADD** | `(unique, 0x100003d9, 8)` | `(unique, 0x100003d1, 8), (const, 0x18, 8)` | Integer addition |
| 465 | `0x33f6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 466 | `0x33f6c0` | **INT_ADD** | `(unique, 0x100003e9, 8)` | `(unique, 0x100003e1, 8), (const, 0x1c, 8)` | Integer addition |
| 467 | `0x33f6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 468 | `0x33f6c0` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x33f6c0` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x33f6c0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x33f6c0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x33f6c0` | **CAST** | `(unique, 0x100003d1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 473 | `0x33f6c0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003d9, 8)` | Type cast without changing bit representation |
| 474 | `0x33f6c0` | **CAST** | `(unique, 0x100003e1, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 475 | `0x33f6c0` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100003e9, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar3 | (unique, 0x1000016d, 8) | ? | — | 1426 | 2052 | 626 |
| puVar3 | (unique, 0x10000175, 8) | ? | — | 1426 | 2053 | 627 |
| puVar3 | (unique, 0x1000017d, 8) | ? | — | 1426 | 2054 | 628 |
| RVar4 | (register, 0x4000, 4) | ? | — | 433 | 434 | 1 |
| local_48 | (register, 0x4000, 4) | ? | — | 488 | 1764 | 1276 |
| local_48 | (register, 0x4000, 4) | ? | — | 582 | 1761 | 1179 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1761 | 1761 | 0 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1764 | 1764 | 0 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 55 | 78 | 23 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 277 | 859 | 582 |
| uVar1 | (unique, 0x4fd00, 4) | ? | — | 395 | 594 | 199 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 546 | 552 | 6 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 540 | 546 | 6 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 534 | 540 | 6 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 528 | 534 | 6 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 596 | 1724 | 1128 |
| uVar1 | (unique, 0x10000165, 4) | ? | — | 859 | 2050 | 1191 |
| uVar1 | (unique, 0x10000169, 4) | ? | — | 859 | 2051 | 1192 |
| uVar2 | (unique, 0x47c00, 4) | ? | — | 238 | 2093 | 1855 |
| uVar2 | (unique, 0x5a100, 4) | ? | — | 549 | 555 | 6 |
| uVar2 | (unique, 0x5a100, 4) | ? | — | 543 | 549 | 6 |
| uVar2 | (unique, 0x5a100, 4) | ? | — | 537 | 543 | 6 |
| uVar2 | (unique, 0x5a100, 4) | ? | — | 531 | 537 | 6 |
| mipHeight | (register, 0x40b0, 8) | ? | — | 418 | 2111 | 1693 |
| mipWidth | (register, 0x40b8, 8) | ? | — | 404 | 2106 | 1702 |
| puVar8 | (register, 0x4040, 8) | ? | — | 40 | 2074 | 2034 |
| lVar9 | (register, 0x4040, 8) | ? | — | 286 | 290 | 4 |
| pPixels | (register, 0x4000, 8) | ? | — | 2097 | 2152 | 55 |
| sVar6 | (register, 0x4000, 8) | ? | — | 464 | 1265 | 801 |
| sVar6 | (register, 0x4000, 8) | ? | — | 460 | 1265 | 805 |
| sVar6 | (register, 0x4000, 8) | ? | — | 574 | 1265 | 691 |
| RVar7 | (unique, 0x49a00, 4) | ? | — | 656 | 1675 | 1019 |
| RVar7 | (unique, 0x53700, 4) | ? | — | 631 | 1685 | 1054 |
| RVar7 | (unique, 0x10000161, 4) | ? | — | 1982 | 2049 | 67 |
| RVar7 | (register, 0x4000, 4) | ? | — | 582 | 1685 | 1103 |
| RVar7 | (register, 0x4000, 4) | ? | — | 1685 | 1686 | 1 |
| RVar7 | (register, 0x4018, 4) | ? | — | 433 | 1675 | 1242 |
| RVar7 | (register, 0x4018, 4) | ? | — | 1673 | 1675 | 2 |
| rasterIn | (register, 0x4008, 8) | ? | — | 335 | 2150 | 1815 |
| accessMode | (register, 0x4010, 4) | ? | — | 1722 | 2143 | 421 |
| pixels | (unique, 0x24100, 8) | ? | — | 1555 | 2071 | 516 |
| pixels | (register, 0x4000, 8) | ? | — | 134 | 1555 | 1421 |
| pixels | (register, 0x40b0, 8) | ? | — | 172 | 2070 | 1898 |
| pvVar5 | (unique, 0x48700, 8) | ? | — | 328 | 1264 | 936 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 385 | 1264 | 879 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 437 | 1264 | 827 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 464 | 1264 | 800 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 156 | 1610 | 1454 |
| iVar10 | (unique, 0x78c00, 4) | ? | — | 176 | 1610 | 1434 |
| iVar10 | (register, 0x40c8, 4) | ? | — | 163 | 1610 | 1447 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPixels | void * | 1 |
| rasterIn | void * | 1 |
| accessMode | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar4 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| local_48 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| local_48 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| RVar7 | typedef RwInt32 sdword | (register, 0x4000, 4) |
| RVar7 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar3 | (unique, 0x1000017d, 8) | 0x33f3c8 | COPY@0x33f3c8 |
| uVar1 | (unique, 0x3b200, 4) | 0x33f4dc | INT_ZEXT@0x33f4dc |
| sVar6 | (register, 0x4000, 8) | 0x33f688 | CALLIND@0x33f688 |
| RVar7 | (register, 0x4000, 4) | 0x33f600 | CALL@0x33f600 |
| RVar7 | (register, 0x4018, 4) | 0x33f55c | CALL@0x33f588 |
| pixels | (register, 0x40b0, 8) | 0x33f45c | CALL@0x33f478, CAST@0x33f488 |
| pvVar5 | (register, 0x4000, 8) | 0x33f50c | STORE@0x33f534 |
| iVar10 | (register, 0x40c8, 4) | 0x33f45c | INT_ADD@0x33f460, INT_ADD@0x33f480 |

### SSA Def-Use Graph

Nodes: 50 | Edges: 180

## Decompiler AST

Nodes: 998 | Edges: 997

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33f3a0 | — |
| block_1 | BlockNode | B1 | 0x33f3c8 | — |
| block_2 | BlockNode | B2 | 0x33f3d8 | — |
| block_3 | BlockNode | B3 | 0x33f3ec | — |
| block_4 | BlockNode | B4 | 0x33f3f0 | — |
| block_5 | BlockNode | B5 | 0x33f610 | — |
| block_6 | BlockNode | B6 | 0x33f3f8 | — |
| block_7 | BlockNode | B7 | 0x33f614 | — |
| block_8 | BlockNode | B8 | 0x33f404 | — |
| block_9 | BlockNode | B9 | 0x33f614 | — |
| block_10 | BlockNode | B10 | 0x33f40c | — |
| block_11 | BlockNode | B11 | 0x33f424 | — |
| block_12 | BlockNode | B12 | 0x33f458 | — |
| block_13 | BlockNode | B13 | 0x33f45c | — |
| block_14 | BlockNode | B14 | 0x33f490 | — |
| block_15 | BlockNode | B15 | 0x33f4a0 | — |
| block_16 | BlockNode | B16 | 0x33f4ac | — |
| block_17 | BlockNode | B17 | 0x33f4b0 | — |
| block_18 | BlockNode | B18 | 0x33f4bc | — |
| block_19 | BlockNode | B19 | 0x33f4dc | — |
| block_20 | BlockNode | B20 | 0x33f4dc | — |
| block_21 | BlockNode | B21 | 0x33f4f4 | — |
| block_22 | BlockNode | B22 | 0x33f508 | — |
| block_23 | BlockNode | B23 | 0x33f540 | — |
| block_24 | BlockNode | B24 | 0x33f5c4 | — |
| block_25 | BlockNode | B25 | 0x33f5d8 | — |
| block_26 | BlockNode | B26 | 0x33f62c | — |
| block_27 | BlockNode | B27 | 0x33f5e8 | — |
| block_28 | BlockNode | B28 | 0x33f558 | — |
| block_29 | BlockNode | B29 | 0x33f55c | — |
| block_30 | BlockNode | B30 | 0x33f590 | — |
| block_31 | BlockNode | B31 | 0x33f598 | — |
| block_32 | BlockNode | B32 | 0x33f640 | — |
| block_33 | BlockNode | B33 | 0x33f5b4 | — |
| block_34 | BlockNode | B34 | 0x33f688 | — |
| block_35 | BlockNode | B35 | 0x33f614 | — |
| block_36 | BlockNode | B36 | 0x33f5f8 | — |
| block_37 | BlockNode | B37 | 0x33f600 | — |
| block_38 | BlockNode | B38 | 0x33f500 | — |
| block_39 | BlockNode | B39 | 0x33f538 | — |
| block_40 | BlockNode | B40 | 0x33f50c | — |
| block_41 | BlockNode | B41 | 0x33f518 | — |
| block_42 | BlockNode | B42 | 0x33f524 | — |
| block_43 | BlockNode | B43 | 0x33f528 | — |
| block_44 | BlockNode | B44 | 0x33f534 | — |
| stmt_0 | StmtNode | assignment | 0x33f3a0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000161, 4) (ram, 0x990108, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x33f3c4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33f3c8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x1000016d, 8), (unique, 0x10000175, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33f3c8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x1000017d, 8) | — | — |
| stmt_8 | StmtNode | load | 0x33f3cc | 4 |
| expr_9 | ExprNode | (unique, 0x10000185, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x33f3cc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x10000185, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x33f3d0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x33f3d4 | 7 |
| expr_15 | ExprNode | None (ram, 0x33f3c8, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x33f3d4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000175, 8) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x33f3d8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000018d, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | load | 0x33f3d8 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33f3d8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33f3d8 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000195, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x33f3dc | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x33f3dc | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x33f3dc | 15 |
| expr_31 | ExprNode | (unique, 0x100000eb, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x33f3e0 | 16 |
| expr_33 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x33f3e4 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x33f3e8 | 18 |
| expr_37 | ExprNode | None (ram, 0x33f4f4, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x33f3ec | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000eb, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x33f3ec | 20 |
| expr_41 | ExprNode | None (ram, 0x33f4f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x33f3f0 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x33f3f4 | 22 |
| expr_45 | ExprNode | None (ram, 0x33f610, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x33f3f8 | 23 |
| expr_47 | ExprNode | (unique, 0x81900, 4) (unique, 0x1000019d, 4), (const, 0x8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x33f3f8 | 24 |
| expr_49 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x33f3f8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000019d, 4) (register, 0x4010, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x33f400 | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (unique, 0x81f00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x33f400 | 27 |
| expr_55 | ExprNode | None (ram, 0x33f614, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x33f404 | 28 |
| expr_57 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x33f404 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33f404 | 30 |
| expr_61 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x33f404 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a9, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x33f408 | 32 |
| expr_65 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x33f408 | 33 |
| expr_67 | ExprNode | None (ram, 0x33f614, 1), (unique, 0x31400, 1) | — | — |
| stmt_68 | StmtNode | load | 0x33f414 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x33f414 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x33f418 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x10000161, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x33f418 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (unique, 0x10000161, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x33f420 | 38 |
| expr_77 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x33f420 | 39 |
| expr_79 | ExprNode | None (ram, 0x33f490, 1), (unique, 0x31400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x33f42c | 40 |
| expr_81 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x100001b1, 8), (const, 0x24, 8) | — | — |
| stmt_82 | StmtNode | load | 0x33f42c | 41 |
| expr_83 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x33f42c | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x33f42c | 43 |
| expr_87 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x33f42c | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b9, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x33f430 | 45 |
| expr_91 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001c1, 8), (const, 0x1c, 8) | — | — |
| stmt_92 | StmtNode | load | 0x33f430 | 46 |
| expr_93 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x33f430 | 47 |
| expr_95 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x33f430 | 48 |
| expr_97 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x33f430 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c9, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x33f438 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_102 | StmtNode | load | 0x33f43c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000121, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x33f43c | 52 |
| expr_105 | ExprNode | (unique, 0x10000121, 8) (ram, 0x990100, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | call | 0x33f440 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x33f440 | 54 |
| expr_109 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x86, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x33f440 | 55 |
| expr_111 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x86, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x33f444 | 56 |
| expr_113 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001d1, 8), (const, 0x1c, 8) | — | — |
| stmt_114 | StmtNode | load | 0x33f444 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x33f444 | 58 |
| expr_117 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x33f444 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d9, 8) | — | — |
| stmt_120 | StmtNode | store | 0x33f44c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x33f44c | 61 |
| expr_123 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x8c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x33f44c | 62 |
| expr_125 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x8c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x33f44c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x33f454 | 64 |
| expr_129 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x33f454 | 65 |
| expr_131 | ExprNode | None (ram, 0x33f490, 1), (unique, 0x2400, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x33f458 | 66 |
| expr_133 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | load | 0x33f45c | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001e1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x33f45c | 68 |
| expr_137 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x33f45c | 69 |
| expr_139 | ExprNode | (register, 0x40c8, 4) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x33f45c | 70 |
| expr_141 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x33f45c | 71 |
| expr_143 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x33f45c | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x33f45c | 73 |
| expr_147 | ExprNode | (unique, 0x100001e1, 8) (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x33f460 | 74 |
| expr_149 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c8, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_150 | StmtNode | call | 0x33f478 | 75 |
| expr_151 | ExprNode | None (ram, 0x32b900, 8), (const, 0x0, 4), (unique, 0x78c00, 4), (unique, 0x48... | — | — |
| stmt_152 | StmtNode | assignment | 0x33f478 | 76 |
| expr_153 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xac, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x33f478 | 77 |
| expr_155 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xac, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x33f47c | 78 |
| expr_157 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100001e9, 8), (const, 0x24, 8) | — | — |
| stmt_158 | StmtNode | load | 0x33f47c | 79 |
| expr_159 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x33f47c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x33f47c | 81 |
| expr_163 | ExprNode | (unique, 0x100001e9, 8) (register, 0x4040, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x33f47c | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x33f480 | 83 |
| expr_167 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x33f488 | 84 |
| expr_169 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100001f9, 8), (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x33f488 | 85 |
| expr_171 | ExprNode | (unique, 0x100001f9, 8) (register, 0x40b0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x33f488 | 86 |
| expr_173 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000201, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x33f48c | 87 |
| expr_175 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x33f48c | 88 |
| expr_177 | ExprNode | None (ram, 0x33f45c, 1), (unique, 0x2800, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x33f490 | 89 |
| expr_179 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000209, 8), (unique, 0x10000111, 8) | — | — |
| stmt_180 | StmtNode | load | 0x33f490 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x33f490 | 91 |
| expr_183 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x33f490 | 92 |
| expr_185 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x33f490 | 93 |
| expr_187 | ExprNode | (unique, 0x10000111, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x33f490 | 94 |
| expr_189 | ExprNode | (unique, 0x10000209, 8) (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x33f490 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000211, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x33f494 | 96 |
| expr_193 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x33f498 | 97 |
| expr_195 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000219, 8), (unique, 0x10000119, 8) | — | — |
| stmt_196 | StmtNode | store | 0x33f498 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x33f498 | 99 |
| expr_199 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xd2, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x33f498 | 100 |
| expr_201 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xd2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x33f498 | 101 |
| expr_203 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x33f498 | 102 |
| expr_205 | ExprNode | (unique, 0x10000219, 8) (register, 0x4040, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x33f498 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000221, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x33f49c | 104 |
| expr_209 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000229, 4), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x33f49c | 105 |
| expr_211 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x33f49c | 106 |
| expr_213 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x33f49c | 107 |
| expr_215 | ExprNode | None (ram, 0x33f4ac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x33f49c | 108 |
| expr_217 | ExprNode | (unique, 0x10000229, 4) (register, 0x4010, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x33f4a0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000022d, 8), (const, 0x40, 8) | — | — |
| stmt_220 | StmtNode | load | 0x33f4a0 | 110 |
| expr_221 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x33f4a0 | 111 |
| expr_223 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4008, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x33f4a0 | 112 |
| expr_225 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000235, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x33f4a4 | 113 |
| expr_227 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x2, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x33f4a8 | 114 |
| expr_229 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (const, 0x40, 8) | — | — |
| stmt_230 | StmtNode | store | 0x33f4a8 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x33f4a8 | 116 |
| expr_233 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xdf, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x33f4a8 | 117 |
| expr_235 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xdf, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x33f4a8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4008, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x33f4a8 | 119 |
| expr_239 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000245, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x33f4ac | 120 |
| expr_241 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000dc, 4), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x33f4ac | 121 |
| expr_243 | ExprNode | None (ram, 0x33f4bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x33f4ac | 122 |
| expr_245 | ExprNode | (unique, 0x100000dc, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x33f4ac | 123 |
| expr_247 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x33f4ac | 124 |
| expr_249 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x33f4b0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000024d, 8), (const, 0x40, 8) | — | — |
| stmt_252 | StmtNode | load | 0x33f4b0 | 126 |
| expr_253 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x33f4b0 | 127 |
| expr_255 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4008, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x33f4b0 | 128 |
| expr_257 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000255, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x33f4b4 | 129 |
| expr_259 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x33f4b8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000025d, 8), (const, 0x40, 8) | — | — |
| stmt_262 | StmtNode | store | 0x33f4b8 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x33f4b8 | 132 |
| expr_265 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xec, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x33f4b8 | 133 |
| expr_267 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xec, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x33f4b8 | 134 |
| expr_269 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4008, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x33f4b8 | 135 |
| expr_271 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000265, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x33f4bc | 136 |
| expr_273 | ExprNode | (unique, 0x10000275, 8) (unique, 0x1000026d, 8), (const, 0x20, 8) | — | — |
| stmt_274 | StmtNode | load | 0x33f4bc | 137 |
| expr_275 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x33f4bc | 138 |
| expr_277 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000027d, 8), (const, 0x24, 8) | — | — |
| stmt_278 | StmtNode | load | 0x33f4bc | 139 |
| expr_279 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x33f4bc | 140 |
| expr_281 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x33f4bc | 141 |
| expr_283 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x33f4bc | 142 |
| expr_285 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4008, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x33f4bc | 143 |
| expr_287 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000275, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x33f4bc | 144 |
| expr_289 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4008, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x33f4bc | 145 |
| expr_291 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000285, 8) | — | — |
| stmt_292 | StmtNode | load | 0x33f4c0 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x33f4c0 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x33f4c4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000028d, 8), (const, 0x2a, 8) | — | — |
| stmt_298 | StmtNode | load | 0x33f4c4 | 149 |
| expr_299 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x33f4c4 | 150 |
| expr_301 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x33f4c4 | 151 |
| expr_303 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4008, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x33f4c4 | 152 |
| expr_305 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000295, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x33f4c8 | 153 |
| expr_307 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000029d, 8), (const, 0x28, 8) | — | — |
| stmt_308 | StmtNode | load | 0x33f4c8 | 154 |
| expr_309 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x33f4c8 | 155 |
| expr_311 | ExprNode | (register, 0x4060, 8) (unique, 0x4c100, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x33f4c8 | 156 |
| expr_313 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4008, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x33f4c8 | 157 |
| expr_315 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002a5, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x33f4cc | 158 |
| expr_317 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x100002ad, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x33f4cc | 159 |
| expr_319 | ExprNode | (unique, 0x100002ad, 4) (unique, 0x47c00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x33f4d0 | 160 |
| expr_321 | ExprNode | (register, 0x4048, 8) (unique, 0x48000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x33f4d4 | 161 |
| expr_323 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x33f4d4 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x51700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x33f4d8 | 163 |
| expr_327 | ExprNode | (unique, 0x22f00, 4) (unique, 0x47c00, 4), (const, 0x7, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x33f4dc | 164 |
| expr_329 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x33f4dc | 165 |
| expr_331 | ExprNode | (register, 0x4048, 8) (unique, 0x3b200, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x33f4dc | 166 |
| expr_333 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000165, 4), (unique, 0x10000169, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x33f4dc | 167 |
| expr_335 | ExprNode | (unique, 0x10000165, 4) (unique, 0x22f00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x33f4dc | 168 |
| expr_337 | ExprNode | (unique, 0x10000169, 4) (unique, 0x47c00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x33f4e0 | 169 |
| expr_339 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x33f4e0 | 170 |
| expr_341 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100002b1, 8), (const, 0x23, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x33f4e0 | 171 |
| expr_343 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x33f4e4 | 172 |
| expr_345 | ExprNode | (unique, 0x51700, 8) (unique, 0x6bc00, 8), (register, 0x4060, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x33f4e4 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x51700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x33f4e8 | 174 |
| expr_349 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100002b9, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | store | 0x33f4e8 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x33f4e8 | 176 |
| expr_353 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x120, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x33f4e8 | 177 |
| expr_355 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x120, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x33f4e8 | 178 |
| expr_357 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4008, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x33f4e8 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c1, 8) | — | — |
| stmt_360 | StmtNode | store | 0x33f4ec | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c9, 8), (register, 0x4040, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x33f4ec | 181 |
| expr_363 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x122, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x33f4ec | 182 |
| expr_365 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x122, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x33f4ec | 183 |
| expr_367 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4000, 8) | — | — |
| stmt_368 | StmtNode | load | 0x33f4f4 | 184 |
| expr_369 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100002d1, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x33f4f4 | 185 |
| expr_371 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100002d9, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | load | 0x33f4f4 | 186 |
| expr_373 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x33f4f4 | 187 |
| expr_375 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4008, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x33f4f4 | 188 |
| expr_377 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4008, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x33f4f4 | 189 |
| expr_379 | ExprNode | (unique, 0x48500, 8) (unique, 0x100002e1, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x33f4f8 | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (unique, 0x48400, 8), (register, 0x4008, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x33f4fc | 191 |
| expr_383 | ExprNode | None (ram, 0x33f508, 1), (register, 0x108, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x33f500 | 192 |
| expr_385 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x33f500 | 193 |
| expr_387 | ExprNode | None (ram, 0x33f50c, 1), (unique, 0x31400, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x33f508 | 194 |
| expr_389 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x33f508 | 195 |
| expr_391 | ExprNode | None (ram, 0x33f540, 1), (unique, 0x31600, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x33f50c | 196 |
| expr_393 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x100003f1, 8), (const, 0x18, 8) | — | — |
| stmt_394 | StmtNode | load | 0x33f50c | 197 |
| expr_395 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x33f50c | 198 |
| expr_397 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000401, 8), (const, 0x1c, 8) | — | — |
| stmt_398 | StmtNode | load | 0x33f50c | 199 |
| expr_399 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x33f50c | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (unique, 0x48700, 8), (unique, 0x48700, 8), (register, ... | — | — |
| stmt_402 | StmtNode | assignment | 0x33f50c | 201 |
| expr_403 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8)... | — | — |
| stmt_404 | StmtNode | assignment | 0x33f50c | 202 |
| expr_405 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)... | — | — |
| stmt_406 | StmtNode | assignment | 0x33f50c | 203 |
| expr_407 | ExprNode | (unique, 0x100003f1, 8) (register, 0x4008, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x33f50c | 204 |
| expr_409 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003f9, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x33f50c | 205 |
| expr_411 | ExprNode | (unique, 0x10000401, 8) (register, 0x4008, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x33f50c | 206 |
| expr_413 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000409, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x33f510 | 207 |
| expr_415 | ExprNode | (unique, 0x10000419, 8) (unique, 0x10000411, 8), (const, 0x30, 8) | — | — |
| stmt_416 | StmtNode | store | 0x33f510 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x33f510 | 209 |
| expr_419 | ExprNode | (unique, 0x10000429, 8) (unique, 0x10000421, 8), (const, 0x34, 8) | — | — |
| stmt_420 | StmtNode | store | 0x33f510 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x33f510 | 211 |
| expr_423 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x163, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x33f510 | 212 |
| expr_425 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x165, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x33f510 | 213 |
| expr_427 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x163, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x33f510 | 214 |
| expr_429 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x165, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x33f510 | 215 |
| expr_431 | ExprNode | (unique, 0x10000411, 8) (register, 0x4008, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x33f510 | 216 |
| expr_433 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000419, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x33f510 | 217 |
| expr_435 | ExprNode | (unique, 0x10000421, 8) (register, 0x4008, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x33f510 | 218 |
| expr_437 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000429, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x33f514 | 219 |
| expr_439 | ExprNode | (unique, 0x30900, 4) (unique, 0x10000431, 4), (const, 0x1, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x33f514 | 220 |
| expr_441 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x33f514 | 221 |
| expr_443 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x33f514 | 222 |
| expr_445 | ExprNode | None (ram, 0x33f524, 1), (unique, 0x30c00, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x33f514 | 223 |
| expr_447 | ExprNode | (unique, 0x10000431, 4) (register, 0x4010, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x33f518 | 224 |
| expr_449 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x10000435, 8), (const, 0x40, 8) | — | — |
| stmt_450 | StmtNode | load | 0x33f518 | 225 |
| expr_451 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x33f518 | 226 |
| expr_453 | ExprNode | (unique, 0x10000435, 8) (register, 0x4008, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33f3a0 | (unique, 0x10000161, 4) = copy((ram, 0x990108, 4)) | (unique, 0x10000161, 4) | (ram, 0x990108, 4) | inferred |
| 1 | 0x33f3c4 | (unique, 0x1000016d, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000016d, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x33f3c8 | (unique, 0x1000017d, 8) = phi((unique, 0x1000016d, 8), (unique, 0x10000175, 8)) | (unique, 0x1000017d, 8) | (unique, 0x1000016d, 8), (unique, 0x10000175, 8) | inferred |
| 3 | 0x33f3c8 | (register, 0x4040, 8) = copy((unique, 0x1000017d, 8)) | (register, 0x4040, 8) | (unique, 0x1000017d, 8) | inferred |
| 4 | 0x33f3cc | (unique, 0x10000185, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000185, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 5 | 0x33f3cc | (register, 0x4040, 8) = cast((unique, 0x10000185, 8)) | (register, 0x4040, 8) | (unique, 0x10000185, 8) | inferred |
| 6 | 0x33f3d0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 7 | 0x33f3d4 | if ((register, 0x108, 1)) goto (ram, 0x33f3c8, 1) |  | (ram, 0x33f3c8, 1), (register, 0x108, 1) | inferred |
| 8 | 0x33f3d4 | (unique, 0x10000175, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000175, 8) | (register, 0x4040, 8) | inferred |
| 9 | 0x33f3d8 | (unique, 0x10000195, 8) = (unique, 0x1000018d, 8) + (const, 0x2c, 8) | (unique, 0x10000195, 8) | (unique, 0x1000018d, 8), (const, 0x2c, 8) | exact |
| 10 | 0x33f3d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x33f3d8 | (unique, 0x1000018d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000018d, 8) | (register, 0x4008, 8) | inferred |
| 12 | 0x33f3d8 | (unique, 0xbc00, 8) = cast((unique, 0x10000195, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000195, 8) | inferred |
| 13 | 0x33f3dc | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 14 | 0x33f3dc | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 15 | 0x33f3dc | (unique, 0x100000eb, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x100000eb, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 16 | 0x33f3e0 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x4, 4) | exact |
| 17 | 0x33f3e4 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 18 | 0x33f3e8 | if ((register, 0x105, 1)) goto (ram, 0x33f4f4, 1) |  | (ram, 0x33f4f4, 1), (register, 0x105, 1) | inferred |
| 19 | 0x33f3ec | (unique, 0x31500, 1) = int_notequal((unique, 0x100000eb, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x100000eb, 1), (const, 0x0, 1) | inferred |
| 20 | 0x33f3ec | if ((unique, 0x31500, 1)) goto (ram, 0x33f4f4, 1) |  | (ram, 0x33f4f4, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x33f3f0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 22 | 0x33f3f4 | if ((register, 0x108, 1)) goto (ram, 0x33f610, 1) |  | (ram, 0x33f610, 1), (register, 0x108, 1) | inferred |
| 23 | 0x33f3f8 | (unique, 0x81900, 4) = int_right((unique, 0x1000019d, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x1000019d, 4), (const, 0x8, 4) | inferred |
| 24 | 0x33f3f8 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 25 | 0x33f3f8 | (unique, 0x1000019d, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000019d, 4) | (register, 0x4010, 4) | inferred |
| 26 | 0x33f400 | (unique, 0x31300, 1) = int_equal((unique, 0x81f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x81f00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x33f400 | if ((unique, 0x31300, 1)) goto (ram, 0x33f614, 1) |  | (ram, 0x33f614, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x33f404 | (unique, 0x100001a9, 8) = (unique, 0x100001a1, 8) + (const, 0x8, 8) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (const, 0x8, 8) | exact |
| 29 | 0x33f404 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x33f404 | (unique, 0x100001a1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001a1, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x33f404 | (unique, 0xc200, 8) = cast((unique, 0x100001a9, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a9, 8) | inferred |
| 32 | 0x33f408 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x33f408 | if ((unique, 0x31400, 1)) goto (ram, 0x33f614, 1) |  | (ram, 0x33f614, 1), (unique, 0x31400, 1) | inferred |
| 34 | 0x33f414 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x33f414 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 36 | 0x33f418 | (register, 0x4040, 8) = int_sext((unique, 0x10000161, 4)) | (register, 0x4040, 8) | (unique, 0x10000161, 4) | inferred |
| 37 | 0x33f418 | (register, 0x4040, 8) = int_sext((unique, 0x10000161, 4)) | (register, 0x4040, 8) | (unique, 0x10000161, 4) | inferred |
| 38 | 0x33f420 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 39 | 0x33f420 | if ((unique, 0x31400, 1)) goto (ram, 0x33f490, 1) |  | (ram, 0x33f490, 1), (unique, 0x31400, 1) | inferred |
| 40 | 0x33f42c | (unique, 0x100001b9, 8) = (unique, 0x100001b1, 8) + (const, 0x24, 8) | (unique, 0x100001b9, 8) | (unique, 0x100001b1, 8), (const, 0x24, 8) | exact |
| 41 | 0x33f42c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 42 | 0x33f42c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x33f42c | (unique, 0x100001b1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001b1, 8) | (register, 0x4040, 8) | inferred |
| 44 | 0x33f42c | (unique, 0xc000, 8) = cast((unique, 0x100001b9, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b9, 8) | inferred |
| 45 | 0x33f430 | (unique, 0x100001c9, 8) = (unique, 0x100001c1, 8) + (const, 0x1c, 8) | (unique, 0x100001c9, 8) | (unique, 0x100001c1, 8), (const, 0x1c, 8) | exact |
| 46 | 0x33f430 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x33f430 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 48 | 0x33f430 | (unique, 0x100001c1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001c1, 8) | (register, 0x4040, 8) | inferred |
| 49 | 0x33f430 | (unique, 0xc000, 8) = cast((unique, 0x100001c9, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c9, 8) | inferred |
| 50 | 0x33f438 | (register, 0x4000, 8) = int_mult((register, 0x4050, 8), (register, 0x4048, 8)) | (register, 0x4000, 8) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 51 | 0x33f43c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000121, 8) | exact |
| 52 | 0x33f43c | (unique, 0x10000121, 8) = ptrsub((ram, 0x990100, 8), (const, 0x0, 8)) | (unique, 0x10000121, 8) | (ram, 0x990100, 8), (const, 0x0, 8) | inferred |
| 53 | 0x33f440 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x33f440 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x86, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x86, 4) | inferred |
| 55 | 0x33f440 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x86, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x86, 4) | inferred |
| 56 | 0x33f444 | (unique, 0x100001d9, 8) = (unique, 0x100001d1, 8) + (const, 0x1c, 8) | (unique, 0x100001d9, 8) | (unique, 0x100001d1, 8), (const, 0x1c, 8) | exact |
| 57 | 0x33f444 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x33f444 | (unique, 0x100001d1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001d1, 8) | (register, 0x4040, 8) | inferred |
| 59 | 0x33f444 | (unique, 0xc000, 8) = cast((unique, 0x100001d9, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d9, 8) | inferred |
| 60 | 0x33f44c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 61 | 0x33f44c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x8c, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x8c, 4) | inferred |
| 62 | 0x33f44c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x8c, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x8c, 4) | inferred |
| 63 | 0x33f44c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 64 | 0x33f454 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 65 | 0x33f454 | if ((unique, 0x2400, 1)) goto (ram, 0x33f490, 1) |  | (ram, 0x33f490, 1), (unique, 0x2400, 1) | inferred |
| 66 | 0x33f458 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 67 | 0x33f45c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001e1, 8) | exact |
| 68 | 0x33f45c | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 69 | 0x33f45c | (register, 0x40c8, 4) = phi((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x40c8, 4) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 70 | 0x33f45c | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 71 | 0x33f45c | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 72 | 0x33f45c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 73 | 0x33f45c | (unique, 0x100001e1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001e1, 8) | (unique, 0xc000, 8) | inferred |
| 74 | 0x33f460 | (unique, 0x78c00, 4) = (register, 0x40c8, 4) + (const, 0xfffffffe, 4) | (unique, 0x78c00, 4) | (register, 0x40c8, 4), (const, 0xfffffffe, 4) | exact |
| 75 | 0x33f478 | (ram, 0x32b900, 8)((const, 0x0, 4), (unique, 0x78c00, 4), (unique, 0x48f00, 4), (const, 0x1, 4), (const, 0x1908, 4), (const, 0x1401, 4), (register, 0x40b0, 8)) |  | (ram, 0x32b900, 8), (const, 0x0, 4), (unique, 0x78c00, 4), (unique,... | inferred |
| 76 | 0x33f478 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xac, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xac, 4) | inferred |
| 77 | 0x33f478 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xac, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xac, 4) | inferred |
| 78 | 0x33f47c | (unique, 0x100001f1, 8) = (unique, 0x100001e9, 8) + (const, 0x24, 8) | (unique, 0x100001f1, 8) | (unique, 0x100001e9, 8), (const, 0x24, 8) | exact |
| 79 | 0x33f47c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x33f47c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 81 | 0x33f47c | (unique, 0x100001e9, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001e9, 8) | (register, 0x4040, 8) | inferred |
| 82 | 0x33f47c | (unique, 0xc000, 8) = cast((unique, 0x100001f1, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f1, 8) | inferred |
| 83 | 0x33f480 | (unique, 0x78c00, 4) = (register, 0x40c8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40c8, 4), (const, 0xffffffff, 4) | exact |
| 84 | 0x33f488 | (unique, 0x10000201, 8) = (unique, 0x100001f9, 8) + (register, 0x4040, 8) | (unique, 0x10000201, 8) | (unique, 0x100001f9, 8), (register, 0x4040, 8) | exact |
| 85 | 0x33f488 | (unique, 0x100001f9, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100001f9, 8) | (register, 0x40b0, 8) | inferred |
| 86 | 0x33f488 | (unique, 0x24100, 8) = cast((unique, 0x10000201, 8)) | (unique, 0x24100, 8) | (unique, 0x10000201, 8) | inferred |
| 87 | 0x33f48c | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 88 | 0x33f48c | if ((unique, 0x2800, 1)) goto (ram, 0x33f45c, 1) |  | (ram, 0x33f45c, 1), (unique, 0x2800, 1) | inferred |
| 89 | 0x33f490 | (unique, 0x10000211, 8) = (unique, 0x10000209, 8) + (unique, 0x10000111, 8) | (unique, 0x10000211, 8) | (unique, 0x10000209, 8), (unique, 0x10000111, 8) | exact |
| 90 | 0x33f490 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x33f490 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 92 | 0x33f490 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 93 | 0x33f490 | (unique, 0x10000111, 8) = (register, 0x4040, 8) + (const, 0x14, 8) | (unique, 0x10000111, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 94 | 0x33f490 | (unique, 0x10000209, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000209, 8) | (register, 0x4040, 8) | inferred |
| 95 | 0x33f490 | (unique, 0xc000, 8) = cast((unique, 0x10000211, 8)) | (unique, 0xc000, 8) | (unique, 0x10000211, 8) | inferred |
| 96 | 0x33f494 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 97 | 0x33f498 | (unique, 0x10000221, 8) = (unique, 0x10000219, 8) + (unique, 0x10000119, 8) | (unique, 0x10000221, 8) | (unique, 0x10000219, 8), (unique, 0x10000119, 8) | exact |
| 98 | 0x33f498 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 99 | 0x33f498 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xd2, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xd2, 4) | inferred |
| 100 | 0x33f498 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xd2, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xd2, 4) | inferred |
| 101 | 0x33f498 | (unique, 0x10000119, 8) = (register, 0x4040, 8) + (const, 0x14, 8) | (unique, 0x10000119, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 102 | 0x33f498 | (unique, 0x10000219, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000219, 8) | (register, 0x4040, 8) | inferred |
| 103 | 0x33f498 | (unique, 0xc000, 8) = cast((unique, 0x10000221, 8)) | (unique, 0xc000, 8) | (unique, 0x10000221, 8) | inferred |
| 104 | 0x33f49c | (unique, 0x30900, 4) = int_right((unique, 0x10000229, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x10000229, 4), (const, 0x1, 4) | inferred |
| 105 | 0x33f49c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 106 | 0x33f49c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 107 | 0x33f49c | if ((unique, 0x30c00, 1)) goto (ram, 0x33f4ac, 1) |  | (ram, 0x33f4ac, 1), (unique, 0x30c00, 1) | inferred |
| 108 | 0x33f49c | (unique, 0x10000229, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000229, 4) | (register, 0x4010, 4) | inferred |
| 109 | 0x33f4a0 | (unique, 0x10000235, 8) = (unique, 0x1000022d, 8) + (const, 0x40, 8) | (unique, 0x10000235, 8) | (unique, 0x1000022d, 8), (const, 0x40, 8) | exact |
| 110 | 0x33f4a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 111 | 0x33f4a0 | (unique, 0x1000022d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000022d, 8) | (register, 0x4008, 8) | inferred |
| 112 | 0x33f4a0 | (unique, 0xbe00, 8) = cast((unique, 0x10000235, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000235, 8) | inferred |
| 113 | 0x33f4a4 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 114 | 0x33f4a8 | (unique, 0x10000245, 8) = (unique, 0x1000023d, 8) + (const, 0x40, 8) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (const, 0x40, 8) | exact |
| 115 | 0x33f4a8 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 116 | 0x33f4a8 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xdf, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xdf, 4) | inferred |
| 117 | 0x33f4a8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xdf, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xdf, 4) | inferred |
| 118 | 0x33f4a8 | (unique, 0x1000023d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000023d, 8) | (register, 0x4008, 8) | inferred |
| 119 | 0x33f4a8 | (unique, 0xbe00, 8) = cast((unique, 0x10000245, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000245, 8) | inferred |
| 120 | 0x33f4ac | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000dc, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000dc, 4), (const, 0x0, 4) | inferred |
| 121 | 0x33f4ac | if ((unique, 0x30c00, 1)) goto (ram, 0x33f4bc, 1) |  | (ram, 0x33f4bc, 1), (unique, 0x30c00, 1) | inferred |
| 122 | 0x33f4ac | (unique, 0x100000dc, 4) = int_and((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x100000dc, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 123 | 0x33f4ac | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 124 | 0x33f4ac | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 125 | 0x33f4b0 | (unique, 0x10000255, 8) = (unique, 0x1000024d, 8) + (const, 0x40, 8) | (unique, 0x10000255, 8) | (unique, 0x1000024d, 8), (const, 0x40, 8) | exact |
| 126 | 0x33f4b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 127 | 0x33f4b0 | (unique, 0x1000024d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000024d, 8) | (register, 0x4008, 8) | inferred |
| 128 | 0x33f4b0 | (unique, 0xbe00, 8) = cast((unique, 0x10000255, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000255, 8) | inferred |
| 129 | 0x33f4b4 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 130 | 0x33f4b8 | (unique, 0x10000265, 8) = (unique, 0x1000025d, 8) + (const, 0x40, 8) | (unique, 0x10000265, 8) | (unique, 0x1000025d, 8), (const, 0x40, 8) | exact |
| 131 | 0x33f4b8 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 132 | 0x33f4b8 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xec, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xec, 4) | inferred |
| 133 | 0x33f4b8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xec, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xec, 4) | inferred |
| 134 | 0x33f4b8 | (unique, 0x1000025d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000025d, 8) | (register, 0x4008, 8) | inferred |
| 135 | 0x33f4b8 | (unique, 0xbe00, 8) = cast((unique, 0x10000265, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000265, 8) | inferred |
| 136 | 0x33f4bc | (unique, 0x10000275, 8) = (unique, 0x1000026d, 8) + (const, 0x20, 8) | (unique, 0x10000275, 8) | (unique, 0x1000026d, 8), (const, 0x20, 8) | exact |
| 137 | 0x33f4bc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 138 | 0x33f4bc | (unique, 0x10000285, 8) = (unique, 0x1000027d, 8) + (const, 0x24, 8) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0x24, 8) | exact |
| 139 | 0x33f4bc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 140 | 0x33f4bc | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 141 | 0x33f4bc | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 142 | 0x33f4bc | (unique, 0x1000026d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000026d, 8) | (register, 0x4008, 8) | inferred |
| 143 | 0x33f4bc | (unique, 0xef00, 8) = cast((unique, 0x10000275, 8)) | (unique, 0xef00, 8) | (unique, 0x10000275, 8) | inferred |
| 144 | 0x33f4bc | (unique, 0x1000027d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000027d, 8) | (register, 0x4008, 8) | inferred |
| 145 | 0x33f4bc | (unique, 0x47f00, 8) = cast((unique, 0x10000285, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000285, 8) | inferred |
| 146 | 0x33f4c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x33f4c0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 148 | 0x33f4c4 | (unique, 0x10000295, 8) = (unique, 0x1000028d, 8) + (const, 0x2a, 8) | (unique, 0x10000295, 8) | (unique, 0x1000028d, 8), (const, 0x2a, 8) | exact |
| 149 | 0x33f4c4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 150 | 0x33f4c4 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 151 | 0x33f4c4 | (unique, 0x1000028d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000028d, 8) | (register, 0x4008, 8) | inferred |
| 152 | 0x33f4c4 | (unique, 0xbe00, 8) = cast((unique, 0x10000295, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000295, 8) | inferred |
| 153 | 0x33f4c8 | (unique, 0x100002a5, 8) = (unique, 0x1000029d, 8) + (const, 0x28, 8) | (unique, 0x100002a5, 8) | (unique, 0x1000029d, 8), (const, 0x28, 8) | exact |
| 154 | 0x33f4c8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 155 | 0x33f4c8 | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 156 | 0x33f4c8 | (unique, 0x1000029d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000029d, 8) | (register, 0x4008, 8) | inferred |
| 157 | 0x33f4c8 | (unique, 0xbe00, 8) = cast((unique, 0x100002a5, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002a5, 8) | inferred |
| 158 | 0x33f4cc | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100002ad, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x100002ad, 4) | inferred |
| 159 | 0x33f4cc | (unique, 0x100002ad, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x100002ad, 4) | (unique, 0x47c00, 4) | inferred |
| 160 | 0x33f4d0 | (register, 0x4048, 8) = int_sext((unique, 0x48000, 4)) | (register, 0x4048, 8) | (unique, 0x48000, 4) | inferred |
| 161 | 0x33f4d4 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (register, 0x4050, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 162 | 0x33f4d4 | (register, 0x4040, 8) = (register, 0x4040, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x51700, 8) | exact |
| 163 | 0x33f4d8 | (unique, 0x22f00, 4) = (unique, 0x47c00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x47c00, 4), (const, 0x7, 4) | exact |
| 164 | 0x33f4dc | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 165 | 0x33f4dc | (register, 0x4048, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4048, 8) | (unique, 0x3b200, 4) | inferred |
| 166 | 0x33f4dc | (unique, 0x3b200, 4) = phi((unique, 0x10000165, 4), (unique, 0x10000169, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000165, 4), (unique, 0x10000169, 4) | inferred |
| 167 | 0x33f4dc | (unique, 0x10000165, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000165, 4) | (unique, 0x22f00, 4) | inferred |
| 168 | 0x33f4dc | (unique, 0x10000169, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x10000169, 4) | (unique, 0x47c00, 4) | inferred |
| 169 | 0x33f4e0 | (unique, 0x6bc00, 8) = int_left((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 170 | 0x33f4e0 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100002b1, 8), (const, 0x23, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100002b1, 8), (const, 0x23, 8) | inferred |
| 171 | 0x33f4e0 | (unique, 0x100002b1, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100002b1, 8) | (unique, 0x6bc00, 8) | inferred |
| 172 | 0x33f4e4 | (unique, 0x51700, 8) = int_mult((unique, 0x6bc00, 8), (register, 0x4060, 8)) | (unique, 0x51700, 8) | (unique, 0x6bc00, 8), (register, 0x4060, 8) | inferred |
| 173 | 0x33f4e4 | (register, 0x4040, 8) = (register, 0x4040, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x51700, 8) | exact |
| 174 | 0x33f4e8 | (unique, 0x100002c1, 8) = (unique, 0x100002b9, 8) + (const, 0x8, 8) | (unique, 0x100002c1, 8) | (unique, 0x100002b9, 8), (const, 0x8, 8) | exact |
| 175 | 0x33f4e8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 176 | 0x33f4e8 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x120, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x120, 4) | inferred |
| 177 | 0x33f4e8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x120, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x120, 4) | inferred |
| 178 | 0x33f4e8 | (unique, 0x100002b9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002b9, 8) | (register, 0x4008, 8) | inferred |
| 179 | 0x33f4e8 | (unique, 0xc200, 8) = cast((unique, 0x100002c1, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c1, 8) | inferred |
| 180 | 0x33f4ec | *((unique, 0x100002c9, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c9, 8), (register, 0x4040, 8) | exact |
| 181 | 0x33f4ec | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x122, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x122, 4) | inferred |
| 182 | 0x33f4ec | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x122, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x122, 4) | inferred |
| 183 | 0x33f4ec | (unique, 0x100002c9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8) | inferred |
| 184 | 0x33f4f4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100002d1, 8) | exact |
| 185 | 0x33f4f4 | (unique, 0x100002e1, 8) = (unique, 0x100002d9, 8) + (const, 0x8, 8) | (unique, 0x100002e1, 8) | (unique, 0x100002d9, 8), (const, 0x8, 8) | exact |
| 186 | 0x33f4f4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 187 | 0x33f4f4 | (unique, 0x100002d1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002d1, 8) | (register, 0x4008, 8) | inferred |
| 188 | 0x33f4f4 | (unique, 0x100002d9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002d9, 8) | (register, 0x4008, 8) | inferred |
| 189 | 0x33f4f4 | (unique, 0x48500, 8) = cast((unique, 0x100002e1, 8)) | (unique, 0x48500, 8) | (unique, 0x100002e1, 8) | inferred |
| 190 | 0x33f4f8 | (register, 0x108, 1) = int_equal((unique, 0x48400, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (unique, 0x48400, 8), (register, 0x4008, 8) | inferred |
| 191 | 0x33f4fc | if ((register, 0x108, 1)) goto (ram, 0x33f508, 1) |  | (ram, 0x33f508, 1), (register, 0x108, 1) | inferred |
| 192 | 0x33f500 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 193 | 0x33f500 | if ((unique, 0x31400, 1)) goto (ram, 0x33f50c, 1) |  | (ram, 0x33f50c, 1), (unique, 0x31400, 1) | inferred |
| 194 | 0x33f508 | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 195 | 0x33f508 | if ((unique, 0x31600, 1)) goto (ram, 0x33f540, 1) |  | (ram, 0x33f540, 1), (unique, 0x31600, 1) | inferred |
| 196 | 0x33f50c | (unique, 0x100003f9, 8) = (unique, 0x100003f1, 8) + (const, 0x18, 8) | (unique, 0x100003f9, 8) | (unique, 0x100003f1, 8), (const, 0x18, 8) | exact |
| 197 | 0x33f50c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 198 | 0x33f50c | (unique, 0x10000409, 8) = (unique, 0x10000401, 8) + (const, 0x1c, 8) | (unique, 0x10000409, 8) | (unique, 0x10000401, 8), (const, 0x1c, 8) | exact |
| 199 | 0x33f50c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 200 | 0x33f50c | (register, 0x4000, 8) = phi((unique, 0x48700, 8), (unique, 0x48700, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x48700, 8), (unique, 0x48700, 8), (register, 0x4000, 8), ... | inferred |
| 201 | 0x33f50c | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0x990100, 8), (ram, 0... | inferred |
| 202 | 0x33f50c | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0... | inferred |
| 203 | 0x33f50c | (unique, 0x100003f1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003f1, 8) | (register, 0x4008, 8) | inferred |
| 204 | 0x33f50c | (unique, 0xef00, 8) = cast((unique, 0x100003f9, 8)) | (unique, 0xef00, 8) | (unique, 0x100003f9, 8) | inferred |
| 205 | 0x33f50c | (unique, 0x10000401, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000401, 8) | (register, 0x4008, 8) | inferred |
| 206 | 0x33f50c | (unique, 0x47f00, 8) = cast((unique, 0x10000409, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000409, 8) | inferred |
| 207 | 0x33f510 | (unique, 0x10000419, 8) = (unique, 0x10000411, 8) + (const, 0x30, 8) | (unique, 0x10000419, 8) | (unique, 0x10000411, 8), (const, 0x30, 8) | exact |
| 208 | 0x33f510 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 209 | 0x33f510 | (unique, 0x10000429, 8) = (unique, 0x10000421, 8) + (const, 0x34, 8) | (unique, 0x10000429, 8) | (unique, 0x10000421, 8), (const, 0x34, 8) | exact |
| 210 | 0x33f510 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 211 | 0x33f510 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x163, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x163, 4) | inferred |
| 212 | 0x33f510 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x165, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x165, 4) | inferred |
| 213 | 0x33f510 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x163, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x163, 4) | inferred |
| 214 | 0x33f510 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x165, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x165, 4) | inferred |
| 215 | 0x33f510 | (unique, 0x10000411, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000411, 8) | (register, 0x4008, 8) | inferred |
| 216 | 0x33f510 | (unique, 0xef00, 8) = cast((unique, 0x10000419, 8)) | (unique, 0xef00, 8) | (unique, 0x10000419, 8) | inferred |
| 217 | 0x33f510 | (unique, 0x10000421, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000421, 8) | (register, 0x4008, 8) | inferred |
| 218 | 0x33f510 | (unique, 0x73e00, 8) = cast((unique, 0x10000429, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000429, 8) | inferred |
| 219 | 0x33f514 | (unique, 0x30900, 4) = int_right((unique, 0x10000431, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x10000431, 4), (const, 0x1, 4) | inferred |
| 220 | 0x33f514 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 221 | 0x33f514 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 222 | 0x33f514 | if ((unique, 0x30c00, 1)) goto (ram, 0x33f524, 1) |  | (ram, 0x33f524, 1), (unique, 0x30c00, 1) | inferred |
| 223 | 0x33f514 | (unique, 0x10000431, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000431, 4) | (register, 0x4010, 4) | inferred |
| 224 | 0x33f518 | (unique, 0x1000043d, 8) = (unique, 0x10000435, 8) + (const, 0x40, 8) | (unique, 0x1000043d, 8) | (unique, 0x10000435, 8), (const, 0x40, 8) | exact |
| 225 | 0x33f518 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 226 | 0x33f518 | (unique, 0x10000435, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000435, 8) | (register, 0x4008, 8) | inferred |
| 227 | 0x33f518 | (unique, 0xbe00, 8) = cast((unique, 0x1000043d, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000043d, 8) | inferred |
| 228 | 0x33f51c | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x2, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x2, 2) | inferred |
| 229 | 0x33f520 | (unique, 0x1000044d, 8) = (unique, 0x10000445, 8) + (const, 0x40, 8) | (unique, 0x1000044d, 8) | (unique, 0x10000445, 8), (const, 0x40, 8) | exact |
| 230 | 0x33f520 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 231 | 0x33f520 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x172, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x172, 4) | inferred |
| 232 | 0x33f520 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x172, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x172, 4) | inferred |
| 233 | 0x33f520 | (unique, 0x10000445, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000445, 8) | (register, 0x4008, 8) | inferred |
| 234 | 0x33f520 | (unique, 0xbe00, 8) = cast((unique, 0x1000044d, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000044d, 8) | inferred |
| 235 | 0x33f524 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000e0, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000e0, 4), (const, 0x0, 4) | inferred |
| 236 | 0x33f524 | if ((unique, 0x30c00, 1)) goto (ram, 0x33f534, 1) |  | (ram, 0x33f534, 1), (unique, 0x30c00, 1) | inferred |
| 237 | 0x33f524 | (unique, 0x100000e0, 4) = int_and((register, 0x4010, 4), (const, 0x1, 4)) | (unique, 0x100000e0, 4) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 238 | 0x33f524 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 239 | 0x33f524 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 240 | 0x33f528 | (unique, 0x1000045d, 8) = (unique, 0x10000455, 8) + (const, 0x40, 8) | (unique, 0x1000045d, 8) | (unique, 0x10000455, 8), (const, 0x40, 8) | exact |
| 241 | 0x33f528 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 242 | 0x33f528 | (unique, 0x10000455, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000455, 8) | (register, 0x4008, 8) | inferred |
| 243 | 0x33f528 | (unique, 0xbe00, 8) = cast((unique, 0x1000045d, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000045d, 8) | inferred |
| 244 | 0x33f52c | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 245 | 0x33f530 | (unique, 0x1000046d, 8) = (unique, 0x10000465, 8) + (const, 0x40, 8) | (unique, 0x1000046d, 8) | (unique, 0x10000465, 8), (const, 0x40, 8) | exact |
| 246 | 0x33f530 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 247 | 0x33f530 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x17f, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x17f, 4) | inferred |
| 248 | 0x33f530 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x17f, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x17f, 4) | inferred |
| 249 | 0x33f530 | (unique, 0x10000465, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000465, 8) | (register, 0x4008, 8) | inferred |
| 250 | 0x33f530 | (unique, 0xbe00, 8) = cast((unique, 0x1000046d, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000046d, 8) | inferred |
| 251 | 0x33f534 | *((unique, 0x10000475, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000475, 8), (register, 0x4000, 8) | exact |
| 252 | 0x33f534 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x181, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x181, 4) | inferred |
| 253 | 0x33f534 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 254 | 0x33f534 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x181, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x181, 4) | inferred |
| 255 | 0x33f534 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 256 | 0x33f534 | (unique, 0x10000475, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000475, 8) | (register, 0x4000, 8) | inferred |
| 257 | 0x33f540 | (unique, 0x100002f1, 8) = (unique, 0x100002e9, 8) + (const, 0x2e, 8) | (unique, 0x100002f1, 8) | (unique, 0x100002e9, 8), (const, 0x2e, 8) | exact |
| 258 | 0x33f540 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 259 | 0x33f540 | (unique, 0x100002e9, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002e9, 8) | (register, 0x4008, 8) | inferred |
| 260 | 0x33f540 | (unique, 0xbc00, 8) = cast((unique, 0x100002f1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f1, 8) | inferred |
| 261 | 0x33f54c | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 262 | 0x33f54c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 263 | 0x33f550 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0x6000, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0x6000, 4) | inferred |
| 264 | 0x33f554 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 265 | 0x33f554 | if ((unique, 0x31500, 1)) goto (ram, 0x33f5c4, 1) |  | (ram, 0x33f5c4, 1), (unique, 0x31500, 1) | inferred |
| 266 | 0x33f558 | (register, 0x4018, 4) = copy((const, 0x1, 4)) | (register, 0x4018, 4) | (const, 0x1, 4) | inferred |
| 267 | 0x33f55c | (register, 0x4018, 4) = phi((register, 0x4018, 4), (unique, 0x49a00, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (unique, 0x49a00, 4) | inferred |
| 268 | 0x33f560 | (unique, 0x10000311, 8) = (unique, 0x10000309, 8) + (const, 0x18, 8) | (unique, 0x10000311, 8) | (unique, 0x10000309, 8), (const, 0x18, 8) | exact |
| 269 | 0x33f560 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 270 | 0x33f560 | (unique, 0x10000309, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000309, 8) | (register, 0x4008, 8) | inferred |
| 271 | 0x33f560 | (register, 0x40b8, 8) = cast((unique, 0x10000311, 8)) | (register, 0x40b8, 8) | (unique, 0x10000311, 8) | inferred |
| 272 | 0x33f564 | (unique, 0x81900, 4) = int_right((unique, 0x10000319, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x10000319, 4), (const, 0x8, 4) | inferred |
| 273 | 0x33f564 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 274 | 0x33f564 | (unique, 0x10000319, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000319, 4) | (register, 0x4010, 4) | inferred |
| 275 | 0x33f568 | (unique, 0x10000325, 8) = (unique, 0x1000031d, 8) + (const, 0x30, 8) | (unique, 0x10000325, 8) | (unique, 0x1000031d, 8), (const, 0x30, 8) | exact |
| 276 | 0x33f568 | *((unique, 0xc000, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | exact |
| 277 | 0x33f568 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x19f, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x19f, 4) | inferred |
| 278 | 0x33f568 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x19f, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x19f, 4) | inferred |
| 279 | 0x33f568 | (unique, 0x1000031d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000031d, 8) | (register, 0x4008, 8) | inferred |
| 280 | 0x33f568 | (unique, 0xc000, 8) = cast((unique, 0x10000325, 8)) | (unique, 0xc000, 8) | (unique, 0x10000325, 8) | inferred |
| 281 | 0x33f570 | (unique, 0x10000335, 8) = (unique, 0x1000032d, 8) + (const, 0x1c, 8) | (unique, 0x10000335, 8) | (unique, 0x1000032d, 8), (const, 0x1c, 8) | exact |
| 282 | 0x33f570 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 283 | 0x33f570 | (unique, 0x1000032d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000032d, 8) | (register, 0x4008, 8) | inferred |
| 284 | 0x33f570 | (register, 0x40b0, 8) = cast((unique, 0x10000335, 8)) | (register, 0x40b0, 8) | (unique, 0x10000335, 8) | inferred |
| 285 | 0x33f574 | (unique, 0x10000345, 8) = (unique, 0x1000033d, 8) + (const, 0x24, 8) | (unique, 0x10000345, 8) | (unique, 0x1000033d, 8), (const, 0x24, 8) | exact |
| 286 | 0x33f574 | (unique, 0x1000033d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000033d, 8) | (register, 0x4008, 8) | inferred |
| 287 | 0x33f574 | (unique, 0x23700, 8) = cast((unique, 0x10000345, 8)) | (unique, 0x23700, 8) | (unique, 0x10000345, 8) | inferred |
| 288 | 0x33f584 | (unique, 0x10000355, 8) = (unique, 0x1000034d, 8) + (const, 0x34, 8) | (unique, 0x10000355, 8) | (unique, 0x1000034d, 8), (const, 0x34, 8) | exact |
| 289 | 0x33f584 | *((unique, 0xc000, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49300, 4) | exact |
| 290 | 0x33f584 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x1af, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x1af, 4) | inferred |
| 291 | 0x33f584 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1af, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1af, 4) | inferred |
| 292 | 0x33f584 | (unique, 0x1000034d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000034d, 8) | (register, 0x4008, 8) | inferred |
| 293 | 0x33f584 | (unique, 0xc000, 8) = cast((unique, 0x10000355, 8)) | (unique, 0xc000, 8) | (unique, 0x10000355, 8) | inferred |
| 294 | 0x33f588 | (register, 0x4000, 4) = (ram, 0x321a90, 8)((unique, 0x81f00, 4), (unique, 0x49300, 4), (unique, 0x49300, 4), (register, 0x4018, 4), (register, 0x40b8, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x321a90, 8), (unique, 0x81f00, 4), (unique, 0x49300, 4), (un... | inferred |
| 295 | 0x33f588 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x1b1, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x1b1, 4) | inferred |
| 296 | 0x33f588 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1b1, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1b1, 4) | inferred |
| 297 | 0x33f58c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 298 | 0x33f58c | if ((unique, 0x31500, 1)) goto (ram, 0x33f5f8, 1) |  | (ram, 0x33f5f8, 1), (unique, 0x31500, 1) | inferred |
| 299 | 0x33f590 | (unique, 0x10000365, 8) = (unique, 0x1000035d, 8) + (const, 0x8, 8) | (unique, 0x10000365, 8) | (unique, 0x1000035d, 8), (const, 0x8, 8) | exact |
| 300 | 0x33f590 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 301 | 0x33f590 | (unique, 0x1000035d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000035d, 8) | (register, 0x4008, 8) | inferred |
| 302 | 0x33f590 | (unique, 0xc200, 8) = cast((unique, 0x10000365, 8)) | (unique, 0xc200, 8) | (unique, 0x10000365, 8) | inferred |
| 303 | 0x33f594 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x33f594 | if ((unique, 0x31400, 1)) goto (ram, 0x33f50c, 1) |  | (ram, 0x33f50c, 1), (unique, 0x31400, 1) | inferred |
| 305 | 0x33f5a0 | (unique, 0x10000375, 8) = (unique, 0x1000036d, 8) + (const, 0x2c, 8) | (unique, 0x10000375, 8) | (unique, 0x1000036d, 8), (const, 0x2c, 8) | exact |
| 306 | 0x33f5a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 307 | 0x33f5a0 | (unique, 0x1000036d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000036d, 8) | (register, 0x4008, 8) | inferred |
| 308 | 0x33f5a0 | (unique, 0xbc00, 8) = cast((unique, 0x10000375, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000375, 8) | inferred |
| 309 | 0x33f5a8 | (unique, 0x100000ec, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x100000ec, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 310 | 0x33f5ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000141, 8) | exact |
| 311 | 0x33f5ac | (unique, 0x10000141, 8) = ptrsub((ram, 0x990100, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (ram, 0x990100, 8), (const, 0x0, 8) | inferred |
| 312 | 0x33f5b0 | (unique, 0x31500, 1) = int_equal((unique, 0x100000ec, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x100000ec, 1), (const, 0x0, 1) | inferred |
| 313 | 0x33f5b0 | if ((unique, 0x31500, 1)) goto (ram, 0x33f640, 1) |  | (ram, 0x33f640, 1), (unique, 0x31500, 1) | inferred |
| 314 | 0x33f5b4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 315 | 0x33f5b4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 316 | 0x33f5b8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 317 | 0x33f5b8 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 318 | 0x33f5bc | (register, 0x4000, 8) = int_mult((register, 0x4048, 8), (register, 0x4050, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 319 | 0x33f5c0 | branch((ram, 0x33f688, 1)) |  | (ram, 0x33f688, 1) | inferred |
| 320 | 0x33f5c4 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0xf00, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0xf00, 4) | inferred |
| 321 | 0x33f5c8 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x100, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x100, 4) | exact |
| 322 | 0x33f5c8 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 323 | 0x33f5d0 | (register, 0x105, 1) = int_less((const, 0x5, 4), (unique, 0x100000e7, 4)) | (register, 0x105, 1) | (const, 0x5, 4), (unique, 0x100000e7, 4) | inferred |
| 324 | 0x33f5d0 | (unique, 0x100000e7, 4) = int_right((unique, 0x78c00, 4), (const, 0x8, 4)) | (unique, 0x100000e7, 4) | (unique, 0x78c00, 4), (const, 0x8, 4) | inferred |
| 325 | 0x33f5d4 | if ((register, 0x105, 1)) goto (ram, 0x33f5e8, 1) |  | (ram, 0x33f5e8, 1), (register, 0x105, 1) | inferred |
| 326 | 0x33f5d8 | (unique, 0x81900, 4) = int_right((unique, 0x78c00, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x78c00, 4), (const, 0x8, 4) | inferred |
| 327 | 0x33f5e0 | (unique, 0x50200, 8) = int_zext((unique, 0x100000ed, 4)) | (unique, 0x50200, 8) | (unique, 0x100000ed, 4) | inferred |
| 328 | 0x33f5e0 | (unique, 0x50400, 4) = int_right((const, 0x37, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x37, 4), (unique, 0x50200, 8) | inferred |
| 329 | 0x33f5e0 | (unique, 0x100000ed, 4) = int_and((unique, 0x81900, 4), (const, 0x1f, 4)) | (unique, 0x100000ed, 4) | (unique, 0x81900, 4), (const, 0x1f, 4) | inferred |
| 330 | 0x33f5e4 | (unique, 0x30a00, 4) = int_and((unique, 0x50400, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x50400, 4), (const, 0x1, 4) | inferred |
| 331 | 0x33f5e4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 332 | 0x33f5e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x33f62c, 1) |  | (ram, 0x33f62c, 1), (unique, 0x30c00, 1) | inferred |
| 333 | 0x33f5ec | (unique, 0x53700, 4) = copy((const, 0x8000000d, 4)) | (unique, 0x53700, 4) | (const, 0x8000000d, 4) | inferred |
| 334 | 0x33f5f4 | branch((ram, 0x33f600, 1)) |  | (ram, 0x33f600, 1) | inferred |
| 335 | 0x33f5fc | (register, 0x4000, 4) = copy((const, 0x8000000f, 4)) | (register, 0x4000, 4) | (const, 0x8000000f, 4) | inferred |
| 336 | 0x33f600 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (register, 0x4000, 4) | inferred |
| 337 | 0x33f600 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x53700, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x53700, 4) | inferred |
| 338 | 0x33f600 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x246, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x246, 4) | inferred |
| 339 | 0x33f600 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 340 | 0x33f600 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x246, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x246, 4) | inferred |
| 341 | 0x33f600 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 342 | 0x33f600 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x246, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x246, 4) | inferred |
| 343 | 0x33f600 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 344 | 0x33f608 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 345 | 0x33f60c | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 346 | 0x33f60c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x251, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x251, 4) | inferred |
| 347 | 0x33f60c | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x4000, 4), (const, 0x251, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x4000, 4), (const, 0x251, 4) | inferred |
| 348 | 0x33f60c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x251, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x251, 4) | inferred |
| 349 | 0x33f60c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x251, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x251, 4) | inferred |
| 350 | 0x33f614 | (ram, 0x990100, 8) = copy((ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8) | inferred |
| 351 | 0x33f614 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 352 | 0x33f628 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 353 | 0x33f628 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 354 | 0x33f628 | (ram, 0x990100, 8) = copy((ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8) | inferred |
| 355 | 0x33f628 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 356 | 0x33f628 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 357 | 0x33f628 | (ram, 0x990100, 8) = copy((ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8) | inferred |
| 358 | 0x33f628 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 359 | 0x33f628 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 360 | 0x33f628 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 361 | 0x33f628 | (ram, 0x990100, 8) = copy((ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8) | inferred |
| 362 | 0x33f628 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 363 | 0x33f628 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 364 | 0x33f628 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 365 | 0x33f628 | (ram, 0x990100, 8) = copy((ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8) | inferred |
| 366 | 0x33f628 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 367 | 0x33f628 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 368 | 0x33f628 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 369 | 0x33f628 | (ram, 0x990100, 8) = copy((ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8) | inferred |
| 370 | 0x33f628 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 371 | 0x33f628 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 372 | 0x33f628 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 373 | 0x33f628 | (ram, 0x990100, 8) = copy((ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8) | inferred |
| 374 | 0x33f628 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 375 | 0x33f628 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 376 | 0x33f628 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 377 | 0x33f628 | (ram, 0x990100, 8) = copy((ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8) | inferred |
| 378 | 0x33f628 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 379 | 0x33f628 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 380 | 0x33f628 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 381 | 0x33f628 | (ram, 0x990100, 8) = copy((ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8) | inferred |
| 382 | 0x33f628 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 383 | 0x33f628 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 384 | 0x33f630 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 385 | 0x33f630 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100002f9, 8), (const, 0x28, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100002f9, 8), (const, 0x28, 8) | inferred |
| 386 | 0x33f630 | (unique, 0x100002f9, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100002f9, 8) | (unique, 0x6bc00, 8) | inferred |
| 387 | 0x33f638 | (unique, 0xda00, 8) = int_mult((unique, 0x6bc00, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (unique, 0x6bc00, 8), (const, 0x4, 8) | inferred |
| 388 | 0x33f638 | (unique, 0xe300, 8) = ptradd((unique, 0x10000101, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000101, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 389 | 0x33f638 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000301, 8) | exact |
| 390 | 0x33f638 | (unique, 0x10000101, 8) = ptrsub((const, 0x0, 8), (const, 0x80be20, 8)) | (unique, 0x10000101, 8) | (const, 0x0, 8), (const, 0x80be20, 8) | inferred |
| 391 | 0x33f638 | (unique, 0x10000301, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000301, 8) | (unique, 0xe300, 8) | inferred |
| 392 | 0x33f63c | branch((ram, 0x33f55c, 1)) |  | (ram, 0x33f55c, 1) | inferred |
| 393 | 0x33f640 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 394 | 0x33f644 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 395 | 0x33f648 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 396 | 0x33f64c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 397 | 0x33f650 | (unique, 0x7f00, 4) = int_right((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 398 | 0x33f650 | (unique, 0x5a100, 4) = int_or((unique, 0x78c00, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x78c00, 4), (unique, 0x7f00, 4) | inferred |
| 399 | 0x33f654 | (unique, 0x7f00, 4) = int_right((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 400 | 0x33f654 | (unique, 0x5a100, 4) = int_or((unique, 0x78c00, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x78c00, 4), (unique, 0x7f00, 4) | inferred |
| 401 | 0x33f658 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x8, 4) | inferred |
| 402 | 0x33f658 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 403 | 0x33f65c | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x8, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x8, 4) | inferred |
| 404 | 0x33f65c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 405 | 0x33f660 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 406 | 0x33f660 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 407 | 0x33f664 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 408 | 0x33f664 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 409 | 0x33f668 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 410 | 0x33f668 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 411 | 0x33f66c | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x2, 4) | inferred |
| 412 | 0x33f66c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 413 | 0x33f670 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | inferred |
| 414 | 0x33f670 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 415 | 0x33f674 | (unique, 0x7f00, 4) = int_right((unique, 0x5a100, 4), (const, 0x1, 4)) | (unique, 0x7f00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | inferred |
| 416 | 0x33f674 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7f00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7f00, 4) | inferred |
| 417 | 0x33f678 | (unique, 0x4fd00, 4) = int_mult((unique, 0x5a100, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x5a100, 4), (const, 0x4, 4) | inferred |
| 418 | 0x33f67c | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x4, 4) | exact |
| 419 | 0x33f680 | (unique, 0x22f00, 4) = (unique, 0x5a100, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x5a100, 4), (const, 0x1, 4) | exact |
| 420 | 0x33f684 | (unique, 0x55e00, 4) = int_mult((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 421 | 0x33f684 | (register, 0x4000, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4000, 8) | (unique, 0x55e00, 4) | inferred |
| 422 | 0x33f688 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 423 | 0x33f688 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 424 | 0x33f688 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x1d0, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x1d0, 4) | inferred |
| 425 | 0x33f688 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1d0, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1d0, 4) | inferred |
| 426 | 0x33f68c | (unique, 0x10000385, 8) = (unique, 0x1000037d, 8) + (const, 0x8, 8) | (unique, 0x10000385, 8) | (unique, 0x1000037d, 8), (const, 0x8, 8) | exact |
| 427 | 0x33f68c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 428 | 0x33f68c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x1d2, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x1d2, 4) | inferred |
| 429 | 0x33f68c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1d2, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1d2, 4) | inferred |
| 430 | 0x33f68c | (unique, 0x1000037d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000037d, 8) | (register, 0x4008, 8) | inferred |
| 431 | 0x33f68c | (unique, 0xc200, 8) = cast((unique, 0x10000385, 8)) | (unique, 0xc200, 8) | (unique, 0x10000385, 8) | inferred |
| 432 | 0x33f690 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 433 | 0x33f690 | if ((unique, 0x31400, 1)) goto (ram, 0x33f50c, 1) |  | (ram, 0x33f50c, 1), (unique, 0x31400, 1) | inferred |
| 434 | 0x33f694 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 435 | 0x33f698 | (unique, 0x10000395, 8) = (unique, 0x1000038d, 8) + (const, 0x24, 8) | (unique, 0x10000395, 8) | (unique, 0x1000038d, 8), (const, 0x24, 8) | exact |
| 436 | 0x33f698 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 437 | 0x33f698 | (unique, 0x1000038d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000038d, 8) | (register, 0x4008, 8) | inferred |
| 438 | 0x33f698 | (unique, 0xc000, 8) = cast((unique, 0x10000395, 8)) | (unique, 0xc000, 8) | (unique, 0x10000395, 8) | inferred |
| 439 | 0x33f69c | (unique, 0x100003a5, 8) = (unique, 0x1000039d, 8) + (const, 0x1c, 8) | (unique, 0x100003a5, 8) | (unique, 0x1000039d, 8), (const, 0x1c, 8) | exact |
| 440 | 0x33f69c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 441 | 0x33f69c | (unique, 0x1000039d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000039d, 8) | (register, 0x4008, 8) | inferred |
| 442 | 0x33f69c | (unique, 0xc000, 8) = cast((unique, 0x100003a5, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a5, 8) | inferred |
| 443 | 0x33f6a4 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 444 | 0x33f6a4 | (register, 0x4008, 8) = int_zext((unique, 0x100003ad, 4)) | (register, 0x4008, 8) | (unique, 0x100003ad, 4) | inferred |
| 445 | 0x33f6a4 | (unique, 0x100003ad, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x100003ad, 4) | (unique, 0x55e00, 4) | inferred |
| 446 | 0x33f6a8 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 447 | 0x33f6a8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1e8, 4) | inferred |
| 448 | 0x33f6a8 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x1e8, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x1e8, 4) | inferred |
| 449 | 0x33f6a8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1e8, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1e8, 4) | inferred |
| 450 | 0x33f6b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 451 | 0x33f6b4 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 452 | 0x33f6b4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1f3, 4) | inferred |
| 453 | 0x33f6b4 | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x4000, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x4000, 4), (const, 0x1f3, 4) | inferred |
| 454 | 0x33f6b4 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x1f3, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x1f3, 4) | inferred |
| 455 | 0x33f6b4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1f3, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1f3, 4) | inferred |
| 456 | 0x33f6b8 | (unique, 0x100003b9, 8) = (unique, 0x100003b1, 8) + (const, 0x30, 8) | (unique, 0x100003b9, 8) | (unique, 0x100003b1, 8), (const, 0x30, 8) | exact |
| 457 | 0x33f6b8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 458 | 0x33f6b8 | (unique, 0x100003c9, 8) = (unique, 0x100003c1, 8) + (const, 0x34, 8) | (unique, 0x100003c9, 8) | (unique, 0x100003c1, 8), (const, 0x34, 8) | exact |
| 459 | 0x33f6b8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 460 | 0x33f6b8 | (unique, 0x100003b1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003b1, 8) | (register, 0x4008, 8) | inferred |
| 461 | 0x33f6b8 | (unique, 0xef00, 8) = cast((unique, 0x100003b9, 8)) | (unique, 0xef00, 8) | (unique, 0x100003b9, 8) | inferred |
| 462 | 0x33f6b8 | (unique, 0x100003c1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003c1, 8) | (register, 0x4008, 8) | inferred |
| 463 | 0x33f6b8 | (unique, 0x47f00, 8) = cast((unique, 0x100003c9, 8)) | (unique, 0x47f00, 8) | (unique, 0x100003c9, 8) | inferred |
| 464 | 0x33f6c0 | (unique, 0x100003d9, 8) = (unique, 0x100003d1, 8) + (const, 0x18, 8) | (unique, 0x100003d9, 8) | (unique, 0x100003d1, 8), (const, 0x18, 8) | exact |
| 465 | 0x33f6c0 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 466 | 0x33f6c0 | (unique, 0x100003e9, 8) = (unique, 0x100003e1, 8) + (const, 0x1c, 8) | (unique, 0x100003e9, 8) | (unique, 0x100003e1, 8), (const, 0x1c, 8) | exact |
| 467 | 0x33f6c0 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 468 | 0x33f6c0 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x201, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x201, 4) | inferred |
| 469 | 0x33f6c0 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x203, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x203, 4) | inferred |
| 470 | 0x33f6c0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x201, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x201, 4) | inferred |
| 471 | 0x33f6c0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x203, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x203, 4) | inferred |
| 472 | 0x33f6c0 | (unique, 0x100003d1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003d1, 8) | (register, 0x4008, 8) | inferred |
| 473 | 0x33f6c0 | (unique, 0xef00, 8) = cast((unique, 0x100003d9, 8)) | (unique, 0xef00, 8) | (unique, 0x100003d9, 8) | inferred |
| 474 | 0x33f6c0 | (unique, 0x100003e1, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003e1, 8) | (register, 0x4008, 8) | inferred |
| 475 | 0x33f6c0 | (unique, 0x73e00, 8) = cast((unique, 0x100003e9, 8)) | (unique, 0x73e00, 8) | (unique, 0x100003e9, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x33f3a0\n0x33f3c4"]
    BB1["Block 1\n0x33f3c8\n0x33f3d4"]
    BB2["Block 2\n0x33f3d8\n0x33f3e8"]
    BB3["Block 3\n0x33f3ec\n0x33f3ec"]
    BB4["Block 4\n0x33f3f0\n0x33f3f4"]
    BB5["Block 5\n0x33f610\n0x33f628"]
    BB6["Block 6\n0x33f3f8\n0x33f400"]
    BB7["Block 7\n0x33f614\n0x33f628"]
    BB8["Block 8\n0x33f404\n0x33f408"]
    BB9["Block 9\n0x33f614\n0x33f628"]
    BB10["Block 10\n0x33f40c\n0x33f420"]
    BB11["Block 11\n0x33f424\n0x33f454"]
    BB12["Block 12\n0x33f458\n0x33f458"]
    BB13["Block 13\n0x33f45c\n0x33f48c"]
    BB14["Block 14\n0x33f490\n0x33f49c"]
    BB15["Block 15\n0x33f4a0\n0x33f4a8"]
    BB16["Block 16\n0x33f4ac\n0x33f4ac"]
    BB17["Block 17\n0x33f4b0\n0x33f4b8"]
    BB18["Block 18\n0x33f4bc\n0x33f4dc"]
    BB19["Block 19\n0x33f4dc\n0x33f4dc"]
    BB20["Block 20\n0x33f4dc\n0x33f628"]
    BB21["Block 21\n0x33f4f4\n0x33f4fc"]
    BB22["Block 22\n0x33f508\n0x33f508"]
    BB23["Block 23\n0x33f540\n0x33f554"]
    BB24["Block 24\n0x33f5c4\n0x33f5d4"]
    BB25["Block 25\n0x33f5d8\n0x33f5e4"]
    BB26["Block 26\n0x33f62c\n0x33f63c"]
    BB27["Block 27\n0x33f5e8\n0x33f5f4"]
    BB28["Block 28\n0x33f558\n0x33f558"]
    BB29["Block 29\n0x33f55c\n0x33f58c"]
    BB30["Block 30\n0x33f590\n0x33f594"]
    BB31["Block 31\n0x33f598\n0x33f5b0"]
    BB32["Block 32\n0x33f640\n0x33f684"]
    BB33["Block 33\n0x33f5b4\n0x33f5c0"]
    BB34["Block 34\n0x33f688\n0x33f690"]
    BB35["Block 35\n0x33f614\n0x33f6c4"]
    BB36["Block 36\n0x33f5f8\n0x33f5fc"]
    BB37["Block 37\n0x33f600\n0x33f628"]
    BB38["Block 38\n0x33f500\n0x33f500"]
    BB39["Block 39\n0x33f538\n0x33f628"]
    BB40["Block 40\n0x33f50c\n0x33f514"]
    BB41["Block 41\n0x33f518\n0x33f520"]
    BB42["Block 42\n0x33f524\n0x33f524"]
    BB43["Block 43\n0x33f528\n0x33f530"]
    BB44["Block 44\n0x33f534\n0x33f628"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB35
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB35
    BB8 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB21 -->|"branch false"| BB38
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB40
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"fallthrough"| BB37
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB36
    BB30 -->|"branch false"| BB40
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB36 -->|"fallthrough"| BB37
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33f3a0 | 0x33f3c4 | 0 | 1 |
| 1 | 0x33f3c8 | 0x33f3d4 | 2 | 2 |
| 2 | 0x33f3d8 | 0x33f3e8 | 1 | 2 |
| 3 | 0x33f3ec | 0x33f3ec | 1 | 2 |
| 4 | 0x33f3f0 | 0x33f3f4 | 1 | 2 |
| 5 | 0x33f610 | 0x33f628 | 1 | 0 |
| 6 | 0x33f3f8 | 0x33f400 | 1 | 2 |
| 7 | 0x33f614 | 0x33f628 | 1 | 0 |
| 8 | 0x33f404 | 0x33f408 | 1 | 2 |
| 9 | 0x33f614 | 0x33f628 | 1 | 0 |
| 10 | 0x33f40c | 0x33f420 | 1 | 2 |
| 11 | 0x33f424 | 0x33f454 | 1 | 2 |
| 12 | 0x33f458 | 0x33f458 | 1 | 1 |
| 13 | 0x33f45c | 0x33f48c | 2 | 2 |
| 14 | 0x33f490 | 0x33f49c | 3 | 2 |
| 15 | 0x33f4a0 | 0x33f4a8 | 1 | 1 |
| 16 | 0x33f4ac | 0x33f4ac | 2 | 2 |
| 17 | 0x33f4b0 | 0x33f4b8 | 1 | 1 |
| 18 | 0x33f4bc | 0x33f4dc | 2 | 2 |
| 19 | 0x33f4dc | 0x33f4dc | 1 | 1 |
| 20 | 0x33f4dc | 0x33f628 | 2 | 0 |
| 21 | 0x33f4f4 | 0x33f4fc | 2 | 2 |
| 22 | 0x33f508 | 0x33f508 | 1 | 2 |
| 23 | 0x33f540 | 0x33f554 | 1 | 2 |
| 24 | 0x33f5c4 | 0x33f5d4 | 1 | 2 |
| 25 | 0x33f5d8 | 0x33f5e4 | 1 | 2 |
| 26 | 0x33f62c | 0x33f63c | 1 | 1 |
| 27 | 0x33f5e8 | 0x33f5f4 | 2 | 1 |
| 28 | 0x33f558 | 0x33f558 | 1 | 1 |
| 29 | 0x33f55c | 0x33f58c | 2 | 2 |
| 30 | 0x33f590 | 0x33f594 | 1 | 2 |
| 31 | 0x33f598 | 0x33f5b0 | 1 | 2 |
| 32 | 0x33f640 | 0x33f684 | 1 | 1 |
| 33 | 0x33f5b4 | 0x33f5c0 | 1 | 1 |
| 34 | 0x33f688 | 0x33f690 | 2 | 2 |
| 35 | 0x33f614 | 0x33f6c4 | 1 | 0 |
| 36 | 0x33f5f8 | 0x33f5fc | 1 | 1 |
| 37 | 0x33f600 | 0x33f628 | 2 | 0 |
| 38 | 0x33f500 | 0x33f500 | 1 | 2 |
| 39 | 0x33f538 | 0x33f628 | 1 | 0 |
| 40 | 0x33f50c | 0x33f514 | 4 | 2 |
| 41 | 0x33f518 | 0x33f520 | 1 | 1 |
| 42 | 0x33f524 | 0x33f524 | 2 | 2 |
| 43 | 0x33f528 | 0x33f530 | 1 | 1 |
| 44 | 0x33f534 | 0x33f628 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x33f3a0\n0x33f3c7"]
    BB1["Block 1\n0x33f3c8\n0x33f3d7"]
    BB2["Block 2\n0x33f3d8\n0x33f3eb"]
    BB3["Block 3\n0x33f3ec\n0x33f3ef"]
    BB4["Block 4\n0x33f3f0\n0x33f3f7"]
    BB5["Block 5\n0x33f3f8\n0x33f403"]
    BB6["Block 6\n0x33f404\n0x33f40b"]
    BB7["Block 7\n0x33f40c\n0x33f423"]
    BB8["Block 8\n0x33f424\n0x33f457"]
    BB9["Block 9\n0x33f458\n0x33f45b"]
    BB10["Block 10\n0x33f45c\n0x33f48f"]
    BB11["Block 11\n0x33f490\n0x33f49f"]
    BB12["Block 12\n0x33f4a0\n0x33f4ab"]
    BB13["Block 13\n0x33f4ac\n0x33f4af"]
    BB14["Block 14\n0x33f4b0\n0x33f4bb"]
    BB15["Block 15\n0x33f4bc\n0x33f4f3"]
    BB16["Block 16\n0x33f4f4\n0x33f4ff"]
    BB17["Block 17\n0x33f500\n0x33f503"]
    BB18["Block 18\n0x33f504\n0x33f507"]
    BB19["Block 19\n0x33f508\n0x33f50b"]
    BB20["Block 20\n0x33f50c\n0x33f517"]
    BB21["Block 21\n0x33f518\n0x33f523"]
    BB22["Block 22\n0x33f524\n0x33f527"]
    BB23["Block 23\n0x33f528\n0x33f533"]
    BB24["Block 24\n0x33f534\n0x33f537"]
    BB25["Block 25\n0x33f538\n0x33f53f"]
    BB26["Block 26\n0x33f540\n0x33f557"]
    BB27["Block 27\n0x33f558\n0x33f55b"]
    BB28["Block 28\n0x33f55c\n0x33f58f"]
    BB29["Block 29\n0x33f590\n0x33f597"]
    BB30["Block 30\n0x33f598\n0x33f5b3"]
    BB31["Block 31\n0x33f5b4\n0x33f5c3"]
    BB32["Block 32\n0x33f5c4\n0x33f5d7"]
    BB33["Block 33\n0x33f5d8\n0x33f5e7"]
    BB34["Block 34\n0x33f5e8\n0x33f5f7"]
    BB35["Block 35\n0x33f5f8\n0x33f5ff"]
    BB36["Block 36\n0x33f600\n0x33f60f"]
    BB37["Block 37\n0x33f610\n0x33f613"]
    BB38["Block 38\n0x33f614\n0x33f62b"]
    BB39["Block 39\n0x33f62c\n0x33f63f"]
    BB40["Block 40\n0x33f640\n0x33f687"]
    BB41["Block 41\n0x33f688\n0x33f693"]
    BB42["Block 42\n0x33f694\n0x33f6c7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB37
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB38
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB38
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB25
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB25
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB38
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB35
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB20
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB40
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB41
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB39 -->|"UNCONDITIONAL JUMP"| BB28
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB20
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33f3a0 | 0x33f3c7 | 10 |
| 1 | 0x33f3c8 | 0x33f3d7 | 4 |
| 2 | 0x33f3d8 | 0x33f3eb | 5 |
| 3 | 0x33f3ec | 0x33f3ef | 1 |
| 4 | 0x33f3f0 | 0x33f3f7 | 2 |
| 5 | 0x33f3f8 | 0x33f403 | 3 |
| 6 | 0x33f404 | 0x33f40b | 2 |
| 7 | 0x33f40c | 0x33f423 | 6 |
| 8 | 0x33f424 | 0x33f457 | 13 |
| 9 | 0x33f458 | 0x33f45b | 1 |
| 10 | 0x33f45c | 0x33f48f | 13 |
| 11 | 0x33f490 | 0x33f49f | 4 |
| 12 | 0x33f4a0 | 0x33f4ab | 3 |
| 13 | 0x33f4ac | 0x33f4af | 1 |
| 14 | 0x33f4b0 | 0x33f4bb | 3 |
| 15 | 0x33f4bc | 0x33f4f3 | 14 |
| 16 | 0x33f4f4 | 0x33f4ff | 3 |
| 17 | 0x33f500 | 0x33f503 | 1 |
| 18 | 0x33f504 | 0x33f507 | 1 |
| 19 | 0x33f508 | 0x33f50b | 1 |
| 20 | 0x33f50c | 0x33f517 | 3 |
| 21 | 0x33f518 | 0x33f523 | 3 |
| 22 | 0x33f524 | 0x33f527 | 1 |
| 23 | 0x33f528 | 0x33f533 | 3 |
| 24 | 0x33f534 | 0x33f537 | 1 |
| 25 | 0x33f538 | 0x33f53f | 2 |
| 26 | 0x33f540 | 0x33f557 | 6 |
| 27 | 0x33f558 | 0x33f55b | 1 |
| 28 | 0x33f55c | 0x33f58f | 13 |
| 29 | 0x33f590 | 0x33f597 | 2 |
| 30 | 0x33f598 | 0x33f5b3 | 7 |
| 31 | 0x33f5b4 | 0x33f5c3 | 4 |
| 32 | 0x33f5c4 | 0x33f5d7 | 5 |
| 33 | 0x33f5d8 | 0x33f5e7 | 4 |
| 34 | 0x33f5e8 | 0x33f5f7 | 4 |
| 35 | 0x33f5f8 | 0x33f5ff | 2 |
| 36 | 0x33f600 | 0x33f60f | 4 |
| 37 | 0x33f610 | 0x33f613 | 1 |
| 38 | 0x33f614 | 0x33f62b | 6 |
| 39 | 0x33f62c | 0x33f63f | 5 |
| 40 | 0x33f640 | 0x33f687 | 18 |
| 41 | 0x33f688 | 0x33f693 | 3 |
| 42 | 0x33f694 | 0x33f6c7 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 8 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 2 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 23 | 28 |
| 23 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 31 | 34 |
| 2 | 35 |
| 29 | 36 |
| 23 | 37 |
| 21 | 38 |
| 38 | 39 |
| 21 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPixels | void * |
| parameter | rasterIn | void * |
| parameter | accessMode | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b900, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002c9, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000475, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x321a90, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLRasterLock["_rwOpenGLRasterLock"]
    None_callee[""]
    _rwOpenGLRasterLock --->|"indirect"| None_callee
    emu_glReadPixels_callee["emu_glReadPixels"]
    _rwOpenGLRasterLock -->|"call"| emu_glReadPixels_callee
    _rwOpenGLDescribeMipLevel_callee["_rwOpenGLDescribeMipLevel"]
    _rwOpenGLRasterLock -->|"call"| _rwOpenGLDescribeMipLevel_callee
    _rwerror_callee["_rwerror"]
    _rwOpenGLRasterLock -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwOpenGLRasterLock -->|"call"| RwErrorSet_callee
    None_callee[""]
    _rwOpenGLRasterLock --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _rwOpenGLRasterLock -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwOpenGLRasterLock -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33f440` | Yes | No |  |
| `emu_glReadPixels` | `—` | `0x32b900` | `0x33f478` | No | Yes | emu_glReadPixels |
| `_rwOpenGLDescribeMipLevel` | `—` | `0x321a90` | `0x33f588` | No | Yes | _rwOpenGLDescribeMipLevel |
| `_rwerror` | `—` | `0x32c620` | `0x33f600` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x33f60c` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33f688` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x33f6a8` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x33f6b4` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x921fe8` | — | — | DATA | No | Yes |
| `0x866ef8` | — | — | INDIRECTION | No | Yes |
| `0x8885c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | _rwOpenGLRasterLock | — | WRITE | Yes | Yes |
