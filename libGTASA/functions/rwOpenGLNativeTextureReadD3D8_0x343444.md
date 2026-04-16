# Function: `_rwOpenGLNativeTextureReadD3D8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x343444` |
| **Signature** | `RwBool _rwOpenGLNativeTextureReadD3D8(void * inStream, void * inTexture)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 427 |
| **Body Range** | `0x343444` .. `0x343aef` |

## Function Metadata

**Comment:**

d3d8tex.cpp:308
DWARF DIE: 26fd7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x343444
 * Signature: RwBool _rwOpenGLNativeTextureReadD3D8(void * inStream, void * inTexture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: RwRasterLock @ 0x3318d0 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: RwRasterUnlock @ 0x329db0 | (global)
 * CALLEE: RwRasterGetNumLevels @ 0x321d20 | (global)
 * CALLEE: RwStreamSkip @ 0x325310 | (global)
 * CALLEE: RwImageCreate @ 0x3193a0 | (global)
 * CALLEE: RwImageAllocatePixels @ 0x330c20 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwRasterSetFromImage @ 0x325080 | (global)
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * CALLEE: _rwD3D8PixelToRGB @ 0x3432bc | (global)
 * CALLEE: RwTextureCreate @ 0x31f950 | (global)
 * CALLEE: RwTextureSetName @ 0x325fc0 | (global)
 * CALLEE: RwTextureSetMaskName @ 0x32d470 | (global)
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: byte | byte
 * TYPE: uint[2] | uint[2
 * TYPE: RwTexture * | RwTexture
 * TYPE: ushort | ushort
 * TYPE: RwImage * | RwImage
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
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: char | char
 */

/* d3d8tex.cpp:308
   DWARF DIE: 26fd7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLNativeTextureReadD3D8(void *inStream,void *inTexture)

{
  RwUInt8 *pRVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  RwUInt32 RVar8;
  RwBool RVar9;
  RwInt32 RVar10;
  RwRaster *raster;
  RwUInt8 *pRVar11;
  void *pvVar12;
  RwImage *image;
  RwTexture *texture;
  byte bVar13;
  uint uVar14;
  int iVar15;
  ulong uVar16;
  RwUInt8 *pRVar17;
  uint uVar18;
  undefined4 *puVar19;
  uint uVar20;
  int iVar21;
  void *pixel;
  uint local_c8 [2];
  ushort local_c0;
  ushort local_be;
  byte local_bc;
  byte local_bb;
  byte local_ba;
  char local_b9;
  RwError local_b8;
  uint local_b0;
  uint local_ac;
  RwChar aRStack_a8 [32];
  RwChar aRStack_88 [32];
  long local_68;
  
                    /* Unresolved local var: RwChar * __dbFunctionName@[???]
                       Unresolved local var: RwStream * stream@[???]
                       Unresolved local var: RwRaster * raster@[???]
                       Unresolved local var: RwInt32 rasFormat@[???]
                       Unresolved local var: RwTexture * texture@[???]
                       Unresolved local var: _rwD3D8NativeTexture nativeTexture@[???]
                       Unresolved local var: _rwD3D8NativeRaster nativeRaster@[???] */
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  local_b0 = 8;
  RVar8 = RwStreamRead(inStream,(void *)((ulong)&local_b0 | 4),0x44);
  if (((RVar8 != 0x44) || (RVar8 = RwStreamRead(inStream,local_c8,0x10), RVar8 != 0x10)) ||
     (local_b9 != '\0')) {
LAB_003434b8:
    RVar9 = 0;
    goto LAB_003434bc;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 rasFormat@[???] */
  uVar14 = (uint)local_ba;
                    /* Begin: inline RwInt32 _rwD3D8FindCorrectRasterFormat(RwRasterType type,
                       RwInt32 flags)
                       Unresolved local var: RwUInt32 format@[???] */
  uVar20 = local_c8[0] & 0xff00;
  if (local_ba < 6) {
    uVar4 = 1 << (ulong)(local_ba & 0x1f);
    if ((uVar4 & 0x26) != 0) goto LAB_003435bc;
    if ((uVar4 & 0x11) == 0) goto LAB_0034355c;
    uVar4 = local_c8[0];
    if ((local_c8[0] & 0xf00) == 0) {
LAB_003435b4:
      uVar20 = uVar4 & 0xda00 | 0x500;
    }
    else {
      if ((local_c8[0] & 0x4000) != 0) {
        uVar20 = local_c8[0] & 0x9f00 | 0x2000;
      }
      if ((uVar20 >> 0xd & 1) == 0) {
        if (((uVar20 & 0xfff) == 0x400) || ((uVar20 & 0xfff) == 0x600)) {
          uVar20 = uVar20 | 0x600;
        }
      }
      else {
        uVar4 = uVar20;
        if ((uVar20 & 0xf00) != 0x600) goto LAB_003435b4;
        uVar20 = uVar20 & 0xd900 | 0x600;
      }
    }
  }
  else {
LAB_0034355c:
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_b8.pluginID = 0;
    local_b8.errorCode = _rwerror(-0x7ffffff3);
    RwErrorSet(&local_b8);
    uVar14 = (uint)local_ba;
  }
LAB_003435bc:
  local_c8[0] = local_c8[0] | 0x9000;
  raster = RwRasterCreate((uint)local_c0,(uint)local_be,(uint)local_bc,uVar20 | uVar14 | 0x9000);
  RVar9 = 0;
  if (raster != (RwRaster *)0x0) {
    bVar3 = raster->cFormat;
    if ((((uint)bVar3 << 8 == local_c8[0]) && (raster->width == (uint)local_c0)) &&
       (raster->height == (uint)local_be)) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwUInt32 autoMipmap@[???]
                       Unresolved local var: _rwGlRasterExt * ext@[???] */
      bVar13 = ((bVar3 | 0xef) ^ 0x10) & bVar3;
      raster->cFormat = bVar13;
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RwInt32 i@[???] */
      if (local_bb != 0) {
        iVar21 = 0;
        do {
                    /* Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: RwUInt8 * pixels@[???]
                       Unresolved local var: RwUInt32 size@[???] */
          pRVar11 = RwRasterLock(raster,(RwUInt8)iVar21,1);
          RVar8 = RwStreamRead(inStream,&local_b8,4);
          RVar10 = local_b8.pluginID;
          if (RVar8 != 4) goto LAB_00343aac;
          iVar5 = raster->height * raster->depth * raster->width;
          iVar15 = iVar5 + 7;
          if (-1 < iVar5) {
            iVar15 = iVar5;
          }
          if (iVar15 >> 3 < local_b8.pluginID) {
                    /* Begin: lexical_block_1_0_0_0 - Disjoint
                       Unresolved local var: RwUInt8 * garbageMem@[???]
                       Unresolved local var: RwUInt8 * garbage@[???] */
            pvVar12 = malloc((ulong)(uint)local_b8.pluginID);
            RVar8 = RwStreamRead(inStream,pvVar12,RVar10);
            if (RVar8 != local_b8.pluginID) {
              free(pvVar12);
              goto LAB_00343aac;
            }
            iVar5 = raster->height * raster->depth * raster->width;
            iVar15 = iVar5 + 7;
            if (-1 < iVar5) {
              iVar15 = iVar5;
            }
                    /* Begin: lexical_block_1_0_0_0_0
                       Unresolved local var: int x@[???] */
            if ((RVar8 * 3 >> 2 == iVar15 >> 3) && (0 < raster->height * raster->width)) {
              iVar15 = 0;
              pRVar17 = (RwUInt8 *)((long)pvVar12 + 2);
              do {
                iVar15 = iVar15 + 1;
                *pRVar11 = *pRVar17;
                pRVar11[1] = pRVar17[-1];
                pRVar1 = pRVar17 + -2;
                pRVar17 = pRVar17 + 4;
                pRVar11[2] = *pRVar1;
                pRVar11 = pRVar11 + 3;
              } while (iVar15 < raster->height * raster->width);
            }
            free(pvVar12);
          }
          else {
            RVar8 = RwStreamRead(inStream,pRVar11,local_b8.pluginID);
            if (RVar8 != local_b8.pluginID) goto LAB_00343aac;
          }
          RwRasterUnlock(raster);
          iVar21 = iVar21 + 1;
        } while (iVar21 < (int)(uint)local_bb);
        bVar13 = raster->cFormat;
      }
      raster->cFormat = bVar3 & 0x10 | bVar13;
    }
    else {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: RwInt32 i@[???] */
      if (local_bb != 0) {
        uVar20 = 0;
        do {
          RVar8 = RwStreamRead(inStream,&local_b8,4);
          if (RVar8 != 4) {
LAB_00343ad0:
            RwRasterDestroy(raster);
            goto LAB_003434b8;
          }
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: RwUInt32 size@[???] */
          RVar10 = RwRasterGetNumLevels(raster);
          if ((int)uVar20 < RVar10) {
                    /* Begin: lexical_block_2_0_0 - Disjoint
                       Unresolved local var: RwUInt32 width@[???]
                       Unresolved local var: RwUInt32 height@[???]
                       Unresolved local var: RwImage * image@[???] */
            uVar14 = (uint)(local_c0 >> (ulong)(uVar20 & 0x1f));
            uVar4 = (uint)(local_be >> (ulong)(uVar20 & 0x1f));
            if (uVar14 == 0) {
              uVar14 = 1;
            }
            if (uVar4 == 0) {
              uVar4 = 1;
            }
            if (local_b9 == '\0') {
              RVar10 = 0x20;
              if ((local_c8[0] & 0x6000) != 0) {
                RVar10 = 8;
              }
            }
            else {
              RVar10 = 0x20;
            }
            image = RwImageCreate(uVar14,uVar4,RVar10);
            if (image == (RwImage *)0x0) goto LAB_00343ad0;
            RwImageAllocatePixels(image);
            if ((local_c8[0] & 0x6000) == 0) {
                    /* Begin: lexical_block_2_0_0_0 - Disjoint
                       Unresolved local var: RwUInt8 * pixels@[???]
                       Unresolved local var: RwUInt32 y@[???]
                       Unresolved local var: RwUInt32 x@[???] */
              pvVar12 = (void *)(**(code **)((long)RwEngineInstance + 0x248))(local_b8.pluginID);
              if ((pvVar12 == (void *)0x0) ||
                 (RVar8 = RwStreamRead(inStream,pvVar12,local_b8.pluginID),
                 RVar8 != local_b8.pluginID)) {
                (**(code **)((long)RwEngineInstance + 0x250))(pvVar12);
                RwImageDestroy(image);
                goto LAB_00343ad0;
              }
              if (local_b9 == '\0') {
                    /* Begin: lexical_block_2_0_0_0_0
                       Unresolved local var: RwUInt32 stride@[???] */
                uVar6 = 0;
                if (uVar4 != 0) {
                  uVar6 = RVar8 / uVar4;
                }
                if ((local_c8[0] & 0xf00) == 0x600) {
                  uVar16 = 0;
                  do {
                    /* Begin: lexical_block_2_0_0_0_0_2
                       Unresolved local var: RwUInt32 * srcPixel@[???]
                       Unresolved local var: RwRGBA * dstPixel@[???] */
                    uVar18 = 0;
                    /* Begin: lexical_block_2_0_0_0_0_2_0 - Disjoint
                       Unresolved local var: RwUInt32 pixIn@[???] */
                    pRVar11 = image->cpPixels + (ulong)(uint)(image->stride * (int)uVar16) + 3;
                    puVar19 = (undefined4 *)((long)pvVar12 + (ulong)(uVar6 * (int)uVar16));
                    do {
                      uVar2 = *puVar19;
                      uVar18 = uVar18 + 1;
                      *pRVar11 = 0xff;
                      pRVar11[-1] = (RwUInt8)uVar2;
                      pRVar11[-3] = (RwUInt8)((uint)uVar2 >> 0x10);
                      pRVar11[-2] = (RwUInt8)((uint)uVar2 >> 8);
                      pRVar11 = pRVar11 + 4;
                      puVar19 = puVar19 + 1;
                    } while (uVar18 < uVar14);
                    uVar16 = uVar16 + 1;
                  } while (uVar16 < uVar4);
                }
                else if ((local_c8[0] & 0xf00) == 0x500) {
                  uVar16 = 0;
                  do {
                    /* Begin: lexical_block_2_0_0_0_0_0
                       Unresolved local var: RwRGBA * dstPixel@[???]
                       Unresolved local var: RwUInt32 * srcPixel@[???] */
                    uVar18 = 0;
                    pRVar11 = image->cpPixels + (uint)(image->stride * (int)uVar16);
                    puVar19 = (undefined4 *)((long)pvVar12 + (ulong)(uVar6 * (int)uVar16));
                    do {
                    /* Begin: lexical_block_2_0_0_0_0_0_0 - Disjoint
                       Unresolved local var: RwUInt32 pixIn@[???] */
                      uVar2 = *puVar19;
                      uVar18 = uVar18 + 1;
                      pRVar11[2] = (RwUInt8)uVar2;
                      *pRVar11 = (RwUInt8)((uint)uVar2 >> 0x10);
                      pRVar11[1] = (RwUInt8)((uint)uVar2 >> 8);
                      pRVar11[3] = (RwUInt8)((uint)uVar2 >> 0x18);
                      pRVar11 = pRVar11 + 4;
                      puVar19 = puVar19 + 1;
                    } while (uVar18 < uVar14);
                    uVar16 = uVar16 + 1;
                  } while (uVar16 < uVar4);
                }
                else {
                    /* Begin: lexical_block_2_0_0_0_0_1
                       Unresolved local var: RwUInt32 pixelSize@[???] */
                  uVar16 = 0;
                  bVar3 = local_bc >> 3;
                  do {
                    /* Begin: lexical_block_2_0_0_0_0_1_0
                       Unresolved local var: RwRGBA * dstPixel@[???]
                       Unresolved local var: RwUInt8 * srcPixel@[???] */
                    uVar18 = 0;
                    pRVar11 = image->cpPixels + (uint)(image->stride * (int)uVar16);
                    pixel = (void *)((long)pvVar12 + (ulong)(uVar6 * (int)uVar16));
                    do {
                      _rwD3D8PixelToRGB(pRVar11,pixel,local_c8[0]);
                      uVar18 = uVar18 + 1;
                      pRVar11 = pRVar11 + 4;
                      pixel = (void *)((long)pixel + (ulong)bVar3);
                    } while (uVar18 < uVar14);
                    uVar16 = uVar16 + 1;
                  } while (uVar16 < uVar4);
                }
              }
              (**(code **)((long)RwEngineInstance + 0x250))(pvVar12);
            }
            RwRasterLock(raster,(RwUInt8)uVar20,1);
            RwRasterSetFromImage(raster,image);
            RwRasterUnlock(raster);
            RwImageDestroy(image);
          }
          else {
            RwStreamSkip(inStream,local_b8.pluginID);
          }
          uVar20 = uVar20 + 1;
        } while ((int)uVar20 < (int)(uint)local_bb);
      }
    }
    texture = RwTextureCreate(raster);
    if (texture == (RwTexture *)0x0) {
      RwRasterDestroy(raster);
LAB_00343aac:
      RVar9 = 0;
    }
    else {
      texture->filterAddressing =
           texture->filterAddressing & 0xffff0000 | local_ac & 0xff | local_ac & 0xf00 |
           local_ac & 0xf000;
      RwTextureSetName(texture,aRStack_a8);
      RwTextureSetMaskName(texture,aRStack_88);
      RVar9 = 1;
      *(RwTexture **)inTexture = texture;
    }
  }
LAB_003434bc:
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return RVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x343464` | **CALLOTHER** | `(unique, 0x10000132, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x343468` | **INT_ADD** | `(unique, 0x10000364, 8)` | `(unique, 0x10000132, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x343468` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x343468` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000364, 8)` | Type cast without changing bit representation |
| 4 | `0x34346c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x343478` | **INT_OR** | `(unique, 0x10000374, 8)` | `(unique, 0x1000036c, 8), (const, 0x4, 8)` | Bitwise OR |
| 6 | `0x343478` | **CAST** | `(unique, 0x1000036c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7 | `0x343478` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000374, 8)` | Type cast without changing bit representation |
| 8 | `0x343488` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 9 | `0x34348c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 10 | `0x34348c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x34348c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x34348c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x34348c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x34348c` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x34348c` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x34348c` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x34348c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x34348c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x34348c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x34348c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x34348c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x34348c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x343490` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x44, 4)` | Integer inequality comparison (!=) |
| 24 | `0x343494` | **CBRANCH** | `` | `(ram, 0x3434b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x343498` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3434a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 27 | `0x3434a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3434a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3434a4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3434a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3434a4` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3434a4` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3434a4` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3434a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3434a4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3434a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3434a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3434a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3434a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3434a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 41 | `0x3434ac` | **CBRANCH** | `` | `(ram, 0x3434b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3434b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x3434b4` | **CBRANCH** | `` | `(ram, 0x3434ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3434b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3434b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3434b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3434b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3434b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3434b8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3434b8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x3434bc` | **INT_ADD** | `(unique, 0x10000440, 8)` | `(unique, 0x10000132, 8), (const, 0x28, 8)` | Integer addition |
| 52 | `0x3434bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x3434bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3434bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3434bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3434bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3434bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3434bc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3434bc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x100001ff, 4), (register, 0x4000, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3434bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000440, 8)` | Type cast without changing bit representation |
| 61 | `0x3434c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 62 | `0x3434c8` | **CBRANCH** | `` | `(ram, 0x343aec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3434e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 64 | `0x3434e8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 65 | `0x3434e8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 66 | `0x3434ec` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff46, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x3434f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xff00, 4)` | Bitwise AND |
| 68 | `0x3434fc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| 69 | `0x3434fc` | **CBRANCH** | `` | `(ram, 0x34355c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x343504` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 71 | `0x343504` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x343504` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 73 | `0x343504` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff46, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0x34350c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x26, 4)` | Bitwise AND |
| 75 | `0x343510` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x343510` | **CBRANCH** | `` | `(ram, 0x3435bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 77 | `0x343518` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x11, 4)` | Bitwise AND |
| 78 | `0x34351c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 79 | `0x34351c` | **CBRANCH** | `` | `(ram, 0x34355c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x343520` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf00, 4)` | Bitwise AND |
| 81 | `0x343524` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 82 | `0x343524` | **CBRANCH** | `` | `(ram, 0x343584, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x343524` | **COPY** | `(unique, 0x1000035c, 4)` | `(stack, 0xffffffffffffff38, 4)` | Direct copy/assignment of a value |
| 84 | `0x34352c` | **INT_AND** | `(unique, 0x24900, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9f00, 4)` | Bitwise AND |
| 85 | `0x343530` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24900, 4), (const, 0x2000, 4)` | Bitwise OR |
| 86 | `0x343534` | **INT_AND** | `(unique, 0x7e200, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4000, 4)` | Bitwise AND |
| 87 | `0x343534` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x343538` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x343538` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000334, 4), (unique, 0x10000338, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x343538` | **COPY** | `(unique, 0x10000334, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 91 | `0x343538` | **COPY** | `(unique, 0x10000338, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 92 | `0x34353c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x3b200, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 93 | `0x34353c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 94 | `0x34353c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 95 | `0x34353c` | **CBRANCH** | `` | `(ram, 0x343590, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x343540` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfff, 4)` | Bitwise AND |
| 97 | `0x343544` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x400, 4)` | Integer equality comparison (==) |
| 98 | `0x343548` | **CBRANCH** | `` | `(ram, 0x343554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x34354c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x600, 4)` | Integer equality comparison (==) |
| 100 | `0x343550` | **CBRANCH** | `` | `(ram, 0x3435bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x343554` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x600, 4)` | Bitwise OR |
| 102 | `0x343558` | **BRANCH** | `` | `(ram, 0x3435bc, 1)` | Unconditional jump to target address |
| 103 | `0x343564` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x343568` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000000d, 4)` | Direct function call |
| 105 | `0x343568` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x343568` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x343568` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x343568` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x343568` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x343568` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x343568` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x343568` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x343568` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x343568` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x343568` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x343568` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x557, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x343570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x343574` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 119 | `0x343574` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x343574` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x343574` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x343574` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x343574` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x343574` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x343574` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x343574` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x343574` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x4000, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x343574` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x343574` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x343574` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x343574` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x34357c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff46, 1)` | Zero-extend integer to a larger bit-width |
| 133 | `0x343580` | **BRANCH** | `` | `(ram, 0x3435bc, 1)` | Unconditional jump to target address |
| 134 | `0x343590` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xf00, 4)` | Bitwise AND |
| 135 | `0x343594` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x600, 4)` | Integer inequality comparison (!=) |
| 136 | `0x343598` | **CBRANCH** | `` | `(ram, 0x3435ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x343598` | **COPY** | `(unique, 0x10000360, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 138 | `0x3435a0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x3b200, 4), (const, 0xd900, 4)` | Bitwise AND |
| 139 | `0x3435a4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24900, 4), (const, 0x600, 4)` | Bitwise OR |
| 140 | `0x3435a8` | **BRANCH** | `` | `(ram, 0x3435bc, 1)` | Unconditional jump to target address |
| 141 | `0x3435b0` | **INT_AND** | `(register, 0x4050, 4)` | `(unique, 0x100001d0, 4), (const, 0xda00, 4)` | Bitwise AND |
| 142 | `0x3435b4` | **MULTIEQUAL** | `(unique, 0x100001d0, 4)` | `(unique, 0x1000035c, 4), (unique, 0x10000360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3435b8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4050, 4), (const, 0x500, 4)` | Bitwise OR |
| 144 | `0x3435bc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3435bc` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x24300, 4), (unique, 0x3b200, 4), (unique, 0x59b00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3435bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3435bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3435bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3435bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3435bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3435bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3435bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3435bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3435bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3435bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3435bc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3435bc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3435cc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4098, 4), (register, 0x4040, 4)` | Bitwise OR |
| 159 | `0x3435d0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4048, 4), (const, 0x9000, 4)` | Bitwise OR |
| 160 | `0x3435d4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (const, 0x9000, 4)` | Bitwise OR |
| 161 | `0x3435dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 162 | `0x3435dc` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(stack, 0xffffffffffffff40, 2)` | Zero-extend integer to a larger bit-width |
| 163 | `0x3435dc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(stack, 0xffffffffffffff42, 2)` | Zero-extend integer to a larger bit-width |
| 164 | `0x3435dc` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(stack, 0xffffffffffffff44, 1)` | Zero-extend integer to a larger bit-width |
| 165 | `0x3435dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x5a100, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3435dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3435dc` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3435dc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3435dc` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3435dc` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3435dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3435dc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3435dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3435dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3435dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3435dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3435e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 178 | `0x3435e4` | **CBRANCH** | `` | `(ram, 0x3434bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 179 | `0x3435e4` | **COPY** | `(unique, 0x100001ff, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 180 | `0x3435ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 181 | `0x3435ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3435f8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4098, 4), (const, 0x8, 4)` | Left bit shift |
| 183 | `0x3435f8` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 184 | `0x3435fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4fd00, 4), (stack, 0xffffffffffffff38, 4)` | Integer equality comparison (==) |
| 185 | `0x343600` | **CBRANCH** | `` | `(ram, 0x343788, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x343608` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x343608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x34360c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 189 | `0x34360c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff40, 2)` | Zero-extend integer to a larger bit-width |
| 190 | `0x343610` | **CBRANCH** | `` | `(ram, 0x343788, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x343618` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 192 | `0x343618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x34361c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 194 | `0x34361c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff42, 2)` | Zero-extend integer to a larger bit-width |
| 195 | `0x343620` | **CBRANCH** | `` | `(ram, 0x343788, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x343628` | **INT_OR** | `(unique, 0x100001df, 1)` | `(unique, 0x4a100, 1), (const, 0xef, 1)` | Bitwise OR |
| 197 | `0x34362c` | **INT_XOR** | `(unique, 0x100001dd, 1)` | `(unique, 0x100001df, 1), (const, 0x10, 1)` | Bitwise exclusive OR |
| 198 | `0x343630` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x100001dd, 1), (unique, 0x4a100, 1)` | Bitwise AND |
| 199 | `0x343634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 200 | `0x343634` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x343634` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x34363c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 203 | `0x34363c` | **CBRANCH** | `` | `(ram, 0x343778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 204 | `0x343640` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 205 | `0x343644` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x343644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x343644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x343644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x343644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x343644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x343644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x343644` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x343644` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x343650` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x4000, 8), (register, 0x4008, 1), (co...` | Direct function call |
| 215 | `0x343650` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 216 | `0x343650` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x343650` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x343650` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x343650` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x343650` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x343650` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x343650` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x343650` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x343658` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x343664` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 226 | `0x343664` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x343664` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x343664` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x343664` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x343664` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x343664` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x343664` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x343664` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x343664` | **COPY** | `(unique, 0x10000320, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 235 | `0x343668` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 236 | `0x34366c` | **CBRANCH** | `` | `(ram, 0x343aac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 237 | `0x343670` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 238 | `0x343670` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 239 | `0x343670` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x343670` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x343674` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 242 | `0x343674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x343678` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x10000420, 4)` | Zero-extend integer to a larger bit-width |
| 244 | `0x343678` | **CAST** | `(unique, 0x10000420, 4)` | `(stack, 0xffffffffffffff48, 4)` | Type cast without changing bit representation |
| 245 | `0x34367c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer multiplication |
| 246 | `0x343680` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x55e00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 247 | `0x343684` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x7, 4)` | Integer addition |
| 248 | `0x343688` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 249 | `0x34368c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 250 | `0x34368c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000032c, 4), (unique, 0x10000330, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x34368c` | **COPY** | `(unique, 0x1000032c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 252 | `0x34368c` | **COPY** | `(unique, 0x10000330, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 253 | `0x343690` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 254 | `0x343694` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x8100, 4), (stack, 0xffffffffffffff48, 4)` | Signed integer less-than (<) |
| 255 | `0x343694` | **CBRANCH** | `` | `(ram, 0x343740, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 256 | `0x34369c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40c8, 8)` | Direct function call |
| 257 | `0x34369c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x34369c` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x34369c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x34369c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x34369c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x34369c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x34369c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x34369c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3436b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 266 | `0x3436b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3436b0` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3436b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3436b0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3436b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3436b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3436b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3436b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3436b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (stack, 0xffffffffffffff48, 4)` | Integer inequality comparison (!=) |
| 275 | `0x3436bc` | **CBRANCH** | `` | `(ram, 0x343ae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 276 | `0x3436c0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 277 | `0x3436c0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 278 | `0x3436c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x3436c0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x3436c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 281 | `0x3436c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x3436c8` | **INT_MULT** | `(unique, 0x100001d9, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer multiplication |
| 283 | `0x3436cc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100001d9, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 284 | `0x3436d0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer multiplication |
| 285 | `0x3436d4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x55e00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 286 | `0x3436d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x7, 4)` | Integer addition |
| 287 | `0x3436dc` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 288 | `0x3436e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 289 | `0x3436e0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000324, 4), (unique, 0x10000328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x3436e0` | **COPY** | `(unique, 0x10000324, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 291 | `0x3436e0` | **COPY** | `(unique, 0x10000328, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 292 | `0x3436e4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 293 | `0x3436e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50c00, 4), (unique, 0x8100, 4)` | Integer equality comparison (==) |
| 294 | `0x3436e8` | **CBRANCH** | `` | `(ram, 0x343734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 295 | `0x3436ec` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 296 | `0x3436f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 297 | `0x3436f4` | **CBRANCH** | `` | `(ram, 0x343734, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 298 | `0x3436f8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 299 | `0x3436fc` | **INT_ADD** | `(unique, 0x1000042c, 8)` | `(unique, 0x10000424, 8), (const, 0x2, 8)` | Integer addition |
| 300 | `0x3436fc` | **CAST** | `(unique, 0x10000424, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 301 | `0x3436fc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000042c, 8)` | Type cast without changing bit representation |
| 302 | `0x343700` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 303 | `0x343700` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x343700` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x343700` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x343700` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x343704` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 308 | `0x343708` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 309 | `0x343708` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x34370c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x34370c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 312 | `0x343710` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x343710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 314 | `0x343710` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x343714` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x343714` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 317 | `0x343718` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x34371c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x34371c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 320 | `0x34371c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x343720` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 322 | `0x343720` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 323 | `0x343720` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x343720` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x343724` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x343728` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 327 | `0x343730` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 328 | `0x343730` | **CBRANCH** | `` | `(ram, 0x343700, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 329 | `0x343734` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x343738` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 331 | `0x343738` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x343738` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x343738` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x343738` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x343738` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x343738` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x343738` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x343738` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x34373c` | **BRANCH** | `` | `(ram, 0x34375c, 1)` | Unconditional jump to target address |
| 340 | `0x34374c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (st...` | Direct function call |
| 341 | `0x34374c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x34374c` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x34374c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x34374c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x34374c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x34374c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x34374c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x34374c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x343754` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (stack, 0xffffffffffffff48, 4)` | Integer inequality comparison (!=) |
| 350 | `0x343758` | **CBRANCH** | `` | `(ram, 0x343aac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 351 | `0x34375c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x34375c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x34375c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x34375c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x34375c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x34375c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x34375c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x34375c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x343760` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4000, 8)` | Direct function call |
| 360 | `0x343760` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x343760` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x343760` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x343760` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x343760` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x343760` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x343760` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x343760` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x343768` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 369 | `0x34376c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff45, 1)` | Zero-extend integer to a larger bit-width |
| 370 | `0x343770` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000434, 4)` | Signed integer less-than (<) |
| 371 | `0x343770` | **CBRANCH** | `` | `(ram, 0x343644, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 372 | `0x343770` | **CAST** | `(unique, 0x10000434, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 373 | `0x343774` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 374 | `0x343774` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x343778` | **INT_AND** | `(unique, 0x100001d4, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise AND |
| 376 | `0x343778` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x74700, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x343778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x343778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x343778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x343778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x343778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x343778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x343778` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x34377c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100001d4, 1), (register, 0x4040, 1)` | Bitwise OR |
| 385 | `0x343780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 386 | `0x343780` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x343780` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x343784` | **BRANCH** | `` | `(ram, 0x343a44, 1)` | Unconditional jump to target address |
| 389 | `0x34378c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 390 | `0x34378c` | **CBRANCH** | `` | `(ram, 0x343a44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 391 | `0x343798` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 392 | `0x3437a4` | **BRANCH** | `` | `(ram, 0x343a28, 1)` | Unconditional jump to target address |
| 393 | `0x3437ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321d20, 8), (register, 0x4000, 8)` | Direct function call |
| 394 | `0x3437ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3437ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x3437ac` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x3437ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x3437ac` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3437ac` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x3437ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x3437ac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x3437ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x3437ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x3437ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x3437ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x3437b4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x1000037c, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 407 | `0x3437b4` | **CBRANCH** | `` | `(ram, 0x3437e8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 408 | `0x3437b4` | **CAST** | `(unique, 0x1000037c, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 409 | `0x3437c4` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x40b0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 410 | `0x3437c4` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 411 | `0x3437c4` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x100001ca, 2)` | Zero-extend integer to a larger bit-width |
| 412 | `0x3437c4` | **INT_RIGHT** | `(unique, 0x100001ca, 2)` | `(stack, 0xffffffffffffff40, 2), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 413 | `0x3437c8` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x40b0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 414 | `0x3437c8` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 415 | `0x3437c8` | **INT_ZEXT** | `(unique, 0x50400, 4)` | `(unique, 0x100001cc, 2)` | Zero-extend integer to a larger bit-width |
| 416 | `0x3437c8` | **INT_RIGHT** | `(unique, 0x100001cc, 2)` | `(stack, 0xffffffffffffff42, 2), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 417 | `0x3437cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 418 | `0x3437d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 419 | `0x3437d0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 420 | `0x3437d0` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50400, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x3437d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 422 | `0x3437d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 423 | `0x3437d8` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 424 | `0x3437d8` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50400, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x3437dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 426 | `0x3437dc` | **CBRANCH** | `` | `(ram, 0x3437f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 427 | `0x3437e0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 428 | `0x3437e4` | **BRANCH** | `` | `(ram, 0x34380c, 1)` | Unconditional jump to target address |
| 429 | `0x3437f0` | **CALL** | `` | `(ram, 0x325310, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff48...` | Direct function call |
| 430 | `0x3437f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x3437f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x3437f0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x3437f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x3437f0` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x3437f0` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x3437f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x3437f0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x3437f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x3437f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x3437f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x3437f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x3437f4` | **BRANCH** | `` | `(ram, 0x3438c0, 1)` | Unconditional jump to target address |
| 443 | `0x343800` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001fb, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 444 | `0x343800` | **INT_AND** | `(unique, 0x100001fb, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6000, 4)` | Bitwise AND |
| 445 | `0x343808` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 446 | `0x343808` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 447 | `0x343808` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 448 | `0x34380c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x343814` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3193a0, 8), (unique, 0x3c500, 4), (unique, 0x3c500, 4), (regi...` | Direct function call |
| 450 | `0x343814` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x343814` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x343814` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x343814` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x343814` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x343814` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x343814` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x343814` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x343814` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x343814` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x343814` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x343814` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x34381c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 463 | `0x34381c` | **CBRANCH** | `` | `(ram, 0x343ad0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 464 | `0x343824` | **CALL** | `` | `(ram, 0x330c20, 8), (register, 0x4000, 8)` | Direct function call |
| 465 | `0x343824` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x343824` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x343824` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x343824` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x343824` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x343824` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x343824` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x343824` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x343824` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x343824` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x343824` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x343824` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x34382c` | **INT_AND** | `(unique, 0x100001f3, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6000, 4)` | Bitwise AND |
| 478 | `0x343830` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100001f3, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 479 | `0x343830` | **CBRANCH** | `` | `(ram, 0x343894, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 480 | `0x34383c` | **INT_ADD** | `(unique, 0x10000388, 8)` | `(unique, 0x10000380, 8), (const, 0x248, 8)` | Integer addition |
| 481 | `0x34383c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 482 | `0x34383c` | **CAST** | `(unique, 0x10000380, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 483 | `0x34383c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000388, 8)` | Type cast without changing bit representation |
| 484 | `0x343840` | **CALLIND** | `(unique, 0x10000390, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff48, 4)` | Indirect (virtual/computed) function call |
| 485 | `0x343840` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x343840` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x343840` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x343840` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x343840` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x343840` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x343840` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x343840` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x343840` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x343840` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x343840` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x343840` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x343840` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000390, 8)` | Type cast without changing bit representation |
| 498 | `0x343848` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 499 | `0x343848` | **CBRANCH** | `` | `(ram, 0x343abc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 500 | `0x34385c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (st...` | Direct function call |
| 501 | `0x34385c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x34385c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x34385c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x34385c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x34385c` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x34385c` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x34385c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x34385c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x34385c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x34385c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x34385c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x34385c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x343864` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (stack, 0xffffffffffffff48, 4)` | Integer inequality comparison (!=) |
| 514 | `0x343868` | **CBRANCH** | `` | `(ram, 0x343ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 515 | `0x343874` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 516 | `0x343874` | **CBRANCH** | `` | `(ram, 0x3438d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 517 | `0x343878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x343878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x343878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x343878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x343878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x343878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x343878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x343878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x343878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x343878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x343878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x343878` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x343888` | **INT_ADD** | `(unique, 0x10000400, 8)` | `(unique, 0x100003f8, 8), (const, 0x250, 8)` | Integer addition |
| 530 | `0x343888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 531 | `0x343888` | **CAST** | `(unique, 0x100003f8, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 532 | `0x343888` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000400, 8)` | Type cast without changing bit representation |
| 533 | `0x34388c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 534 | `0x34388c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x34388c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x34388c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x34388c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x34388c` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x34388c` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x34388c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x34388c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x34388c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x34388c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x34388c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x34388c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x343894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x343894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x343894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x343894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x343894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x343894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x343894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x343894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x343894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x343894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x343894` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x343894` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x3438a0` | **CALL** | `` | `(ram, 0x3318d0, 8), (register, 0x4000, 8), (register, 0x4008, 1), (co...` | Direct function call |
| 559 | `0x3438a0` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 560 | `0x3438a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x3438a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x3438a0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x3438a0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x3438a0` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x3438a0` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x3438a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x3438a0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x3438a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x3438a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x3438a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x3438a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x3438ac` | **CALL** | `` | `(ram, 0x325080, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 573 | `0x3438ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x3438ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x3438ac` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x3438ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x3438ac` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x3438ac` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x3438ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x3438ac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x3438ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x3438ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x3438ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x3438ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x3438b4` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4000, 8)` | Direct function call |
| 586 | `0x3438b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x3438b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x3438b4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x3438b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x3438b4` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x3438b4` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x3438b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x3438b4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x3438b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x3438b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x3438b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x3438b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x3438bc` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 599 | `0x3438bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x3438bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x3438bc` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x3438bc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x3438bc` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x3438bc` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x3438bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x3438bc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x3438bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x3438bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x3438bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x3438bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x3438c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x3438c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x3438c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x3438c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x3438c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x3438c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x3438c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x3438c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x3438c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x3438c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x3438c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x3438c0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x3438c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 624 | `0x3438c8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff45, 1)` | Zero-extend integer to a larger bit-width |
| 625 | `0x3438cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000418, 4), (unique, 0x1000041c, 4)` | Signed integer less-than (<) |
| 626 | `0x3438cc` | **CBRANCH** | `` | `(ram, 0x343a28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 627 | `0x3438cc` | **CAST** | `(unique, 0x10000418, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 628 | `0x3438cc` | **CAST** | `(unique, 0x1000041c, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 629 | `0x3438d8` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 630 | `0x3438d8` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x3c500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 631 | `0x3438d8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 632 | `0x3438d8` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(register, 0x4000, 4), (unique, 0x3c500, 4)` | Unsigned integer division |
| 633 | `0x3438d8` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x3438dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf00, 4)` | Bitwise AND |
| 635 | `0x3438e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x600, 4)` | Integer equality comparison (==) |
| 636 | `0x3438e4` | **CBRANCH** | `` | `(ram, 0x343954, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 637 | `0x3438e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x500, 4)` | Integer equality comparison (==) |
| 638 | `0x3438ec` | **CBRANCH** | `` | `(ram, 0x3439b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 639 | `0x3438f0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 640 | `0x3438f4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 641 | `0x3438f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 642 | `0x3438f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x3438f8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x3438f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x3438fc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 646 | `0x3438fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x343900` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x82b00, 4), (register, 0x4040, 4)` | Integer multiplication |
| 648 | `0x343900` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 649 | `0x343900` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 650 | `0x343904` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 651 | `0x343908` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer multiplication |
| 652 | `0x343908` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x100003d8, 4)` | Zero-extend integer to a larger bit-width |
| 653 | `0x343908` | **CAST** | `(unique, 0x100003d8, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 654 | `0x34390c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 655 | `0x343910` | **INT_ADD** | `(unique, 0x100003e4, 8)` | `(unique, 0x100003dc, 8), (register, 0x4068, 8)` | Integer addition |
| 656 | `0x343910` | **COPY** | `(unique, 0x1000034c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 657 | `0x343910` | **CAST** | `(unique, 0x100003dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 658 | `0x343910` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003e4, 8)` | Type cast without changing bit representation |
| 659 | `0x343914` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 660 | `0x343914` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x343914` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000034c, 8), (unique, 0x10000354, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x343914` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x343914` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x343914` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 665 | `0x343918` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 666 | `0x34391c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | Unsigned integer less-than (<) |
| 667 | `0x343928` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x343928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 669 | `0x343928` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 670 | `0x343928` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x343930` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 672 | `0x343930` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000030c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 673 | `0x343930` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x343930` | **INT_RIGHT** | `(unique, 0x1000030c, 4)` | `(unique, 0x100003ec, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 675 | `0x343930` | **CAST** | `(unique, 0x100003ec, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 676 | `0x343934` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x343934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 678 | `0x343934` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000310, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 679 | `0x343934` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x343934` | **INT_RIGHT** | `(unique, 0x10000310, 4)` | `(unique, 0x100003f0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 681 | `0x343934` | **CAST** | `(unique, 0x100003f0, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 682 | `0x343938` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 683 | `0x343938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 684 | `0x343938` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000314, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 685 | `0x343938` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x343938` | **INT_RIGHT** | `(unique, 0x10000314, 4)` | `(unique, 0x100003f4, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 687 | `0x343938` | **CAST** | `(unique, 0x100003f4, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 688 | `0x34393c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x343940` | **CBRANCH** | `` | `(ram, 0x343914, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 690 | `0x343940` | **COPY** | `(unique, 0x10000354, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 691 | `0x343944` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 692 | `0x343948` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 693 | `0x34394c` | **CBRANCH** | `` | `(ram, 0x3438f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 694 | `0x343954` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 695 | `0x343958` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 696 | `0x34395c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 697 | `0x34395c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x34395c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x34395c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x343960` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 701 | `0x343960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x343964` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x82b00, 4), (register, 0x4040, 4)` | Integer multiplication |
| 703 | `0x343964` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 704 | `0x343964` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 705 | `0x343968` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 706 | `0x34396c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer multiplication |
| 707 | `0x34396c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000398, 4)` | Zero-extend integer to a larger bit-width |
| 708 | `0x34396c` | **CAST** | `(unique, 0x10000398, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 709 | `0x343974` | **INT_ADD** | `(unique, 0x100003a4, 8)` | `(unique, 0x1000039c, 8), (register, 0x4058, 8)` | Integer addition |
| 710 | `0x343974` | **CAST** | `(unique, 0x1000039c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 711 | `0x343974` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003a4, 8)` | Type cast without changing bit representation |
| 712 | `0x343978` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (unique, 0x100002bf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x343978` | **INT_ADD** | `(unique, 0x100002bf, 8)` | `(register, 0x4060, 8), (const, 0x3, 8)` | Integer addition |
| 714 | `0x343978` | **COPY** | `(unique, 0x1000033c, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 715 | `0x34397c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 716 | `0x34397c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000033c, 8), (unique, 0x10000344, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x34397c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x34397c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x34397c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x34397c` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 721 | `0x343980` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 722 | `0x343984` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (const, 0xff, 1)` | Store value to memory address |
| 723 | `0x343984` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x343988` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | Unsigned integer less-than (<) |
| 725 | `0x343994` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x343994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 727 | `0x343994` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 728 | `0x343994` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x343998` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x343998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 731 | `0x343998` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x10000318, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 732 | `0x343998` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x343998` | **INT_RIGHT** | `(unique, 0x10000318, 4)` | `(unique, 0x100003ac, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 734 | `0x343998` | **CAST** | `(unique, 0x100003ac, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 735 | `0x34399c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 736 | `0x34399c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 737 | `0x34399c` | **SUBPIECE** | `(unique, 0x74e00, 1)` | `(unique, 0x1000031c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 738 | `0x34399c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x34399c` | **INT_RIGHT** | `(unique, 0x1000031c, 4)` | `(unique, 0x100003b0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 740 | `0x34399c` | **CAST** | `(unique, 0x100003b0, 4)` | `(unique, 0x49300, 4)` | Type cast without changing bit representation |
| 741 | `0x3439a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 742 | `0x3439a4` | **CBRANCH** | `` | `(ram, 0x34397c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 743 | `0x3439a4` | **COPY** | `(unique, 0x10000344, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 744 | `0x3439a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 745 | `0x3439ac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 746 | `0x3439b0` | **CBRANCH** | `` | `(ram, 0x34395c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 747 | `0x3439bc` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 748 | `0x3439c0` | **INT_ZEXT** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001cf, 1)` | Zero-extend integer to a larger bit-width |
| 749 | `0x3439c0` | **INT_RIGHT** | `(unique, 0x100001cf, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 750 | `0x3439c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 751 | `0x3439cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 752 | `0x3439cc` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x3439cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x3439cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x3439cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x3439cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x3439cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x3439cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x3439cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x3439cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x3439cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x3439cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x3439cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x3439cc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x3439cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x3439d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 767 | `0x3439d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x3439d4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x82b00, 4), (register, 0x40e0, 4)` | Integer multiplication |
| 769 | `0x3439d4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 770 | `0x3439d4` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 771 | `0x3439d8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 772 | `0x3439dc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x40e0, 4)` | Integer multiplication |
| 773 | `0x3439dc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100003b4, 4)` | Zero-extend integer to a larger bit-width |
| 774 | `0x3439dc` | **CAST** | `(unique, 0x100003b4, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 775 | `0x3439e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 776 | `0x3439e8` | **INT_ADD** | `(unique, 0x100003c0, 8)` | `(unique, 0x100003b8, 8), (register, 0x4050, 8)` | Integer addition |
| 777 | `0x3439e8` | **CAST** | `(unique, 0x100003b8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 778 | `0x3439e8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003c0, 8)` | Type cast without changing bit representation |
| 779 | `0x3439ec` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x3439ec` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x3439ec` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x3439ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x3439ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x3439ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x3439ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x3439ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x3439ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x3439ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x3439ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x3439ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x3439ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x3439ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x3439ec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x3439f8` | **CALL** | `` | `(ram, 0x3432bc, 8), (register, 0x40d0, 8), (register, 0x40d8, 8), (st...` | Direct function call |
| 795 | `0x3439f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x3439f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x3439f8` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x3439f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x3439f8` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x3439f8` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x3439f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x3439f8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x3439f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x3439f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x3439f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x3439f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x3439fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 808 | `0x343a00` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 809 | `0x343a04` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x3c500, 4)` | Unsigned integer less-than (<) |
| 810 | `0x343a08` | **INT_ADD** | `(unique, 0x100003d0, 8)` | `(unique, 0x100003c8, 8), (unique, 0x100001ba, 8)` | Integer addition |
| 811 | `0x343a08` | **CAST** | `(unique, 0x100003c8, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 812 | `0x343a08` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100003d0, 8)` | Type cast without changing bit representation |
| 813 | `0x343a0c` | **CBRANCH** | `` | `(ram, 0x3439ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 814 | `0x343a14` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 815 | `0x343a1c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 816 | `0x343a20` | **CBRANCH** | `` | `(ram, 0x3439cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 817 | `0x343a28` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x343a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x343a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x343a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x343a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x343a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x343a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x343a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x343a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x343a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x343a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x343a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x343a28` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x343a28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x343a34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 832 | `0x343a34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x343a34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x343a34` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x343a34` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x343a34` | **INDIRECT** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x343a34` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x343a34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x343a34` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x343a34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x343a34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x343a34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x343a34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x343a38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 845 | `0x343a3c` | **CBRANCH** | `` | `(ram, 0x3437a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 846 | `0x343a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x343a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x343a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x343a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x343a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x343a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x343a44` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x343a48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f950, 8), (register, 0x4000, 8)` | Direct function call |
| 854 | `0x343a48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x343a48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x343a48` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x343a48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x343a48` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x343a48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x343a48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x343a50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 862 | `0x343a50` | **CBRANCH** | `` | `(ram, 0x343aa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 863 | `0x343a54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 864 | `0x343a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x343a60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x343a64` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 867 | `0x343a68` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf00, 4)` | Bitwise AND |
| 868 | `0x343a6c` | **INT_AND** | `(unique, 0x2a400, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xff, 4)` | Bitwise AND |
| 869 | `0x343a6c` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x24300, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 870 | `0x343a70` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf000, 4)` | Bitwise AND |
| 871 | `0x343a74` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x2a700, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 872 | `0x343a78` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 873 | `0x343a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 874 | `0x343a80` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x343a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x343a84` | **CALL** | `` | `(ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 877 | `0x343a84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x343a84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x343a84` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x343a84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x343a84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x343a84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x343a88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x343a90` | **CALL** | `` | `(ram, 0x32d470, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 885 | `0x343a90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x343a90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x343a90` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x343a90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x343a90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x343a90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x343a98` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 892 | `0x343a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000438, 8), (register, 0x4000, 8)` | Store value to memory address |
| 893 | `0x343a9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x343a9c` | **CAST** | `(unique, 0x10000438, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 895 | `0x343aa0` | **BRANCH** | `` | `(ram, 0x343ab0, 1)` | Unconditional jump to target address |
| 896 | `0x343aa8` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x4000, 8)` | Direct function call |
| 897 | `0x343aa8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x343aa8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x343aa8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x343aa8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x343aa8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x343aa8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x343aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x343aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x343aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x343aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x343aac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x343aac` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x343aac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 910 | `0x343abc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x343abc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x343abc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x343abc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x343abc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x343abc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x343ac0` | **INT_ADD** | `(unique, 0x10000410, 8)` | `(unique, 0x10000408, 8), (const, 0x250, 8)` | Integer addition |
| 917 | `0x343ac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 918 | `0x343ac0` | **CAST** | `(unique, 0x10000408, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 919 | `0x343ac0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000410, 8)` | Type cast without changing bit representation |
| 920 | `0x343ac4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 921 | `0x343ac4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x343ac4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x343ac4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x343ac4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x343ac4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x343ac4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x343acc` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 928 | `0x343acc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x343acc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x343acc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x343acc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x343acc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x343acc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x343ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x343ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x343ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x343ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x343ad0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x343ad0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x343ad4` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x4000, 8)` | Direct function call |
| 941 | `0x343ad4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x343ad4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x343ad4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x343ad4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x343ad4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x343ad4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x343adc` | **BRANCH** | `` | `(ram, 0x3434b8, 1)` | Unconditional jump to target address |
| 948 | `0x343ae4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 949 | `0x343ae4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x343ae4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x343ae4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x343ae4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x343ae4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x343ae4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x343ae8` | **BRANCH** | `` | `(ram, 0x343aac, 1)` | Unconditional jump to target address |
| 956 | `0x343aec` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 957 | `0x343aec` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 958 | `0x343aec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x343aec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x343aec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x343aec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x343aec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x343aec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x343aec` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| INT_XOR | Bitwise exclusive OR |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_DIV | Unsigned integer division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| inStream | (register, 0x4000, 8) | ? | — | 65 | 1327 | 1262 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 5171 | 5125 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5171 | 5218 | 47 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5172 | 5221 | 49 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5218 | 5220 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 116 | 5220 | 5104 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5173 | 5174 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5174 | 5221 | 47 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5175 | 5221 | 46 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5175 | 5220 | 45 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5192 | 5214 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5192 | 5193 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5193 | 5213 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5195 | 5196 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5196 | 5198 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5198 | 5209 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5194 | 5213 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5199 | 5209 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5199 | 5215 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5215 | 5217 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5177 | 5179 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5178 | 5212 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5179 | 5210 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5180 | 5208 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5181 | 5211 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5182 | 5211 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5186 | 5207 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5186 | 5208 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5187 | 5208 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5187 | 5188 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5188 | 5189 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5189 | 5190 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5190 | 5212 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5212 | 5217 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5205 | 5206 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5185 | 5205 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5185 | 5207 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5176 | 5216 | 40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5176 | 5210 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5200 | 5217 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5200 | 5202 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5202 | 5203 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5203 | 5220 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5201 | 5213 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5213 | 5220 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5183 | 5211 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5183 | 5184 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5184 | 5210 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5191 | 5210 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5191 | 5218 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5197 | 5213 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 5204 | 5204 | 0 |
| inTexture | (register, 0x4008, 8) | ? | — | 6033 | 6033 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 63 | 5069 | 5006 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5069 | 5116 | 47 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5070 | 5119 | 49 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5116 | 5118 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5102 | 5118 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5071 | 5072 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5072 | 5119 | 47 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5073 | 5119 | 46 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5073 | 5118 | 45 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5090 | 5112 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5090 | 5091 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5091 | 5111 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5093 | 5094 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5094 | 5096 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5096 | 5107 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5092 | 5111 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5097 | 5107 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5097 | 5113 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5113 | 5115 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5075 | 5077 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5076 | 5110 | 34 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5077 | 5108 | 31 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5078 | 5106 | 28 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5079 | 5109 | 30 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5080 | 5109 | 29 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5084 | 5105 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5084 | 5106 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5085 | 5106 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5085 | 5086 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5086 | 5087 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5087 | 5088 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5088 | 5110 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5110 | 5115 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5103 | 5104 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5083 | 5103 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5083 | 5105 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5074 | 5114 | 40 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5074 | 5108 | 34 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5098 | 5115 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5098 | 5100 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5100 | 5101 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5101 | 5118 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5099 | 5111 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5111 | 5118 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5081 | 5109 | 28 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5081 | 5082 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5082 | 5108 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5089 | 5108 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5089 | 5116 | 27 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5095 | 5111 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 5102 | 5102 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5120 | 5120 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5120 | 5121 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5121 | 5170 | 49 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5122 | 5123 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5123 | 5170 | 47 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5124 | 5170 | 46 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5124 | 5166 | 42 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5141 | 5163 | 22 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5141 | 5142 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5142 | 5144 | 2 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5144 | 5145 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5145 | 5147 | 2 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5147 | 5158 | 11 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5143 | 5158 | 15 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5148 | 5158 | 10 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5148 | 5164 | 16 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5164 | 5166 | 2 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5126 | 5128 | 2 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5127 | 5161 | 34 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5128 | 5129 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5129 | 5157 | 28 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5130 | 5131 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5131 | 5156 | 25 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5135 | 5156 | 21 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5135 | 5157 | 22 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5136 | 5157 | 21 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5136 | 5137 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5137 | 5138 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5138 | 5139 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5139 | 5161 | 22 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5161 | 5166 | 5 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5154 | 5155 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5134 | 5154 | 20 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5134 | 5156 | 22 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5125 | 5165 | 40 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5125 | 5126 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 5149 | 5166 | 17 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 672 | 5149 | 4477 |
| uVar20 | (unique, 0x22f00, 4) | ? | — | 954 | 6027 | 5073 |
| uVar20 | (unique, 0x24300, 4) | ? | — | 188 | 5992 | 5804 |
| uVar20 | (unique, 0x3b200, 4) | ? | — | 228 | 5999 | 5771 |
| uVar20 | (unique, 0x59b00, 4) | ? | — | 258 | 4117 | 3859 |
| uVar20 | (unique, 0x59b00, 4) | ? | — | 1346 | 4117 | 2771 |
| uVar20 | (unique, 0x5a100, 4) | ? | — | 1353 | 4117 | 2764 |
| uVar20 | (unique, 0x10000334, 4) | ? | — | 2003 | 5992 | 3989 |
| uVar20 | (unique, 0x10000338, 4) | ? | — | 2003 | 5993 | 3990 |
| uVar20 | (register, 0x4098, 4) | ? | — | 271 | 4117 | 3846 |
| uVar20 | (register, 0x40b0, 4) | ? | — | 812 | 6003 | 5191 |
| uVar20 | (register, 0x40b0, 4) | ? | — | 4219 | 4220 | 1 |
| iVar21 | (unique, 0x22f00, 4) | ? | — | 618 | 4156 | 3538 |
| iVar21 | (register, 0x40b0, 4) | ? | — | 618 | 4156 | 3538 |
| iVar21 | (register, 0x40b0, 4) | ? | — | 4155 | 4156 | 1 |
| uVar18 | (unique, 0x22f00, 4) | ? | — | 1237 | 4261 | 3024 |
| uVar18 | (unique, 0x22f00, 4) | ? | — | 1141 | 4268 | 3127 |
| uVar18 | (unique, 0x22f00, 4) | ? | — | 1037 | 4253 | 3216 |
| uVar18 | (register, 0x4050, 4) | ? | — | 1237 | 4261 | 3024 |
| uVar18 | (register, 0x4050, 4) | ? | — | 4260 | 4261 | 1 |
| uVar18 | (register, 0x4050, 4) | ? | — | 1037 | 4253 | 3216 |
| uVar18 | (register, 0x4050, 4) | ? | — | 4252 | 4253 | 1 |
| uVar18 | (register, 0x40a0, 4) | ? | — | 1141 | 4268 | 3127 |
| uVar18 | (register, 0x40a0, 4) | ? | — | 4267 | 4268 | 1 |
| puVar19 | (unique, 0x1000033c, 8) | ? | — | 3562 | 5994 | 2432 |
| puVar19 | (unique, 0x10000344, 8) | ? | — | 3562 | 5995 | 2433 |
| puVar19 | (unique, 0x1000034c, 8) | ? | — | 3620 | 5996 | 2376 |
| puVar19 | (unique, 0x10000354, 8) | ? | — | 3620 | 5997 | 2377 |
| puVar19 | (register, 0x4058, 8) | ? | — | 1232 | 5969 | 4737 |
| puVar19 | (register, 0x4060, 8) | ? | — | 1032 | 5965 | 4933 |
| uVar16 | (unique, 0x23700, 8) | ? | — | 1278 | 3291 | 2013 |
| uVar16 | (unique, 0x23700, 8) | ? | — | 1179 | 4077 | 2898 |
| uVar16 | (unique, 0x23700, 8) | ? | — | 1080 | 3289 | 2209 |
| uVar16 | (register, 0x4040, 8) | ? | — | 1278 | 3291 | 2013 |
| uVar16 | (register, 0x4040, 8) | ? | — | 1196 | 3291 | 2095 |
| uVar16 | (register, 0x4040, 8) | ? | — | 1080 | 3289 | 2209 |
| uVar16 | (register, 0x4040, 8) | ? | — | 1003 | 3289 | 2286 |
| uVar16 | (register, 0x40e0, 8) | ? | — | 1179 | 4077 | 2898 |
| uVar16 | (register, 0x40e0, 8) | ? | — | 1099 | 4077 | 2978 |
| pRVar17 | (unique, 0x23700, 8) | ? | — | 3381 | 6031 | 2650 |
| pRVar17 | (unique, 0x23700, 8) | ? | — | 570 | 3381 | 2811 |
| pRVar17 | (register, 0x4048, 8) | ? | — | 546 | 3381 | 2835 |
| uVar14 | (unique, 0x3c500, 4) | ? | — | 859 | 2011 | 1152 |
| uVar14 | (unique, 0x3c500, 4) | ? | — | 834 | 2011 | 1177 |
| uVar14 | (unique, 0x50400, 4) | ? | — | 814 | 2011 | 1197 |
| uVar14 | (register, 0x4040, 4) | ? | — | 271 | 5840 | 5569 |
| uVar14 | (register, 0x4040, 4) | ? | — | 5838 | 5840 | 2 |
| uVar14 | (register, 0x4040, 4) | ? | — | 5839 | 5840 | 1 |
| iVar15 | (unique, 0x22f00, 4) | ? | — | 551 | 4194 | 3643 |
| iVar15 | (unique, 0x3b200, 4) | ? | — | 427 | 1998 | 1571 |
| iVar15 | (unique, 0x3b200, 4) | ? | — | 510 | 1990 | 1480 |
| iVar15 | (unique, 0x10000324, 4) | ? | — | 1990 | 5988 | 3998 |
| iVar15 | (unique, 0x10000328, 4) | ? | — | 1990 | 5989 | 3999 |
| iVar15 | (unique, 0x1000032c, 4) | ? | — | 1998 | 5990 | 3992 |
| iVar15 | (unique, 0x10000330, 4) | ? | — | 1998 | 5991 | 3993 |
| iVar15 | (register, 0x4040, 4) | ? | — | 551 | 4194 | 3643 |
| iVar15 | (register, 0x4040, 4) | ? | — | 4193 | 4194 | 1 |
| pixel | (unique, 0x24100, 8) | ? | — | 4064 | 6014 | 1950 |
| pixel | (unique, 0x24100, 8) | ? | — | 4064 | 6016 | 1952 |
| pixel | (register, 0x40d8, 8) | ? | — | 1137 | 6015 | 4878 |
| lVar7 | (unique, 0x10000132, 8) | ? | — | 45 | 1468 | 1423 |
| RVar8 | (register, 0x4000, 4) | ? | — | 65 | 71 | 6 |
| RVar8 | (register, 0x4000, 4) | ? | — | 88 | 94 | 6 |
| RVar8 | (register, 0x4000, 4) | ? | — | 770 | 776 | 6 |
| RVar8 | (register, 0x4000, 4) | ? | — | 894 | 976 | 82 |
| RVar8 | (register, 0x4000, 4) | ? | — | 374 | 380 | 6 |
| RVar8 | (register, 0x4000, 4) | ? | — | 725 | 733 | 8 |
| RVar8 | (register, 0x4000, 4) | ? | — | 448 | 4295 | 3847 |
| iVar5 | (unique, 0x55e00, 4) | ? | — | 403 | 5991 | 5588 |
| iVar5 | (unique, 0x55e00, 4) | ? | — | 486 | 5989 | 5503 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 1010 | 2324 | 1314 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 973 | 2324 | 1351 |
| uVar6 | (unique, 0x82b00, 4) | ? | — | 976 | 2324 | 1348 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 287 | 3926 | 3639 |
| bVar3 | (unique, 0x100001cf, 1) | ? | — | 1100 | 4286 | 3186 |
| local_c8 | (unique, 0x5a100, 4) | ? | — | 273 | 4614 | 4341 |
| local_c8 | (register, 0x4048, 4) | ? | — | 273 | 4113 | 3840 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4610 | 4610 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4610 | 4657 | 47 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 188 | 5998 | 5810 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4657 | 4659 | 2 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4643 | 4659 | 16 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4612 | 4613 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4113 | 4613 | 500 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 300 | 4659 | 4359 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4631 | 4653 | 22 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4631 | 4632 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4632 | 4652 | 20 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4634 | 4635 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4635 | 4637 | 2 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4637 | 4648 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4633 | 4652 | 19 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4638 | 4648 | 10 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4638 | 4654 | 16 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4654 | 4656 | 2 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4616 | 5859 | 1243 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4617 | 4651 | 34 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4618 | 4649 | 31 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4619 | 5853 | 1234 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4620 | 4650 | 30 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 978 | 4650 | 3672 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4625 | 4646 | 21 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4625 | 4647 | 22 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4626 | 4647 | 21 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4626 | 4627 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4627 | 4628 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4628 | 4629 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4629 | 4651 | 22 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4651 | 4656 | 5 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4644 | 4645 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1137 | 4644 | 3507 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4624 | 4646 | 22 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4615 | 4655 | 40 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4615 | 4649 | 34 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4639 | 4656 | 17 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4639 | 4641 | 2 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4641 | 4642 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4642 | 4659 | 17 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4640 | 4652 | 12 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4652 | 4659 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4622 | 4650 | 28 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4622 | 4623 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4623 | 4649 | 26 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4630 | 4649 | 19 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4630 | 4657 | 27 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4636 | 4652 | 16 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4643 | 4643 | 0 |
| uVar4 | (unique, 0x3c500, 4) | ? | — | 859 | 2008 | 1149 |
| uVar4 | (unique, 0x3c500, 4) | ? | — | 850 | 2008 | 1158 |
| uVar4 | (unique, 0x4f200, 4) | ? | — | 196 | 204 | 8 |
| uVar4 | (unique, 0x50400, 4) | ? | — | 818 | 2008 | 1190 |
| uVar4 | (unique, 0x100001d0, 4) | ? | — | 1350 | 4287 | 2937 |
| uVar4 | (unique, 0x1000035c, 4) | ? | — | 4287 | 5998 | 1711 |
| uVar4 | (unique, 0x10000360, 4) | ? | — | 4287 | 5999 | 1712 |
| pRVar1 | (unique, 0xcb00, 8) | ? | — | 564 | 565 | 1 |
| uVar2 | (unique, 0x49300, 4) | ? | — | 1232 | 6011 | 4779 |
| uVar2 | (unique, 0x49300, 4) | ? | — | 1032 | 6022 | 4990 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4763 | 4763 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4763 | 4764 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4764 | 4813 | 49 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4765 | 4766 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4766 | 4813 | 47 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 3052 | 4813 | 1761 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4767 | 4808 | 41 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4769 | 4771 | 2 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4770 | 4804 | 34 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4771 | 4772 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4772 | 4800 | 28 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4773 | 4774 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4286 | 4799 | 513 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4778 | 4799 | 21 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4778 | 4800 | 22 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4779 | 4800 | 21 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4779 | 4780 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4780 | 4781 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4781 | 4782 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4782 | 4804 | 22 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4804 | 4808 | 4 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4797 | 4798 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4777 | 4797 | 20 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4777 | 4799 | 22 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4768 | 4808 | 40 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 4768 | 4769 | 1 |
| texture | (register, 0x4000, 8) | ? | — | 646 | 5975 | 5329 |
| bVar13 | (unique, 0x4a100, 1) | ? | — | 634 | 4293 | 3659 |
| bVar13 | (unique, 0x74700, 1) | ? | — | 346 | 4293 | 3947 |
| bVar13 | (register, 0x4040, 1) | ? | — | 638 | 4293 | 3655 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4814 | 4814 | 0 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4814 | 4815 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4815 | 4864 | 49 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4816 | 4817 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4817 | 4864 | 47 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4818 | 4864 | 46 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 354 | 4859 | 4505 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4835 | 4857 | 22 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4835 | 4836 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4836 | 4838 | 2 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4838 | 4839 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4839 | 4841 | 2 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4841 | 4852 | 11 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4837 | 4852 | 15 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4842 | 4852 | 10 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 3211 | 4857 | 1646 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4820 | 4822 | 2 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4821 | 4855 | 34 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4822 | 4823 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4823 | 4851 | 28 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4824 | 4825 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4825 | 4850 | 25 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4829 | 4850 | 21 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4829 | 4851 | 22 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4830 | 4851 | 21 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4830 | 4831 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4831 | 4832 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4832 | 4833 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4833 | 4855 | 22 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 3236 | 4859 | 1623 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4848 | 4849 | 1 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4828 | 4848 | 20 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4828 | 4850 | 22 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4819 | 4859 | 40 |
| local_bb | (stack, 0xffffffffffffff45, 1) | ? | — | 4819 | 4820 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4661 | 4661 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4661 | 4662 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4662 | 4711 | 49 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4663 | 4664 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4664 | 4711 | 47 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 2916 | 4711 | 1795 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 3178 | 4706 | 1528 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4283 | 4669 | 386 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4668 | 4702 | 34 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4669 | 4670 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4670 | 4698 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4671 | 4672 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4672 | 4697 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4676 | 4697 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4676 | 4698 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4677 | 4698 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4677 | 4678 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4678 | 4679 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4679 | 4680 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4680 | 4702 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4702 | 4706 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4695 | 4696 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4675 | 4695 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4675 | 4697 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4666 | 4706 | 40 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 4666 | 4667 | 1 |
| pvVar12 | (register, 0x4000, 8) | ? | — | 884 | 6018 | 5134 |
| pvVar12 | (register, 0x4000, 8) | ? | — | 442 | 6030 | 5588 |
| image | (register, 0x4000, 8) | ? | — | 859 | 5971 | 5112 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4712 | 4712 | 0 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4712 | 4713 | 1 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4713 | 4762 | 49 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4714 | 4715 | 1 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4715 | 4762 | 47 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 2996 | 4762 | 1766 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 3181 | 4757 | 1576 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4284 | 4720 | 436 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4719 | 4753 | 34 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4720 | 4721 | 1 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4721 | 4749 | 28 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4722 | 4723 | 1 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4723 | 4748 | 25 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4727 | 4748 | 21 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4727 | 4749 | 22 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4728 | 4749 | 21 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4728 | 4729 | 1 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4729 | 4730 | 1 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4730 | 4731 | 1 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4731 | 4753 | 22 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4753 | 4757 | 4 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4746 | 4747 | 1 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4726 | 4746 | 20 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4726 | 4748 | 22 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4717 | 4757 | 40 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 4717 | 4718 | 1 |
| local_b8 | (register, 0x4000, 4) | ? | — | 1367 | 5021 | 3654 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5018 | 5018 | 0 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5018 | 5065 | 47 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5019 | 5068 | 49 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5065 | 5067 | 2 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5051 | 5067 | 16 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5021 | 5068 | 47 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5022 | 5068 | 46 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5022 | 5067 | 45 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5039 | 5061 | 22 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5039 | 5040 | 1 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5040 | 5060 | 20 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5042 | 5043 | 1 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5043 | 5045 | 2 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5045 | 5056 | 11 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5041 | 5060 | 19 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5046 | 5056 | 10 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5046 | 5062 | 16 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5062 | 5064 | 2 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5024 | 5026 | 2 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5025 | 5059 | 34 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5026 | 5057 | 31 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5027 | 5055 | 28 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5028 | 5058 | 30 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5029 | 5058 | 29 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5033 | 5054 | 21 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5033 | 5055 | 22 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5034 | 5055 | 21 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5034 | 5035 | 1 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5035 | 5036 | 1 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5036 | 5037 | 1 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5037 | 5059 | 22 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5059 | 5064 | 5 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5052 | 5053 | 1 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5032 | 5052 | 20 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5032 | 5054 | 22 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5023 | 5063 | 40 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5023 | 5057 | 34 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5047 | 5064 | 17 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5047 | 5049 | 2 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5049 | 5050 | 1 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5050 | 5067 | 17 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5048 | 5060 | 12 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5060 | 5067 | 7 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5030 | 5058 | 28 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5030 | 5031 | 1 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5031 | 5057 | 26 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5038 | 5057 | 19 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5038 | 5065 | 27 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5044 | 5060 | 16 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | ? | — | 5051 | 5051 | 0 |
| raster | (register, 0x4000, 8) | ? | — | 280 | 5962 | 5682 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 1226 | 3622 | 2396 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 1269 | 3622 | 2353 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 1148 | 4052 | 2904 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 1071 | 3560 | 2489 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 588 | 3995 | 3407 |
| pRVar11 | (unique, 0x24100, 8) | ? | — | 1120 | 4052 | 2932 |
| pRVar11 | (unique, 0x24100, 8) | ? | — | 1019 | 3560 | 2541 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 362 | 3995 | 3633 |
| pRVar11 | (register, 0x4058, 8) | ? | — | 1055 | 3560 | 2505 |
| pRVar11 | (register, 0x4060, 8) | ? | — | 1243 | 3622 | 2379 |
| pRVar11 | (register, 0x40b8, 8) | ? | — | 557 | 3995 | 3438 |
| pRVar11 | (register, 0x40d0, 8) | ? | — | 1137 | 4052 | 2915 |
| RVar9 | (unique, 0x100001ff, 4) | ? | — | 5936 | 5938 | 2 |
| RVar9 | (register, 0x4000, 4) | ? | — | 2911 | 5938 | 3027 |
| RVar9 | (register, 0x4000, 4) | ? | — | 5935 | 5938 | 3 |
| RVar9 | (register, 0x4000, 4) | ? | — | 5938 | 5944 | 6 |
| RVar9 | (register, 0x4000, 4) | ? | — | 5938 | 5943 | 5 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 4865 | 4865 | 0 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 4865 | 4866 | 1 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 191 | 5838 | 5647 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 4867 | 4868 | 1 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 4868 | 5839 | 971 |
| RVar10 | (unique, 0x10000320, 4) | ? | — | 448 | 5987 | 5539 |
| RVar10 | (register, 0x4000, 4) | ? | — | 791 | 801 | 10 |
| RVar10 | (register, 0x4010, 4) | ? | — | 859 | 4235 | 3376 |
| RVar10 | (register, 0x4010, 4) | ? | — | 4235 | 4236 | 1 |
| RVar10 | (register, 0x4040, 4) | ? | — | 3252 | 4235 | 983 |
| RVar10 | (register, 0x4048, 4) | ? | — | 3340 | 4235 | 895 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 4916 | 4916 | 0 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 4916 | 4917 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 104 | 4966 | 4862 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 4918 | 4919 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 4919 | 4966 | 47 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 4920 | 4966 | 46 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 4920 | 4961 | 41 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 852 | 4924 | 4072 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 4923 | 4957 | 34 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 4924 | 4925 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 4925 | 4953 | 28 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 4926 | 4927 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 914 | 4952 | 4038 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 4931 | 4952 | 21 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 4931 | 4953 | 22 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 4932 | 4953 | 21 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 4932 | 4933 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 4933 | 4934 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 4934 | 4935 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 4935 | 4957 | 22 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 4957 | 4961 | 4 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 4950 | 4951 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inStream | void * | 1 |
| inTexture | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar8 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar8 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar8 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar8 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar8 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar8 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar8 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| local_b8 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| RVar9 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar9 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar9 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar9 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar10 | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3434b8 | MULTIEQUAL@0x3434bc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3434bc | INT_NOTEQUAL@0x3434c4, INDIRECT@0x343aec |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3435bc | INDIRECT@0x3435dc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x343644 | INDIRECT@0x343650 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x34375c | INDIRECT@0x343760 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x343778 | MULTIEQUAL@0x343a44 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x343878 | INDIRECT@0x34388c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x343894 | INDIRECT@0x3438a0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3438c0 | MULTIEQUAL@0x343a28, MULTIEQUAL@0x343a44 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3439cc | MULTIEQUAL@0x3439ec |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3439ec | INDIRECT@0x3439f8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x343a28 | INDIRECT@0x343a34 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x343a44 | INDIRECT@0x343a48 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x343aac | MULTIEQUAL@0x3434bc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x343abc | INDIRECT@0x343ac4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x343ad0 | INDIRECT@0x343ad4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3434b8 | MULTIEQUAL@0x3434bc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3434bc | INDIRECT@0x343aec |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3435bc | INDIRECT@0x3435dc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x343644 | INDIRECT@0x343650 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x34375c | INDIRECT@0x343760 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x343778 | MULTIEQUAL@0x343a44 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x343878 | INDIRECT@0x34388c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x343894 | INDIRECT@0x3438a0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3438c0 | MULTIEQUAL@0x343a28, MULTIEQUAL@0x343a44 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3439cc | MULTIEQUAL@0x3439ec |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3439ec | INDIRECT@0x3439f8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x343a28 | INDIRECT@0x343a34 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x343a44 | INDIRECT@0x343a48 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x343aac | MULTIEQUAL@0x3434bc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x343abc | INDIRECT@0x343ac4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x343ad0 | INDIRECT@0x343ad4 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x3435bc | INDIRECT@0x3435dc |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x343644 | INDIRECT@0x343650 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x34375c | INDIRECT@0x343760 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x343778 | MULTIEQUAL@0x343a44 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x343878 | INDIRECT@0x34388c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x343894 | INDIRECT@0x3438a0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x3438c0 | MULTIEQUAL@0x343a28, MULTIEQUAL@0x343a44 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x3439cc | MULTIEQUAL@0x3439ec |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x3439ec | INDIRECT@0x3439f8 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x343a28 | INDIRECT@0x343a34 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x343a44 | INDIRECT@0x343a48 |
| uVar20 | (unique, 0x3b200, 4) | 0x343538 | INT_RIGHT@0x34353c, INT_AND@0x343590, COPY@0x343598, INT_AND@0x3435a0, INT_AND@0x343540... |
| uVar20 | (register, 0x4098, 4) | 0x3435bc | INT_OR@0x3435cc |
| uVar20 | (register, 0x40b0, 4) | 0x343a28 | CAST@0x3437b4, INT_AND@0x3437c4, INT_AND@0x3437c8, SUBPIECE@0x3438a0, INT_ADD@0x3438c4 |
| iVar21 | (register, 0x40b0, 4) | 0x343644 | SUBPIECE@0x343650, INT_ADD@0x343768 |
| uVar18 | (register, 0x4050, 4) | 0x34397c | INT_ADD@0x343980 |
| uVar18 | (register, 0x4050, 4) | 0x343914 | INT_ADD@0x343918 |
| uVar18 | (register, 0x40a0, 4) | 0x3439ec | INT_ADD@0x3439fc |
| puVar19 | (register, 0x4058, 8) | 0x34397c | PTRADD@0x34397c, LOAD@0x34397c |
| puVar19 | (register, 0x4060, 8) | 0x343914 | PTRADD@0x343914, LOAD@0x343914 |
| uVar16 | (register, 0x4040, 8) | 0x34395c | SUBPIECE@0x343964, INT_ADD@0x3439a8 |
| uVar16 | (register, 0x4040, 8) | 0x3438f8 | SUBPIECE@0x343900, INT_ADD@0x343944 |
| uVar16 | (register, 0x40e0, 8) | 0x3439cc | SUBPIECE@0x3439d4, INT_ADD@0x343a14 |
| pRVar17 | (register, 0x4048, 8) | 0x343700 | LOAD@0x343700, PTRADD@0x34370c, PTRADD@0x343714, PTRADD@0x343718 |
| uVar14 | (unique, 0x3c500, 4) | 0x3437d0 | CALL@0x343814, INT_LESS@0x343988, INT_LESS@0x343a04, INT_LESS@0x34391c |
| uVar14 | (register, 0x4040, 4) | 0x3435bc | INT_OR@0x3435cc |
| iVar15 | (unique, 0x3b200, 4) | 0x34368c | INT_SRIGHT@0x343690 |
| iVar15 | (unique, 0x3b200, 4) | 0x3436e0 | INT_SRIGHT@0x3436e4 |
| iVar15 | (register, 0x4040, 4) | 0x343700 | INT_ADD@0x343704 |
| pixel | (register, 0x40d8, 8) | 0x3439ec | CALL@0x3439f8, CAST@0x343a08 |
| uVar6 | (unique, 0x82b00, 4) | 0x3438d8 | INT_MULT@0x343964, INT_MULT@0x3439d4, INT_MULT@0x343900 |
| local_c8 | (register, 0x4048, 4) | 0x3435bc | INT_OR@0x3435d0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x3434b8 | MULTIEQUAL@0x3434bc |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x3434bc | INDIRECT@0x343aec |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x343644 | INDIRECT@0x343650 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x34375c | INDIRECT@0x343760 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x343778 | MULTIEQUAL@0x343a44 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x343878 | INDIRECT@0x34388c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x343894 | INDIRECT@0x3438a0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x3438c0 | MULTIEQUAL@0x343a28, MULTIEQUAL@0x343a44 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x3439cc | MULTIEQUAL@0x3439ec |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x3439ec | INDIRECT@0x3439f8, CALL@0x3439f8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x343a28 | INDIRECT@0x343a34 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x343a44 | INDIRECT@0x343a48 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x343aac | MULTIEQUAL@0x3434bc |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x343abc | INDIRECT@0x343ac4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x343ad0 | INDIRECT@0x343ad4 |
| uVar4 | (unique, 0x3c500, 4) | 0x3437d8 | CALL@0x343814, INT_NOTEQUAL@0x3438d8, INT_DIV@0x3438d8, INT_ZEXT@0x343958, INT_ZEXT@0x3... |
| uVar4 | (unique, 0x100001d0, 4) | 0x3435b4 | INT_AND@0x3435b0 |
| local_bc | (stack, 0xffffffffffffff44, 1) | 0x3435bc | INT_ZEXT@0x3435dc, INDIRECT@0x3435dc |
| local_bc | (stack, 0xffffffffffffff44, 1) | 0x343878 | INDIRECT@0x34388c |
| local_bc | (stack, 0xffffffffffffff44, 1) | 0x343894 | INDIRECT@0x3438a0 |
| local_bc | (stack, 0xffffffffffffff44, 1) | 0x3438c0 | MULTIEQUAL@0x343a28 |
| local_bc | (stack, 0xffffffffffffff44, 1) | 0x3439cc | MULTIEQUAL@0x3439ec |
| local_bc | (stack, 0xffffffffffffff44, 1) | 0x3439ec | INDIRECT@0x3439f8 |
| local_bc | (stack, 0xffffffffffffff44, 1) | 0x343a28 | INDIRECT@0x343a34 |
| bVar13 | (register, 0x4040, 1) | 0x343778 | INT_OR@0x34377c |
| local_bb | (stack, 0xffffffffffffff45, 1) | 0x3435bc | INDIRECT@0x3435dc |
| local_bb | (stack, 0xffffffffffffff45, 1) | 0x343644 | INDIRECT@0x343650 |
| local_bb | (stack, 0xffffffffffffff45, 1) | 0x34375c | INDIRECT@0x343760 |
| local_bb | (stack, 0xffffffffffffff45, 1) | 0x343878 | INDIRECT@0x34388c |
| local_bb | (stack, 0xffffffffffffff45, 1) | 0x343894 | INDIRECT@0x3438a0 |
| local_bb | (stack, 0xffffffffffffff45, 1) | 0x3438c0 | MULTIEQUAL@0x343a28, INT_ZEXT@0x3438c8 |
| local_bb | (stack, 0xffffffffffffff45, 1) | 0x3439cc | MULTIEQUAL@0x3439ec |
| local_bb | (stack, 0xffffffffffffff45, 1) | 0x3439ec | INDIRECT@0x3439f8 |
| local_bb | (stack, 0xffffffffffffff45, 1) | 0x343a28 | INDIRECT@0x343a34 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x3435bc | INT_ZEXT@0x3435dc, INDIRECT@0x3435dc |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x343878 | INDIRECT@0x34388c |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x343894 | INDIRECT@0x3438a0 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x3438c0 | MULTIEQUAL@0x343a28 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x3439cc | MULTIEQUAL@0x3439ec |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x3439ec | INDIRECT@0x3439f8 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | 0x343a28 | INDIRECT@0x343a34 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x3435bc | INT_ZEXT@0x3435dc, INDIRECT@0x3435dc |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x343878 | INDIRECT@0x34388c |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x343894 | INDIRECT@0x3438a0 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x3438c0 | MULTIEQUAL@0x343a28 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x3439cc | MULTIEQUAL@0x3439ec |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x3439ec | INDIRECT@0x3439f8 |
| local_be | (stack, 0xffffffffffffff42, 2) | 0x343a28 | INDIRECT@0x343a34 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | 0x3434b8 | MULTIEQUAL@0x3434bc |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | 0x3434bc | INDIRECT@0x343aec |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | 0x3435bc | INDIRECT@0x3435dc |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | 0x343644 | INDIRECT@0x343650 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | 0x34375c | INDIRECT@0x343760 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | 0x343778 | MULTIEQUAL@0x343a44 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | 0x343878 | INDIRECT@0x34388c |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | 0x343894 | INDIRECT@0x3438a0 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | 0x3438c0 | MULTIEQUAL@0x343a28, MULTIEQUAL@0x343a44 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | 0x3439cc | MULTIEQUAL@0x3439ec |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | 0x3439ec | INDIRECT@0x3439f8 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | 0x343a28 | INDIRECT@0x343a34 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | 0x343a44 | INDIRECT@0x343a48 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | 0x343aac | MULTIEQUAL@0x3434bc |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | 0x343abc | INDIRECT@0x343ac4 |
| local_b8 | (stack, 0xffffffffffffff4c, 4) | 0x343ad0 | INDIRECT@0x343ad4 |
| pRVar11 | (register, 0x4058, 8) | 0x343914 | PTRADD@0x343928, STORE@0x343930, PTRADD@0x343934, PTRADD@0x343938, PTRADD@0x34393c |
| pRVar11 | (register, 0x4060, 8) | 0x34397c | STORE@0x343984, PTRADD@0x343994, PTRADD@0x343998, PTRADD@0x34399c, PTRADD@0x3439a0 |
| pRVar11 | (register, 0x40b8, 8) | 0x343700 | STORE@0x343708, PTRADD@0x343710, PTRADD@0x34371c, PTRADD@0x343724 |
| pRVar11 | (register, 0x40d0, 8) | 0x3439ec | CALL@0x3439f8, PTRADD@0x343a00 |
| RVar9 | (register, 0x4000, 4) | 0x3434bc | COPY@0x3434e8 |
| RVar10 | (register, 0x4010, 4) | 0x34380c | CALL@0x343814 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | 0x3435bc | INDIRECT@0x3435dc |
| local_b9 | (stack, 0xffffffffffffff47, 1) | 0x343878 | INDIRECT@0x34388c |
| local_b9 | (stack, 0xffffffffffffff47, 1) | 0x343894 | INDIRECT@0x3438a0 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | 0x3438c0 | MULTIEQUAL@0x343a28 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | 0x3439cc | MULTIEQUAL@0x3439ec |
| local_b9 | (stack, 0xffffffffffffff47, 1) | 0x3439ec | INDIRECT@0x3439f8 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | 0x343a28 | INDIRECT@0x343a34 |

### SSA Def-Use Graph

Nodes: 504 | Edges: 1354

## Decompiler AST

Nodes: 2018 | Edges: 2017

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x343444 | — |
| block_1 | BlockNode | B1 | 0x343498 | — |
| block_2 | BlockNode | B2 | 0x3434b0 | — |
| block_3 | BlockNode | B3 | 0x3434ec | — |
| block_4 | BlockNode | B4 | 0x343500 | — |
| block_5 | BlockNode | B5 | 0x343514 | — |
| block_6 | BlockNode | B6 | 0x34355c | — |
| block_7 | BlockNode | B7 | 0x343520 | — |
| block_8 | BlockNode | B8 | 0x343528 | — |
| block_9 | BlockNode | B9 | 0x343538 | — |
| block_10 | BlockNode | B10 | 0x343538 | — |
| block_11 | BlockNode | B11 | 0x343590 | — |
| block_12 | BlockNode | B12 | 0x3435b4 | — |
| block_13 | BlockNode | B13 | 0x34359c | — |
| block_14 | BlockNode | B14 | 0x343540 | — |
| block_15 | BlockNode | B15 | 0x34354c | — |
| block_16 | BlockNode | B16 | 0x343554 | — |
| block_17 | BlockNode | B17 | 0x3435bc | — |
| block_18 | BlockNode | B18 | 0x3435e8 | — |
| block_19 | BlockNode | B19 | 0x343604 | — |
| block_20 | BlockNode | B20 | 0x343614 | — |
| block_21 | BlockNode | B21 | 0x343788 | — |
| block_22 | BlockNode | B22 | 0x343790 | — |
| block_23 | BlockNode | B23 | 0x343a28 | — |
| block_24 | BlockNode | B24 | 0x3437a8 | — |
| block_25 | BlockNode | B25 | 0x3437b8 | — |
| block_26 | BlockNode | B26 | 0x3437d0 | — |
| block_27 | BlockNode | B27 | 0x3437d0 | — |
| block_28 | BlockNode | B28 | 0x3437d8 | — |
| block_29 | BlockNode | B29 | 0x3437d8 | — |
| block_30 | BlockNode | B30 | 0x3437f8 | — |
| block_31 | BlockNode | B31 | 0x343808 | — |
| block_32 | BlockNode | B32 | 0x3437e0 | — |
| block_33 | BlockNode | B33 | 0x34380c | — |
| block_34 | BlockNode | B34 | 0x343820 | — |
| block_35 | BlockNode | B35 | 0x343834 | — |
| block_36 | BlockNode | B36 | 0x34384c | — |
| block_37 | BlockNode | B37 | 0x34386c | — |
| block_38 | BlockNode | B38 | 0x3438d4 | — |
| block_39 | BlockNode | B39 | 0x3438d8 | — |
| block_40 | BlockNode | B40 | 0x3438d8 | — |
| block_41 | BlockNode | B41 | 0x343954 | — |
| block_42 | BlockNode | B42 | 0x34395c | — |
| block_43 | BlockNode | B43 | 0x34397c | — |
| block_44 | BlockNode | B44 | 0x3439a8 | — |
| block_45 | BlockNode | B45 | 0x3438e8 | — |
| block_46 | BlockNode | B46 | 0x3439b8 | — |
| block_47 | BlockNode | B47 | 0x3439cc | — |
| block_48 | BlockNode | B48 | 0x3439ec | — |
| block_49 | BlockNode | B49 | 0x343a10 | — |
| block_50 | BlockNode | B50 | 0x3438f0 | — |
| block_51 | BlockNode | B51 | 0x3438f8 | — |
| block_52 | BlockNode | B52 | 0x343914 | — |
| block_53 | BlockNode | B53 | 0x343944 | — |
| block_54 | BlockNode | B54 | 0x343878 | — |
| block_55 | BlockNode | B55 | 0x343894 | — |
| block_56 | BlockNode | B56 | 0x343abc | — |
| block_57 | BlockNode | B57 | 0x343ad0 | — |
| block_58 | BlockNode | B58 | 0x3434b8 | — |
| block_59 | BlockNode | B59 | 0x3437e8 | — |
| block_60 | BlockNode | B60 | 0x3438c0 | — |
| block_61 | BlockNode | B61 | 0x343624 | — |
| block_62 | BlockNode | B62 | 0x343640 | — |
| block_63 | BlockNode | B63 | 0x343644 | — |
| block_64 | BlockNode | B64 | 0x343670 | — |
| block_65 | BlockNode | B65 | 0x34368c | — |
| block_66 | BlockNode | B66 | 0x34368c | — |
| block_67 | BlockNode | B67 | 0x343740 | — |
| block_68 | BlockNode | B68 | 0x343698 | — |
| block_69 | BlockNode | B69 | 0x343ae0 | — |
| block_70 | BlockNode | B70 | 0x3436c0 | — |
| block_71 | BlockNode | B71 | 0x3436e0 | — |
| block_72 | BlockNode | B72 | 0x3436e0 | — |
| block_73 | BlockNode | B73 | 0x3436ec | — |
| block_74 | BlockNode | B74 | 0x3436f8 | — |
| block_75 | BlockNode | B75 | 0x343700 | — |
| block_76 | BlockNode | B76 | 0x343734 | — |
| block_77 | BlockNode | B77 | 0x34375c | — |
| block_78 | BlockNode | B78 | 0x343774 | — |
| block_79 | BlockNode | B79 | 0x343778 | — |
| block_80 | BlockNode | B80 | 0x343a44 | — |
| block_81 | BlockNode | B81 | 0x343aa4 | — |
| block_82 | BlockNode | B82 | 0x343aac | — |
| block_83 | BlockNode | B83 | 0x343a54 | — |
| block_84 | BlockNode | B84 | 0x3434bc | — |
| block_85 | BlockNode | B85 | 0x3434cc | — |
| block_86 | BlockNode | B86 | 0x343aec | — |
| stmt_0 | StmtNode | call | 0x343464 | 0 |
| expr_1 | ExprNode | (unique, 0x10000132, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x343468 | 1 |
| expr_3 | ExprNode | (unique, 0x10000364, 8) (unique, 0x10000132, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x343468 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x343468 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000364, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34346c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x343478 | 5 |
| expr_11 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000036c, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x343478 | 6 |
| expr_13 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x343478 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (unique, 0x10000374, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x343488 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x8, 4) | — | — |
| stmt_18 | StmtNode | call | 0x34348c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x34348c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x41, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34348c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff40, 2) (stack, 0xffffffffffffff40, 2), (const, 0x41, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34348c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff42, 2) (stack, 0xffffffffffffff42, 2), (const, 0x41, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34348c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff44, 1) (stack, 0xffffffffffffff44, 1), (const, 0x41, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34348c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff45, 1) (stack, 0xffffffffffffff45, 1), (const, 0x41, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34348c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff46, 1) (stack, 0xffffffffffffff46, 1), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34348c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34348c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34348c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34348c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x41, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34348c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x41, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34348c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x41, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34348c | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x343490 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x44, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x343494 | 24 |
| expr_49 | ExprNode | None (ram, 0x3434b8, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x343498 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_52 | StmtNode | call | 0x3434a4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_54 | StmtNode | assignment | 0x3434a4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x58, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3434a4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff40, 2) (stack, 0xffffffffffffff40, 2), (const, 0x58, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3434a4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff42, 2) (stack, 0xffffffffffffff42, 2), (const, 0x58, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3434a4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff44, 1) (stack, 0xffffffffffffff44, 1), (const, 0x58, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3434a4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff45, 1) (stack, 0xffffffffffffff45, 1), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3434a4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff46, 1) (stack, 0xffffffffffffff46, 1), (const, 0x58, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3434a4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (const, 0x58, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3434a4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x58, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3434a4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x58, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3434a4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x58, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3434a4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x58, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3434a4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x58, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3434a4 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x58, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3434a8 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x10, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x3434ac | 41 |
| expr_83 | ExprNode | None (ram, 0x3434b8, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3434b4 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff47, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x3434b4 | 43 |
| expr_87 | ExprNode | None (ram, 0x3434ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3434b8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x3434b8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x3434b8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x3434b8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x3434b8 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x3434b8 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_100 | StmtNode | assignment | 0x3434b8 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3434bc | 51 |
| expr_103 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000132, 8), (const, 0x28, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3434bc | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3434bc | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x3434bc | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x3434bc | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x3434bc | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x3434bc | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x3434bc | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_118 | StmtNode | assignment | 0x3434bc | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x100001ff, 4), (regist... | — | — |
| stmt_120 | StmtNode | assignment | 0x3434bc | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000440, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3434c4 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x3434c8 | 62 |
| expr_125 | ExprNode | None (ram, 0x343aec, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | return | 0x3434e8 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3434e8 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3434e8 | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3434ec | 66 |
| expr_133 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffff46, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3434f8 | 67 |
| expr_135 | ExprNode | (unique, 0x24300, 4) (stack, 0xffffffffffffff38, 4), (const, 0xff00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3434fc | 68 |
| expr_137 | ExprNode | (unique, 0x1d00, 1) (stack, 0xffffffffffffff46, 1), (const, 0x6, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x3434fc | 69 |
| expr_139 | ExprNode | None (ram, 0x34355c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x343504 | 70 |
| expr_141 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x343504 | 71 |
| expr_143 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x343504 | 72 |
| expr_145 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x343504 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffff46, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x34350c | 74 |
| expr_149 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x26, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x343510 | 75 |
| expr_151 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x343510 | 76 |
| expr_153 | ExprNode | None (ram, 0x3435bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x343518 | 77 |
| expr_155 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x11, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34351c | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x34351c | 79 |
| expr_159 | ExprNode | None (ram, 0x34355c, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x343520 | 80 |
| expr_161 | ExprNode | (unique, 0x24300, 4) (stack, 0xffffffffffffff38, 4), (const, 0xf00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x343524 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x343524 | 82 |
| expr_165 | ExprNode | None (ram, 0x343584, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x343524 | 83 |
| expr_167 | ExprNode | (unique, 0x1000035c, 4) (stack, 0xffffffffffffff38, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34352c | 84 |
| expr_169 | ExprNode | (unique, 0x24900, 4) (stack, 0xffffffffffffff38, 4), (const, 0x9f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x343530 | 85 |
| expr_171 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24900, 4), (const, 0x2000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x343534 | 86 |
| expr_173 | ExprNode | (unique, 0x7e200, 4) (stack, 0xffffffffffffff38, 4), (const, 0x4000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x343534 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x343538 | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x343538 | 89 |
| expr_179 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000334, 4), (unique, 0x10000338, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x343538 | 90 |
| expr_181 | ExprNode | (unique, 0x10000334, 4) (unique, 0x24300, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x343538 | 91 |
| expr_183 | ExprNode | (unique, 0x10000338, 4) (unique, 0x59b00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x34353c | 92 |
| expr_185 | ExprNode | (unique, 0x30900, 4) (unique, 0x3b200, 4), (const, 0xd, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x34353c | 93 |
| expr_187 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x34353c | 94 |
| expr_189 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x34353c | 95 |
| expr_191 | ExprNode | None (ram, 0x343590, 1), (unique, 0x30c00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x343540 | 96 |
| expr_193 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xfff, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x343544 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x400, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x343548 | 98 |
| expr_197 | ExprNode | None (ram, 0x343554, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x34354c | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x600, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x343550 | 100 |
| expr_201 | ExprNode | None (ram, 0x3435bc, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x343554 | 101 |
| expr_203 | ExprNode | (unique, 0x59b00, 4) (unique, 0x3b200, 4), (const, 0x600, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x343558 | 102 |
| expr_205 | ExprNode | None (ram, 0x3435bc, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x343564 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff48, 4) (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | call | 0x343568 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x8000000d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x343568 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x557, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x343568 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff40, 2) (stack, 0xffffffffffffff40, 2), (const, 0x557, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x343568 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff42, 2) (stack, 0xffffffffffffff42, 2), (const, 0x557, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x343568 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff44, 1) (stack, 0xffffffffffffff44, 1), (const, 0x557, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x343568 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff45, 1) (stack, 0xffffffffffffff45, 1), (const, 0x557, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x343568 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff46, 1) (stack, 0xffffffffffffff46, 1), (const, 0x557, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x343568 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (const, 0x557, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x343568 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x557, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x343568 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x557, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x343568 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x557, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x343568 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x557, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x343568 | 116 |
| expr_233 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x557, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x343570 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_236 | StmtNode | call | 0x343574 | 118 |
| expr_237 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x343574 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x562, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x343574 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff40, 2) (stack, 0xffffffffffffff40, 2), (const, 0x562, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x343574 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff42, 2) (stack, 0xffffffffffffff42, 2), (const, 0x562, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x343574 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff44, 1) (stack, 0xffffffffffffff44, 1), (const, 0x562, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x343574 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff45, 1) (stack, 0xffffffffffffff45, 1), (const, 0x562, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x343574 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff46, 1) (stack, 0xffffffffffffff46, 1), (const, 0x562, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x343574 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (const, 0x562, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x343574 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x562, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x343574 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff4c, 4) (register, 0x4000, 4), (const, 0x562, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x343574 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x562, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x343574 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x562, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x343574 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x562, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x343574 | 131 |
| expr_263 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x562, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x34357c | 132 |
| expr_265 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffff46, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x343580 | 133 |
| expr_267 | ExprNode | None (ram, 0x3435bc, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x343590 | 134 |
| expr_269 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xf00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x343594 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x600, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x343598 | 136 |
| expr_273 | ExprNode | None (ram, 0x3435ac, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x343598 | 137 |
| expr_275 | ExprNode | (unique, 0x10000360, 4) (unique, 0x3b200, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3435a0 | 138 |
| expr_277 | ExprNode | (unique, 0x24900, 4) (unique, 0x3b200, 4), (const, 0xd900, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3435a4 | 139 |
| expr_279 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24900, 4), (const, 0x600, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x3435a8 | 140 |
| expr_281 | ExprNode | None (ram, 0x3435bc, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3435b0 | 141 |
| expr_283 | ExprNode | (register, 0x4050, 4) (unique, 0x100001d0, 4), (const, 0xda00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3435b4 | 142 |
| expr_285 | ExprNode | (unique, 0x100001d0, 4) (unique, 0x1000035c, 4), (unique, 0x10000360, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3435b8 | 143 |
| expr_287 | ExprNode | (unique, 0x5a100, 4) (register, 0x4050, 4), (const, 0x500, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3435bc | 144 |
| expr_289 | ExprNode | (register, 0x4048, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x3435bc | 145 |
| expr_291 | ExprNode | (register, 0x4098, 4) (unique, 0x24300, 4), (unique, 0x3b200, 4), (unique, 0x... | — | — |
| stmt_292 | StmtNode | assignment | 0x3435bc | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff40, 2) (stack, 0xffffffffffffff40, 2), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x3435bc | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff42, 2) (stack, 0xffffffffffffff42, 2), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x3435bc | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff44, 1) (stack, 0xffffffffffffff44, 1), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x3435bc | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff45, 1) (stack, 0xffffffffffffff45, 1), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x3435bc | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x3435bc | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x3435bc | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x3435bc | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x3435bc | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x3435bc | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x3435bc | 156 |
| expr_313 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_314 | StmtNode | assignment | 0x3435bc | 157 |
| expr_315 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_316 | StmtNode | assignment | 0x3435cc | 158 |
| expr_317 | ExprNode | (unique, 0x5a100, 4) (register, 0x4098, 4), (register, 0x4040, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3435d0 | 159 |
| expr_319 | ExprNode | (unique, 0x5a100, 4) (register, 0x4048, 4), (const, 0x9000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3435d4 | 160 |
| expr_321 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (const, 0x9000, 4) | — | — |
| stmt_322 | StmtNode | call | 0x3435dc | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_324 | StmtNode | assignment | 0x3435dc | 162 |
| expr_325 | ExprNode | (register, 0x4000, 4) (stack, 0xffffffffffffff40, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x3435dc | 163 |
| expr_327 | ExprNode | (register, 0x4008, 4) (stack, 0xffffffffffffff42, 2) | — | — |
| stmt_328 | StmtNode | assignment | 0x3435dc | 164 |
| expr_329 | ExprNode | (register, 0x4010, 4) (stack, 0xffffffffffffff44, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3435dc | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff38, 4) (unique, 0x5a100, 4), (const, 0x118, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3435dc | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff40, 2) (stack, 0xffffffffffffff40, 2), (const, 0x118, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3435dc | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff42, 2) (stack, 0xffffffffffffff42, 2), (const, 0x118, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3435dc | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff44, 1) (stack, 0xffffffffffffff44, 1), (const, 0x118, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3435dc | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff45, 1) (stack, 0xffffffffffffff45, 1), (const, 0x118, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3435dc | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (const, 0x118, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3435dc | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x118, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3435dc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x118, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3435dc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x118, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3435dc | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x118, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3435dc | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x118, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3435dc | 176 |
| expr_353 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x118, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3435e4 | 177 |
| expr_355 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x3435e4 | 178 |
| expr_357 | ExprNode | None (ram, 0x3434bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3435e4 | 179 |
| expr_359 | ExprNode | (unique, 0x100001ff, 4) (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | load | 0x3435ec | 180 |
| expr_361 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3435ec | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3435f8 | 182 |
| expr_365 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4098, 4), (const, 0x8, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3435f8 | 183 |
| expr_367 | ExprNode | (register, 0x4098, 4) (unique, 0x4a100, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3435fc | 184 |
| expr_369 | ExprNode | (register, 0x108, 1) (unique, 0x4fd00, 4), (stack, 0xffffffffffffff38, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x343600 | 185 |
| expr_371 | ExprNode | None (ram, 0x343788, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | load | 0x343608 | 186 |
| expr_373 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x343608 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x34360c | 188 |
| expr_377 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x34360c | 189 |
| expr_379 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffff40, 2) | — | — |
| stmt_380 | StmtNode | branch | 0x343610 | 190 |
| expr_381 | ExprNode | None (ram, 0x343788, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | load | 0x343618 | 191 |
| expr_383 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x343618 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x34361c | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x34361c | 194 |
| expr_389 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffff42, 2) | — | — |
| stmt_390 | StmtNode | branch | 0x343620 | 195 |
| expr_391 | ExprNode | None (ram, 0x343788, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x343628 | 196 |
| expr_393 | ExprNode | (unique, 0x100001df, 1) (unique, 0x4a100, 1), (const, 0xef, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x34362c | 197 |
| expr_395 | ExprNode | (unique, 0x100001dd, 1) (unique, 0x100001df, 1), (const, 0x10, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x343630 | 198 |
| expr_397 | ExprNode | (unique, 0x74700, 1) (unique, 0x100001dd, 1), (unique, 0x4a100, 1) | — | — |
| stmt_398 | StmtNode | store | 0x343634 | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x343634 | 200 |
| expr_401 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15e, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x343634 | 201 |
| expr_403 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x34363c | 202 |
| expr_405 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff45, 1), (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | branch | 0x34363c | 203 |
| expr_407 | ExprNode | None (ram, 0x343778, 1), (unique, 0x31500, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x343640 | 204 |
| expr_409 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x343644 | 205 |
| expr_411 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x343464 | (unique, 0x10000132, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000132, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x343468 | (unique, 0x10000364, 8) = (unique, 0x10000132, 8) + (const, 0x28, 8) | (unique, 0x10000364, 8) | (unique, 0x10000132, 8), (const, 0x28, 8) | exact |
| 2 | 0x343468 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x343468 | (unique, 0xc200, 8) = cast((unique, 0x10000364, 8)) | (unique, 0xc200, 8) | (unique, 0x10000364, 8) | inferred |
| 4 | 0x34346c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 5 | 0x343478 | (unique, 0x10000374, 8) = int_or((unique, 0x1000036c, 8), (const, 0x4, 8)) | (unique, 0x10000374, 8) | (unique, 0x1000036c, 8), (const, 0x4, 8) | inferred |
| 6 | 0x343478 | (unique, 0x1000036c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000036c, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x343478 | (register, 0x4008, 8) = cast((unique, 0x10000374, 8)) | (register, 0x4008, 8) | (unique, 0x10000374, 8) | inferred |
| 8 | 0x343488 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x8, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x8, 4) | inferred |
| 9 | 0x34348c | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x44, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 10 | 0x34348c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x41, 4) | inferred |
| 11 | 0x34348c | (stack, 0xffffffffffffff40, 2) = indirect((stack, 0xffffffffffffff40, 2), (const, 0x41, 4)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff40, 2), (const, 0x41, 4) | inferred |
| 12 | 0x34348c | (stack, 0xffffffffffffff42, 2) = indirect((stack, 0xffffffffffffff42, 2), (const, 0x41, 4)) | (stack, 0xffffffffffffff42, 2) | (stack, 0xffffffffffffff42, 2), (const, 0x41, 4) | inferred |
| 13 | 0x34348c | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0x41, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0x41, 4) | inferred |
| 14 | 0x34348c | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x41, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x41, 4) | inferred |
| 15 | 0x34348c | (stack, 0xffffffffffffff46, 1) = indirect((stack, 0xffffffffffffff46, 1), (const, 0x41, 4)) | (stack, 0xffffffffffffff46, 1) | (stack, 0xffffffffffffff46, 1), (const, 0x41, 4) | inferred |
| 16 | 0x34348c | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x41, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x41, 4) | inferred |
| 17 | 0x34348c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x41, 4) | inferred |
| 18 | 0x34348c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x41, 4) | inferred |
| 19 | 0x34348c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x41, 4) | inferred |
| 20 | 0x34348c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x41, 4) | inferred |
| 21 | 0x34348c | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x41, 4) | inferred |
| 22 | 0x34348c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 23 | 0x343490 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x44, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x44, 4) | inferred |
| 24 | 0x343494 | if ((register, 0x108, 1)) goto (ram, 0x3434b8, 1) |  | (ram, 0x3434b8, 1), (register, 0x108, 1) | inferred |
| 25 | 0x343498 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 26 | 0x3434a4 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x10, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 27 | 0x3434a4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x58, 4) | inferred |
| 28 | 0x3434a4 | (stack, 0xffffffffffffff40, 2) = indirect((stack, 0xffffffffffffff40, 2), (const, 0x58, 4)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff40, 2), (const, 0x58, 4) | inferred |
| 29 | 0x3434a4 | (stack, 0xffffffffffffff42, 2) = indirect((stack, 0xffffffffffffff42, 2), (const, 0x58, 4)) | (stack, 0xffffffffffffff42, 2) | (stack, 0xffffffffffffff42, 2), (const, 0x58, 4) | inferred |
| 30 | 0x3434a4 | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0x58, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0x58, 4) | inferred |
| 31 | 0x3434a4 | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x58, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x58, 4) | inferred |
| 32 | 0x3434a4 | (stack, 0xffffffffffffff46, 1) = indirect((stack, 0xffffffffffffff46, 1), (const, 0x58, 4)) | (stack, 0xffffffffffffff46, 1) | (stack, 0xffffffffffffff46, 1), (const, 0x58, 4) | inferred |
| 33 | 0x3434a4 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x58, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x58, 4) | inferred |
| 34 | 0x3434a4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x58, 4) | inferred |
| 35 | 0x3434a4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x58, 4) | inferred |
| 36 | 0x3434a4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x58, 4) | inferred |
| 37 | 0x3434a4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x58, 4) | inferred |
| 38 | 0x3434a4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x58, 4) | inferred |
| 39 | 0x3434a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x58, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x58, 4) | inferred |
| 40 | 0x3434a8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x10, 4) | inferred |
| 41 | 0x3434ac | if ((register, 0x108, 1)) goto (ram, 0x3434b8, 1) |  | (ram, 0x3434b8, 1), (register, 0x108, 1) | inferred |
| 42 | 0x3434b4 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff47, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x0, 1) | inferred |
| 43 | 0x3434b4 | if ((unique, 0x31500, 1)) goto (ram, 0x3434ec, 1) |  | (ram, 0x3434ec, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x3434b8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 45 | 0x3434b8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 46 | 0x3434b8 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 47 | 0x3434b8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 48 | 0x3434b8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 49 | 0x3434b8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 50 | 0x3434b8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x3434bc | (unique, 0x10000440, 8) = (unique, 0x10000132, 8) + (const, 0x28, 8) | (unique, 0x10000440, 8) | (unique, 0x10000132, 8), (const, 0x28, 8) | exact |
| 52 | 0x3434bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x3434bc | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 54 | 0x3434bc | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 55 | 0x3434bc | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 56 | 0x3434bc | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 57 | 0x3434bc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 58 | 0x3434bc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 59 | 0x3434bc | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x100001ff, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x100001ff, 4), (register, 0x4000, ... | inferred |
| 60 | 0x3434bc | (unique, 0xc200, 8) = cast((unique, 0x10000440, 8)) | (unique, 0xc200, 8) | (unique, 0x10000440, 8) | inferred |
| 61 | 0x3434c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 62 | 0x3434c8 | if ((register, 0x108, 1)) goto (ram, 0x343aec, 1) |  | (ram, 0x343aec, 1), (register, 0x108, 1) | inferred |
| 63 | 0x3434e8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 64 | 0x3434e8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 65 | 0x3434e8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 66 | 0x3434ec | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffff46, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff46, 1) | inferred |
| 67 | 0x3434f8 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffff38, 4), (const, 0xff00, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xff00, 4) | inferred |
| 68 | 0x3434fc | (unique, 0x1d00, 1) = int_less((stack, 0xffffffffffffff46, 1), (const, 0x6, 1)) | (unique, 0x1d00, 1) | (stack, 0xffffffffffffff46, 1), (const, 0x6, 1) | inferred |
| 69 | 0x3434fc | if ((unique, 0x1d00, 1)) goto (ram, 0x34355c, 1) |  | (ram, 0x34355c, 1), (unique, 0x1d00, 1) | inferred |
| 70 | 0x343504 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 71 | 0x343504 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 72 | 0x343504 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 73 | 0x343504 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffff46, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff46, 1) | inferred |
| 74 | 0x34350c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x26, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x26, 4) | inferred |
| 75 | 0x343510 | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 76 | 0x343510 | if ((unique, 0x31300, 1)) goto (ram, 0x3435bc, 1) |  | (ram, 0x3435bc, 1), (unique, 0x31300, 1) | inferred |
| 77 | 0x343518 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x11, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x11, 4) | inferred |
| 78 | 0x34351c | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 79 | 0x34351c | if ((unique, 0x31500, 1)) goto (ram, 0x34355c, 1) |  | (ram, 0x34355c, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x343520 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffff38, 4), (const, 0xf00, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xf00, 4) | inferred |
| 81 | 0x343524 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 82 | 0x343524 | if ((unique, 0x31500, 1)) goto (ram, 0x343584, 1) |  | (ram, 0x343584, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x343524 | (unique, 0x1000035c, 4) = copy((stack, 0xffffffffffffff38, 4)) | (unique, 0x1000035c, 4) | (stack, 0xffffffffffffff38, 4) | inferred |
| 84 | 0x34352c | (unique, 0x24900, 4) = int_and((stack, 0xffffffffffffff38, 4), (const, 0x9f00, 4)) | (unique, 0x24900, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x9f00, 4) | inferred |
| 85 | 0x343530 | (unique, 0x59b00, 4) = int_or((unique, 0x24900, 4), (const, 0x2000, 4)) | (unique, 0x59b00, 4) | (unique, 0x24900, 4), (const, 0x2000, 4) | inferred |
| 86 | 0x343534 | (unique, 0x7e200, 4) = int_and((stack, 0xffffffffffffff38, 4), (const, 0x4000, 4)) | (unique, 0x7e200, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x4000, 4) | inferred |
| 87 | 0x343534 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 88 | 0x343538 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 89 | 0x343538 | (unique, 0x3b200, 4) = phi((unique, 0x10000334, 4), (unique, 0x10000338, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000334, 4), (unique, 0x10000338, 4) | inferred |
| 90 | 0x343538 | (unique, 0x10000334, 4) = copy((unique, 0x24300, 4)) | (unique, 0x10000334, 4) | (unique, 0x24300, 4) | inferred |
| 91 | 0x343538 | (unique, 0x10000338, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000338, 4) | (unique, 0x59b00, 4) | inferred |
| 92 | 0x34353c | (unique, 0x30900, 4) = int_right((unique, 0x3b200, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (unique, 0x3b200, 4), (const, 0xd, 4) | inferred |
| 93 | 0x34353c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 94 | 0x34353c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 95 | 0x34353c | if ((unique, 0x30c00, 1)) goto (ram, 0x343590, 1) |  | (ram, 0x343590, 1), (unique, 0x30c00, 1) | inferred |
| 96 | 0x343540 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfff, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfff, 4) | inferred |
| 97 | 0x343544 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x400, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x400, 4) | inferred |
| 98 | 0x343548 | if ((register, 0x108, 1)) goto (ram, 0x343554, 1) |  | (ram, 0x343554, 1), (register, 0x108, 1) | inferred |
| 99 | 0x34354c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x600, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x600, 4) | inferred |
| 100 | 0x343550 | if ((register, 0x108, 1)) goto (ram, 0x3435bc, 1) |  | (ram, 0x3435bc, 1), (register, 0x108, 1) | inferred |
| 101 | 0x343554 | (unique, 0x59b00, 4) = int_or((unique, 0x3b200, 4), (const, 0x600, 4)) | (unique, 0x59b00, 4) | (unique, 0x3b200, 4), (const, 0x600, 4) | inferred |
| 102 | 0x343558 | branch((ram, 0x3435bc, 1)) |  | (ram, 0x3435bc, 1) | inferred |
| 103 | 0x343564 | (stack, 0xffffffffffffff48, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x0, 4) | inferred |
| 104 | 0x343568 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000000d, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000000d, 4) | inferred |
| 105 | 0x343568 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x557, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x557, 4) | inferred |
| 106 | 0x343568 | (stack, 0xffffffffffffff40, 2) = indirect((stack, 0xffffffffffffff40, 2), (const, 0x557, 4)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff40, 2), (const, 0x557, 4) | inferred |
| 107 | 0x343568 | (stack, 0xffffffffffffff42, 2) = indirect((stack, 0xffffffffffffff42, 2), (const, 0x557, 4)) | (stack, 0xffffffffffffff42, 2) | (stack, 0xffffffffffffff42, 2), (const, 0x557, 4) | inferred |
| 108 | 0x343568 | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0x557, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0x557, 4) | inferred |
| 109 | 0x343568 | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x557, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x557, 4) | inferred |
| 110 | 0x343568 | (stack, 0xffffffffffffff46, 1) = indirect((stack, 0xffffffffffffff46, 1), (const, 0x557, 4)) | (stack, 0xffffffffffffff46, 1) | (stack, 0xffffffffffffff46, 1), (const, 0x557, 4) | inferred |
| 111 | 0x343568 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x557, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x557, 4) | inferred |
| 112 | 0x343568 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x557, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x557, 4) | inferred |
| 113 | 0x343568 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x557, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x557, 4) | inferred |
| 114 | 0x343568 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x557, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x557, 4) | inferred |
| 115 | 0x343568 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x557, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x557, 4) | inferred |
| 116 | 0x343568 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x557, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x557, 4) | inferred |
| 117 | 0x343570 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 118 | 0x343574 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 119 | 0x343574 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x562, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x562, 4) | inferred |
| 120 | 0x343574 | (stack, 0xffffffffffffff40, 2) = indirect((stack, 0xffffffffffffff40, 2), (const, 0x562, 4)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff40, 2), (const, 0x562, 4) | inferred |
| 121 | 0x343574 | (stack, 0xffffffffffffff42, 2) = indirect((stack, 0xffffffffffffff42, 2), (const, 0x562, 4)) | (stack, 0xffffffffffffff42, 2) | (stack, 0xffffffffffffff42, 2), (const, 0x562, 4) | inferred |
| 122 | 0x343574 | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0x562, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0x562, 4) | inferred |
| 123 | 0x343574 | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x562, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x562, 4) | inferred |
| 124 | 0x343574 | (stack, 0xffffffffffffff46, 1) = indirect((stack, 0xffffffffffffff46, 1), (const, 0x562, 4)) | (stack, 0xffffffffffffff46, 1) | (stack, 0xffffffffffffff46, 1), (const, 0x562, 4) | inferred |
| 125 | 0x343574 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x562, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x562, 4) | inferred |
| 126 | 0x343574 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x562, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x562, 4) | inferred |
| 127 | 0x343574 | (stack, 0xffffffffffffff4c, 4) = indirect((register, 0x4000, 4), (const, 0x562, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x4000, 4), (const, 0x562, 4) | inferred |
| 128 | 0x343574 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x562, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x562, 4) | inferred |
| 129 | 0x343574 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x562, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x562, 4) | inferred |
| 130 | 0x343574 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x562, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x562, 4) | inferred |
| 131 | 0x343574 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x562, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x562, 4) | inferred |
| 132 | 0x34357c | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffff46, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff46, 1) | inferred |
| 133 | 0x343580 | branch((ram, 0x3435bc, 1)) |  | (ram, 0x3435bc, 1) | inferred |
| 134 | 0x343590 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xf00, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xf00, 4) | inferred |
| 135 | 0x343594 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0x600, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x600, 4) | inferred |
| 136 | 0x343598 | if ((register, 0x108, 1)) goto (ram, 0x3435ac, 1) |  | (ram, 0x3435ac, 1), (register, 0x108, 1) | inferred |
| 137 | 0x343598 | (unique, 0x10000360, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000360, 4) | (unique, 0x3b200, 4) | inferred |
| 138 | 0x3435a0 | (unique, 0x24900, 4) = int_and((unique, 0x3b200, 4), (const, 0xd900, 4)) | (unique, 0x24900, 4) | (unique, 0x3b200, 4), (const, 0xd900, 4) | inferred |
| 139 | 0x3435a4 | (unique, 0x59b00, 4) = int_or((unique, 0x24900, 4), (const, 0x600, 4)) | (unique, 0x59b00, 4) | (unique, 0x24900, 4), (const, 0x600, 4) | inferred |
| 140 | 0x3435a8 | branch((ram, 0x3435bc, 1)) |  | (ram, 0x3435bc, 1) | inferred |
| 141 | 0x3435b0 | (register, 0x4050, 4) = int_and((unique, 0x100001d0, 4), (const, 0xda00, 4)) | (register, 0x4050, 4) | (unique, 0x100001d0, 4), (const, 0xda00, 4) | inferred |
| 142 | 0x3435b4 | (unique, 0x100001d0, 4) = phi((unique, 0x1000035c, 4), (unique, 0x10000360, 4)) | (unique, 0x100001d0, 4) | (unique, 0x1000035c, 4), (unique, 0x10000360, 4) | inferred |
| 143 | 0x3435b8 | (unique, 0x5a100, 4) = int_or((register, 0x4050, 4), (const, 0x500, 4)) | (unique, 0x5a100, 4) | (register, 0x4050, 4), (const, 0x500, 4) | inferred |
| 144 | 0x3435bc | (register, 0x4048, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (register, 0x4048, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 145 | 0x3435bc | (register, 0x4098, 4) = phi((unique, 0x24300, 4), (unique, 0x3b200, 4), (unique, 0x59b00, 4), (unique, 0x59b00, 4), (unique, 0x5a100, 4), (unique, 0x24300, 4)) | (register, 0x4098, 4) | (unique, 0x24300, 4), (unique, 0x3b200, 4), (unique, 0x59b00, 4), (... | inferred |
| 146 | 0x3435bc | (stack, 0xffffffffffffff40, 2) = phi((stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (st... | inferred |
| 147 | 0x3435bc | (stack, 0xffffffffffffff42, 2) = phi((stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)) | (stack, 0xffffffffffffff42, 2) | (stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (st... | inferred |
| 148 | 0x3435bc | (stack, 0xffffffffffffff44, 1) = phi((stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff44, 1), (st... | inferred |
| 149 | 0x3435bc | (stack, 0xffffffffffffff45, 1) = phi((stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1), (st... | inferred |
| 150 | 0x3435bc | (stack, 0xffffffffffffff47, 1) = phi((stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1), (st... | inferred |
| 151 | 0x3435bc | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 152 | 0x3435bc | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 153 | 0x3435bc | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 154 | 0x3435bc | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 155 | 0x3435bc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 156 | 0x3435bc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 157 | 0x3435bc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 158 | 0x3435cc | (unique, 0x5a100, 4) = int_or((register, 0x4098, 4), (register, 0x4040, 4)) | (unique, 0x5a100, 4) | (register, 0x4098, 4), (register, 0x4040, 4) | inferred |
| 159 | 0x3435d0 | (unique, 0x5a100, 4) = int_or((register, 0x4048, 4), (const, 0x9000, 4)) | (unique, 0x5a100, 4) | (register, 0x4048, 4), (const, 0x9000, 4) | inferred |
| 160 | 0x3435d4 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (const, 0x9000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (const, 0x9000, 4) | inferred |
| 161 | 0x3435dc | (register, 0x4000, 8) = (ram, 0x31a980, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (unique, 0x5a100, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 162 | 0x3435dc | (register, 0x4000, 4) = int_zext((stack, 0xffffffffffffff40, 2)) | (register, 0x4000, 4) | (stack, 0xffffffffffffff40, 2) | inferred |
| 163 | 0x3435dc | (register, 0x4008, 4) = int_zext((stack, 0xffffffffffffff42, 2)) | (register, 0x4008, 4) | (stack, 0xffffffffffffff42, 2) | inferred |
| 164 | 0x3435dc | (register, 0x4010, 4) = int_zext((stack, 0xffffffffffffff44, 1)) | (register, 0x4010, 4) | (stack, 0xffffffffffffff44, 1) | inferred |
| 165 | 0x3435dc | (stack, 0xffffffffffffff38, 4) = indirect((unique, 0x5a100, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x5a100, 4), (const, 0x118, 4) | inferred |
| 166 | 0x3435dc | (stack, 0xffffffffffffff40, 2) = indirect((stack, 0xffffffffffffff40, 2), (const, 0x118, 4)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff40, 2), (const, 0x118, 4) | inferred |
| 167 | 0x3435dc | (stack, 0xffffffffffffff42, 2) = indirect((stack, 0xffffffffffffff42, 2), (const, 0x118, 4)) | (stack, 0xffffffffffffff42, 2) | (stack, 0xffffffffffffff42, 2), (const, 0x118, 4) | inferred |
| 168 | 0x3435dc | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0x118, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0x118, 4) | inferred |
| 169 | 0x3435dc | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x118, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x118, 4) | inferred |
| 170 | 0x3435dc | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x118, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x118, 4) | inferred |
| 171 | 0x3435dc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x118, 4) | inferred |
| 172 | 0x3435dc | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x118, 4) | inferred |
| 173 | 0x3435dc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x118, 4) | inferred |
| 174 | 0x3435dc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x118, 4) | inferred |
| 175 | 0x3435dc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x118, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x118, 4) | inferred |
| 176 | 0x3435dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x118, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x118, 4) | inferred |
| 177 | 0x3435e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x3435e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3434bc, 1) |  | (ram, 0x3434bc, 1), (unique, 0x31600, 1) | inferred |
| 179 | 0x3435e4 | (unique, 0x100001ff, 4) = copy((const, 0x0, 4)) | (unique, 0x100001ff, 4) | (const, 0x0, 4) | inferred |
| 180 | 0x3435ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 181 | 0x3435ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 182 | 0x3435f8 | (unique, 0x4fd00, 4) = int_left((register, 0x4098, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (register, 0x4098, 4), (const, 0x8, 4) | inferred |
| 183 | 0x3435f8 | (register, 0x4098, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4098, 4) | (unique, 0x4a100, 1) | inferred |
| 184 | 0x3435fc | (register, 0x108, 1) = int_equal((unique, 0x4fd00, 4), (stack, 0xffffffffffffff38, 4)) | (register, 0x108, 1) | (unique, 0x4fd00, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 185 | 0x343600 | if ((register, 0x108, 1)) goto (ram, 0x343788, 1) |  | (ram, 0x343788, 1), (register, 0x108, 1) | inferred |
| 186 | 0x343608 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x343608 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 188 | 0x34360c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 189 | 0x34360c | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffff40, 2)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff40, 2) | inferred |
| 190 | 0x343610 | if ((register, 0x108, 1)) goto (ram, 0x343788, 1) |  | (ram, 0x343788, 1), (register, 0x108, 1) | inferred |
| 191 | 0x343618 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 192 | 0x343618 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 193 | 0x34361c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 194 | 0x34361c | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffff42, 2)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff42, 2) | inferred |
| 195 | 0x343620 | if ((register, 0x108, 1)) goto (ram, 0x343788, 1) |  | (ram, 0x343788, 1), (register, 0x108, 1) | inferred |
| 196 | 0x343628 | (unique, 0x100001df, 1) = int_or((unique, 0x4a100, 1), (const, 0xef, 1)) | (unique, 0x100001df, 1) | (unique, 0x4a100, 1), (const, 0xef, 1) | inferred |
| 197 | 0x34362c | (unique, 0x100001dd, 1) = int_xor((unique, 0x100001df, 1), (const, 0x10, 1)) | (unique, 0x100001dd, 1) | (unique, 0x100001df, 1), (const, 0x10, 1) | inferred |
| 198 | 0x343630 | (unique, 0x74700, 1) = int_and((unique, 0x100001dd, 1), (unique, 0x4a100, 1)) | (unique, 0x74700, 1) | (unique, 0x100001dd, 1), (unique, 0x4a100, 1) | inferred |
| 199 | 0x343634 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 200 | 0x343634 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15e, 4) | inferred |
| 201 | 0x343634 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 202 | 0x34363c | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff45, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x0, 1) | inferred |
| 203 | 0x34363c | if ((unique, 0x31500, 1)) goto (ram, 0x343778, 1) |  | (ram, 0x343778, 1), (unique, 0x31500, 1) | inferred |
| 204 | 0x343640 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 205 | 0x343644 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 206 | 0x343644 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 207 | 0x343644 | (stack, 0xffffffffffffff45, 1) = phi((stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1) | inferred |
| 208 | 0x343644 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 209 | 0x343644 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 210 | 0x343644 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 211 | 0x343644 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 212 | 0x343644 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 213 | 0x343644 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 214 | 0x343650 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x4000, 8), (register, 0x4008, 1), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 215 | 0x343650 | (register, 0x4008, 1) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 216 | 0x343650 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x16a, 4) | inferred |
| 217 | 0x343650 | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x16a, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x16a, 4) | inferred |
| 218 | 0x343650 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x16a, 4) | inferred |
| 219 | 0x343650 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x16a, 4) | inferred |
| 220 | 0x343650 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x16a, 4) | inferred |
| 221 | 0x343650 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x16a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x16a, 4) | inferred |
| 222 | 0x343650 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x16a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x16a, 4) | inferred |
| 223 | 0x343650 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16a, 4) | inferred |
| 224 | 0x343658 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 225 | 0x343664 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 226 | 0x343664 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x176, 4) | inferred |
| 227 | 0x343664 | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x176, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x176, 4) | inferred |
| 228 | 0x343664 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x176, 4) | inferred |
| 229 | 0x343664 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x176, 4) | inferred |
| 230 | 0x343664 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x176, 4) | inferred |
| 231 | 0x343664 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x176, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x176, 4) | inferred |
| 232 | 0x343664 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x176, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x176, 4) | inferred |
| 233 | 0x343664 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x176, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x176, 4) | inferred |
| 234 | 0x343664 | (unique, 0x10000320, 4) = copy((stack, 0xffffffffffffff48, 4)) | (unique, 0x10000320, 4) | (stack, 0xffffffffffffff48, 4) | inferred |
| 235 | 0x343668 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 236 | 0x34366c | if ((register, 0x108, 1)) goto (ram, 0x343aac, 1) |  | (ram, 0x343aac, 1), (register, 0x108, 1) | inferred |
| 237 | 0x343670 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 238 | 0x343670 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 239 | 0x343670 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 240 | 0x343670 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 241 | 0x343674 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 242 | 0x343674 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 243 | 0x343678 | (register, 0x40c8, 8) = int_zext((unique, 0x10000420, 4)) | (register, 0x40c8, 8) | (unique, 0x10000420, 4) | inferred |
| 244 | 0x343678 | (unique, 0x10000420, 4) = cast((stack, 0xffffffffffffff48, 4)) | (unique, 0x10000420, 4) | (stack, 0xffffffffffffff48, 4) | inferred |
| 245 | 0x34367c | (unique, 0x55e00, 4) = int_mult((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (unique, 0x55e00, 4) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 246 | 0x343680 | (unique, 0x55e00, 4) = int_mult((unique, 0x55e00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x55e00, 4), (unique, 0x48f00, 4) | inferred |
| 247 | 0x343684 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x7, 4) | exact |
| 248 | 0x343688 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x55e00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x55e00, 4) | inferred |
| 249 | 0x34368c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 250 | 0x34368c | (unique, 0x3b200, 4) = phi((unique, 0x1000032c, 4), (unique, 0x10000330, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000032c, 4), (unique, 0x10000330, 4) | inferred |
| 251 | 0x34368c | (unique, 0x1000032c, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000032c, 4) | (unique, 0x22f00, 4) | inferred |
| 252 | 0x34368c | (unique, 0x10000330, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x10000330, 4) | (unique, 0x55e00, 4) | inferred |
| 253 | 0x343690 | (unique, 0x8100, 4) = int_sright((unique, 0x3b200, 4), (const, 0x3, 4)) | (unique, 0x8100, 4) | (unique, 0x3b200, 4), (const, 0x3, 4) | inferred |
| 254 | 0x343694 | (unique, 0x2b00, 1) = int_sless((unique, 0x8100, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x2b00, 1) | (unique, 0x8100, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 255 | 0x343694 | if ((unique, 0x2b00, 1)) goto (ram, 0x343740, 1) |  | (ram, 0x343740, 1), (unique, 0x2b00, 1) | inferred |
| 256 | 0x34369c | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40c8, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40c8, 8) | inferred |
| 257 | 0x34369c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1ba, 4) | inferred |
| 258 | 0x34369c | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x1ba, 4) | inferred |
| 259 | 0x34369c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1ba, 4) | inferred |
| 260 | 0x34369c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1ba, 4) | inferred |
| 261 | 0x34369c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1ba, 4) | inferred |
| 262 | 0x34369c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1ba, 4) | inferred |
| 263 | 0x34369c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1ba, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1ba, 4) | inferred |
| 264 | 0x34369c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ba, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ba, 4) | inferred |
| 265 | 0x3436b0 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x10000320, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 266 | 0x3436b0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1c0, 4) | inferred |
| 267 | 0x3436b0 | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x1c0, 4) | inferred |
| 268 | 0x3436b0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1c0, 4) | inferred |
| 269 | 0x3436b0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1c0, 4) | inferred |
| 270 | 0x3436b0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1c0, 4) | inferred |
| 271 | 0x3436b0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1c0, 4) | inferred |
| 272 | 0x3436b0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c0, 4) | inferred |
| 273 | 0x3436b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c0, 4) | inferred |
| 274 | 0x3436b8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 275 | 0x3436bc | if ((register, 0x108, 1)) goto (ram, 0x343ae0, 1) |  | (ram, 0x343ae0, 1), (register, 0x108, 1) | inferred |
| 276 | 0x3436c0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 277 | 0x3436c0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 278 | 0x3436c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 279 | 0x3436c0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 280 | 0x3436c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 281 | 0x3436c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 282 | 0x3436c8 | (unique, 0x100001d9, 4) = int_mult((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x100001d9, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 283 | 0x3436cc | (unique, 0x50c00, 4) = int_right((unique, 0x100001d9, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x100001d9, 4), (const, 0x2, 4) | inferred |
| 284 | 0x3436d0 | (unique, 0x55e00, 4) = int_mult((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (unique, 0x55e00, 4) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 285 | 0x3436d4 | (unique, 0x55e00, 4) = int_mult((unique, 0x55e00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x55e00, 4), (unique, 0x48f00, 4) | inferred |
| 286 | 0x3436d8 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x7, 4) | exact |
| 287 | 0x3436dc | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x55e00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x55e00, 4) | inferred |
| 288 | 0x3436e0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 289 | 0x3436e0 | (unique, 0x3b200, 4) = phi((unique, 0x10000324, 4), (unique, 0x10000328, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000324, 4), (unique, 0x10000328, 4) | inferred |
| 290 | 0x3436e0 | (unique, 0x10000324, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000324, 4) | (unique, 0x22f00, 4) | inferred |
| 291 | 0x3436e0 | (unique, 0x10000328, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x10000328, 4) | (unique, 0x55e00, 4) | inferred |
| 292 | 0x3436e4 | (unique, 0x8100, 4) = int_sright((unique, 0x3b200, 4), (const, 0x3, 4)) | (unique, 0x8100, 4) | (unique, 0x3b200, 4), (const, 0x3, 4) | inferred |
| 293 | 0x3436e4 | (register, 0x108, 1) = int_equal((unique, 0x50c00, 4), (unique, 0x8100, 4)) | (register, 0x108, 1) | (unique, 0x50c00, 4), (unique, 0x8100, 4) | inferred |
| 294 | 0x3436e8 | if ((register, 0x108, 1)) goto (ram, 0x343734, 1) |  | (ram, 0x343734, 1), (register, 0x108, 1) | inferred |
| 295 | 0x3436ec | (unique, 0x55e00, 4) = int_mult((unique, 0x47c00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x47c00, 4), (unique, 0x48f00, 4) | inferred |
| 296 | 0x3436f4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x55e00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x55e00, 4) | inferred |
| 297 | 0x3436f4 | if ((unique, 0x2400, 1)) goto (ram, 0x343734, 1) |  | (ram, 0x343734, 1), (unique, 0x2400, 1) | inferred |
| 298 | 0x3436f8 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 299 | 0x3436fc | (unique, 0x1000042c, 8) = (unique, 0x10000424, 8) + (const, 0x2, 8) | (unique, 0x1000042c, 8) | (unique, 0x10000424, 8), (const, 0x2, 8) | exact |
| 300 | 0x3436fc | (unique, 0x10000424, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000424, 8) | (register, 0x4000, 8) | inferred |
| 301 | 0x3436fc | (unique, 0x23700, 8) = cast((unique, 0x1000042c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000042c, 8) | inferred |
| 302 | 0x343700 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 303 | 0x343700 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 304 | 0x343700 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 305 | 0x343700 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 306 | 0x343700 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 307 | 0x343704 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 308 | 0x343708 | *((register, 0x40b8, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x4a100, 1) | exact |
| 309 | 0x343708 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22d, 4) | inferred |
| 310 | 0x34370c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 311 | 0x34370c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 312 | 0x343710 | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 313 | 0x343710 | *((unique, 0xbc00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1) | exact |
| 314 | 0x343710 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x233, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x233, 4) | inferred |
| 315 | 0x343714 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 316 | 0x343714 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 317 | 0x343718 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 318 | 0x34371c | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 319 | 0x34371c | *((unique, 0xbc00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1) | exact |
| 320 | 0x34371c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x240, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x240, 4) | inferred |
| 321 | 0x343720 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 322 | 0x343720 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 323 | 0x343720 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 324 | 0x343720 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 325 | 0x343724 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 326 | 0x343728 | (unique, 0x55e00, 4) = int_mult((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 327 | 0x343730 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x55e00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x55e00, 4) | inferred |
| 328 | 0x343730 | if ((unique, 0x2400, 1)) goto (ram, 0x343700, 1) |  | (ram, 0x343700, 1), (unique, 0x2400, 1) | inferred |
| 329 | 0x343734 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 330 | 0x343738 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 331 | 0x343738 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x25f, 4) | inferred |
| 332 | 0x343738 | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x25f, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x25f, 4) | inferred |
| 333 | 0x343738 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x25f, 4) | inferred |
| 334 | 0x343738 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x25f, 4) | inferred |
| 335 | 0x343738 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x25f, 4) | inferred |
| 336 | 0x343738 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x25f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x25f, 4) | inferred |
| 337 | 0x343738 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x25f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x25f, 4) | inferred |
| 338 | 0x343738 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x25f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x25f, 4) | inferred |
| 339 | 0x34373c | branch((ram, 0x34375c, 1)) |  | (ram, 0x34375c, 1) | inferred |
| 340 | 0x34374c | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff48, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 341 | 0x34374c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2d5, 4) | inferred |
| 342 | 0x34374c | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x2d5, 4) | inferred |
| 343 | 0x34374c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2d5, 4) | inferred |
| 344 | 0x34374c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x2d5, 4) | inferred |
| 345 | 0x34374c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2d5, 4) | inferred |
| 346 | 0x34374c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2d5, 4) | inferred |
| 347 | 0x34374c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2d5, 4) | inferred |
| 348 | 0x34374c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d5, 4) | inferred |
| 349 | 0x343754 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 350 | 0x343758 | if ((register, 0x108, 1)) goto (ram, 0x343aac, 1) |  | (ram, 0x343aac, 1), (register, 0x108, 1) | inferred |
| 351 | 0x34375c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 352 | 0x34375c | (stack, 0xffffffffffffff45, 1) = phi((stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff45, 1) | inferred |
| 353 | 0x34375c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 354 | 0x34375c | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 355 | 0x34375c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 356 | 0x34375c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 357 | 0x34375c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 358 | 0x34375c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 359 | 0x343760 | (ram, 0x329db0, 8)((register, 0x4000, 8)) |  | (ram, 0x329db0, 8), (register, 0x4000, 8) | inferred |
| 360 | 0x343760 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x263, 4) | inferred |
| 361 | 0x343760 | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x263, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x263, 4) | inferred |
| 362 | 0x343760 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x263, 4) | inferred |
| 363 | 0x343760 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x263, 4) | inferred |
| 364 | 0x343760 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x263, 4) | inferred |
| 365 | 0x343760 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x263, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x263, 4) | inferred |
| 366 | 0x343760 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x263, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x263, 4) | inferred |
| 367 | 0x343760 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x263, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x263, 4) | inferred |
| 368 | 0x343768 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 369 | 0x34376c | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffff45, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff45, 1) | inferred |
| 370 | 0x343770 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000434, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x10000434, 4) | inferred |
| 371 | 0x343770 | if ((unique, 0x2400, 1)) goto (ram, 0x343644, 1) |  | (ram, 0x343644, 1), (unique, 0x2400, 1) | inferred |
| 372 | 0x343770 | (unique, 0x10000434, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000434, 4) | (register, 0x4040, 4) | inferred |
| 373 | 0x343774 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 374 | 0x343774 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 375 | 0x343778 | (unique, 0x100001d4, 1) = int_and((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x100001d4, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 376 | 0x343778 | (register, 0x4040, 1) = phi((unique, 0x74700, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x74700, 1), (unique, 0x4a100, 1) | inferred |
| 377 | 0x343778 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 378 | 0x343778 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 379 | 0x343778 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 380 | 0x343778 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 381 | 0x343778 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 382 | 0x343778 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 383 | 0x343778 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 384 | 0x34377c | (unique, 0x74700, 1) = int_or((unique, 0x100001d4, 1), (register, 0x4040, 1)) | (unique, 0x74700, 1) | (unique, 0x100001d4, 1), (register, 0x4040, 1) | inferred |
| 385 | 0x343780 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 386 | 0x343780 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x282, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x282, 4) | inferred |
| 387 | 0x343780 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 388 | 0x343784 | branch((ram, 0x343a44, 1)) |  | (ram, 0x343a44, 1) | inferred |
| 389 | 0x34378c | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff45, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x0, 1) | inferred |
| 390 | 0x34378c | if ((unique, 0x31500, 1)) goto (ram, 0x343a44, 1) |  | (ram, 0x343a44, 1), (unique, 0x31500, 1) | inferred |
| 391 | 0x343798 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 392 | 0x3437a4 | branch((ram, 0x343a28, 1)) |  | (ram, 0x343a28, 1) | inferred |
| 393 | 0x3437ac | (register, 0x4000, 4) = (ram, 0x321d20, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x321d20, 8), (register, 0x4000, 8) | inferred |
| 394 | 0x3437ac | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x317, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x317, 4) | inferred |
| 395 | 0x3437ac | (stack, 0xffffffffffffff40, 2) = indirect((stack, 0xffffffffffffff40, 2), (const, 0x317, 4)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff40, 2), (const, 0x317, 4) | inferred |
| 396 | 0x3437ac | (stack, 0xffffffffffffff42, 2) = indirect((stack, 0xffffffffffffff42, 2), (const, 0x317, 4)) | (stack, 0xffffffffffffff42, 2) | (stack, 0xffffffffffffff42, 2), (const, 0x317, 4) | inferred |
| 397 | 0x3437ac | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0x317, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0x317, 4) | inferred |
| 398 | 0x3437ac | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x317, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x317, 4) | inferred |
| 399 | 0x3437ac | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x317, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x317, 4) | inferred |
| 400 | 0x3437ac | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x317, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x317, 4) | inferred |
| 401 | 0x3437ac | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x317, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x317, 4) | inferred |
| 402 | 0x3437ac | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x317, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x317, 4) | inferred |
| 403 | 0x3437ac | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x317, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x317, 4) | inferred |
| 404 | 0x3437ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x317, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x317, 4) | inferred |
| 405 | 0x3437ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x317, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x317, 4) | inferred |
| 406 | 0x3437b4 | (unique, 0x2200, 1) = int_sless((unique, 0x1000037c, 4), (register, 0x4000, 4)) | (unique, 0x2200, 1) | (unique, 0x1000037c, 4), (register, 0x4000, 4) | inferred |
| 407 | 0x3437b4 | if ((unique, 0x2200, 1)) goto (ram, 0x3437e8, 1) |  | (ram, 0x3437e8, 1), (unique, 0x2200, 1) | inferred |
| 408 | 0x3437b4 | (unique, 0x1000037c, 4) = cast((register, 0x40b0, 4)) | (unique, 0x1000037c, 4) | (register, 0x40b0, 4) | inferred |
| 409 | 0x3437c4 | (unique, 0x50000, 4) = int_and((register, 0x40b0, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x40b0, 4), (const, 0x1f, 4) | inferred |
| 410 | 0x3437c4 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 411 | 0x3437c4 | (unique, 0x50400, 4) = int_zext((unique, 0x100001ca, 2)) | (unique, 0x50400, 4) | (unique, 0x100001ca, 2) | inferred |
| 412 | 0x3437c4 | (unique, 0x100001ca, 2) = int_right((stack, 0xffffffffffffff40, 2), (unique, 0x50200, 8)) | (unique, 0x100001ca, 2) | (stack, 0xffffffffffffff40, 2), (unique, 0x50200, 8) | inferred |
| 413 | 0x3437c8 | (unique, 0x50000, 4) = int_and((register, 0x40b0, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x40b0, 4), (const, 0x1f, 4) | inferred |
| 414 | 0x3437c8 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 415 | 0x3437c8 | (unique, 0x50400, 4) = int_zext((unique, 0x100001cc, 2)) | (unique, 0x50400, 4) | (unique, 0x100001cc, 2) | inferred |
| 416 | 0x3437c8 | (unique, 0x100001cc, 2) = int_right((stack, 0xffffffffffffff42, 2), (unique, 0x50200, 8)) | (unique, 0x100001cc, 2) | (stack, 0xffffffffffffff42, 2), (unique, 0x50200, 8) | inferred |
| 417 | 0x3437cc | (register, 0x108, 1) = int_equal((unique, 0x50400, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 418 | 0x3437d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 419 | 0x3437d0 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 420 | 0x3437d0 | (unique, 0x3c500, 4) = phi((unique, 0x50400, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50400, 4), (unique, 0x3c500, 4) | inferred |
| 421 | 0x3437d4 | (register, 0x108, 1) = int_equal((unique, 0x50400, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 422 | 0x3437d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 423 | 0x3437d8 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 424 | 0x3437d8 | (unique, 0x3c500, 4) = phi((unique, 0x50400, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50400, 4), (unique, 0x3c500, 4) | inferred |
| 425 | 0x3437dc | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff47, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x0, 1) | inferred |
| 426 | 0x3437dc | if ((unique, 0x31500, 1)) goto (ram, 0x3437f8, 1) |  | (ram, 0x3437f8, 1), (unique, 0x31500, 1) | inferred |
| 427 | 0x3437e0 | (register, 0x4010, 4) = copy((const, 0x20, 4)) | (register, 0x4010, 4) | (const, 0x20, 4) | inferred |
| 428 | 0x3437e4 | branch((ram, 0x34380c, 1)) |  | (ram, 0x34380c, 1) | inferred |
| 429 | 0x3437f0 | (ram, 0x325310, 8)((register, 0x4000, 8), (stack, 0xffffffffffffff48, 4)) |  | (ram, 0x325310, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 430 | 0x3437f0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x52f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x52f, 4) | inferred |
| 431 | 0x3437f0 | (stack, 0xffffffffffffff40, 2) = indirect((stack, 0xffffffffffffff40, 2), (const, 0x52f, 4)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff40, 2), (const, 0x52f, 4) | inferred |
| 432 | 0x3437f0 | (stack, 0xffffffffffffff42, 2) = indirect((stack, 0xffffffffffffff42, 2), (const, 0x52f, 4)) | (stack, 0xffffffffffffff42, 2) | (stack, 0xffffffffffffff42, 2), (const, 0x52f, 4) | inferred |
| 433 | 0x3437f0 | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0x52f, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0x52f, 4) | inferred |
| 434 | 0x3437f0 | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x52f, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x52f, 4) | inferred |
| 435 | 0x3437f0 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x52f, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x52f, 4) | inferred |
| 436 | 0x3437f0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x52f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x52f, 4) | inferred |
| 437 | 0x3437f0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x52f, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x52f, 4) | inferred |
| 438 | 0x3437f0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x52f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x52f, 4) | inferred |
| 439 | 0x3437f0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x52f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x52f, 4) | inferred |
| 440 | 0x3437f0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x52f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x52f, 4) | inferred |
| 441 | 0x3437f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x52f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x52f, 4) | inferred |
| 442 | 0x3437f4 | branch((ram, 0x3438c0, 1)) |  | (ram, 0x3438c0, 1) | inferred |
| 443 | 0x343800 | (register, 0x108, 1) = int_notequal((unique, 0x100001fb, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x100001fb, 4), (const, 0x0, 4) | inferred |
| 444 | 0x343800 | (unique, 0x100001fb, 4) = int_and((stack, 0xffffffffffffff38, 4), (const, 0x6000, 4)) | (unique, 0x100001fb, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x6000, 4) | inferred |
| 445 | 0x343808 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 446 | 0x343808 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 447 | 0x343808 | (register, 0x4048, 4) = copy((const, 0x20, 4)) | (register, 0x4048, 4) | (const, 0x20, 4) | inferred |
| 448 | 0x34380c | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 449 | 0x343814 | (register, 0x4000, 8) = (ram, 0x3193a0, 8)((unique, 0x3c500, 4), (unique, 0x3c500, 4), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x3193a0, 8), (unique, 0x3c500, 4), (unique, 0x3c500, 4), (re... | inferred |
| 450 | 0x343814 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x35b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x35b, 4) | inferred |
| 451 | 0x343814 | (stack, 0xffffffffffffff40, 2) = indirect((stack, 0xffffffffffffff40, 2), (const, 0x35b, 4)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff40, 2), (const, 0x35b, 4) | inferred |
| 452 | 0x343814 | (stack, 0xffffffffffffff42, 2) = indirect((stack, 0xffffffffffffff42, 2), (const, 0x35b, 4)) | (stack, 0xffffffffffffff42, 2) | (stack, 0xffffffffffffff42, 2), (const, 0x35b, 4) | inferred |
| 453 | 0x343814 | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0x35b, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0x35b, 4) | inferred |
| 454 | 0x343814 | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x35b, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x35b, 4) | inferred |
| 455 | 0x343814 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x35b, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x35b, 4) | inferred |
| 456 | 0x343814 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x35b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x35b, 4) | inferred |
| 457 | 0x343814 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x35b, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x35b, 4) | inferred |
| 458 | 0x343814 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x35b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x35b, 4) | inferred |
| 459 | 0x343814 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x35b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x35b, 4) | inferred |
| 460 | 0x343814 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x35b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x35b, 4) | inferred |
| 461 | 0x343814 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35b, 4) | inferred |
| 462 | 0x34381c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x34381c | if ((unique, 0x31600, 1)) goto (ram, 0x343ad0, 1) |  | (ram, 0x343ad0, 1), (unique, 0x31600, 1) | inferred |
| 464 | 0x343824 | (ram, 0x330c20, 8)((register, 0x4000, 8)) |  | (ram, 0x330c20, 8), (register, 0x4000, 8) | inferred |
| 465 | 0x343824 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x361, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x361, 4) | inferred |
| 466 | 0x343824 | (stack, 0xffffffffffffff40, 2) = indirect((stack, 0xffffffffffffff40, 2), (const, 0x361, 4)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff40, 2), (const, 0x361, 4) | inferred |
| 467 | 0x343824 | (stack, 0xffffffffffffff42, 2) = indirect((stack, 0xffffffffffffff42, 2), (const, 0x361, 4)) | (stack, 0xffffffffffffff42, 2) | (stack, 0xffffffffffffff42, 2), (const, 0x361, 4) | inferred |
| 468 | 0x343824 | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0x361, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0x361, 4) | inferred |
| 469 | 0x343824 | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x361, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x361, 4) | inferred |
| 470 | 0x343824 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x361, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x361, 4) | inferred |
| 471 | 0x343824 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x361, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x361, 4) | inferred |
| 472 | 0x343824 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x361, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x361, 4) | inferred |
| 473 | 0x343824 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x361, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x361, 4) | inferred |
| 474 | 0x343824 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x361, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x361, 4) | inferred |
| 475 | 0x343824 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x361, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x361, 4) | inferred |
| 476 | 0x343824 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x361, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x361, 4) | inferred |
| 477 | 0x34382c | (unique, 0x100001f3, 4) = int_and((stack, 0xffffffffffffff38, 4), (const, 0x6000, 4)) | (unique, 0x100001f3, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x6000, 4) | inferred |
| 478 | 0x343830 | (unique, 0x31300, 1) = int_equal((unique, 0x100001f3, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x100001f3, 4), (const, 0x0, 4) | inferred |
| 479 | 0x343830 | if ((unique, 0x31300, 1)) goto (ram, 0x343894, 1) |  | (ram, 0x343894, 1), (unique, 0x31300, 1) | inferred |
| 480 | 0x34383c | (unique, 0x10000388, 8) = (unique, 0x10000380, 8) + (const, 0x248, 8) | (unique, 0x10000388, 8) | (unique, 0x10000380, 8), (const, 0x248, 8) | exact |
| 481 | 0x34383c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 482 | 0x34383c | (unique, 0x10000380, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000380, 8) | (ram, 0x99a358, 8) | inferred |
| 483 | 0x34383c | (unique, 0xc200, 8) = cast((unique, 0x10000388, 8)) | (unique, 0xc200, 8) | (unique, 0x10000388, 8) | inferred |
| 484 | 0x343840 | (unique, 0x10000390, 8) = (register, 0x4040, 8)((stack, 0xffffffffffffff48, 4)) | (unique, 0x10000390, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff48, 4) | inferred |
| 485 | 0x343840 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x372, 4) | inferred |
| 486 | 0x343840 | (stack, 0xffffffffffffff40, 2) = indirect((stack, 0xffffffffffffff40, 2), (const, 0x372, 4)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff40, 2), (const, 0x372, 4) | inferred |
| 487 | 0x343840 | (stack, 0xffffffffffffff42, 2) = indirect((stack, 0xffffffffffffff42, 2), (const, 0x372, 4)) | (stack, 0xffffffffffffff42, 2) | (stack, 0xffffffffffffff42, 2), (const, 0x372, 4) | inferred |
| 488 | 0x343840 | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0x372, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0x372, 4) | inferred |
| 489 | 0x343840 | (stack, 0xffffffffffffff45, 1) = indirect((stack, 0xffffffffffffff45, 1), (const, 0x372, 4)) | (stack, 0xffffffffffffff45, 1) | (stack, 0xffffffffffffff45, 1), (const, 0x372, 4) | inferred |
| 490 | 0x343840 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x372, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x372, 4) | inferred |
| 491 | 0x343840 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x372, 4) | inferred |
| 492 | 0x343840 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x372, 4) | inferred |
| 493 | 0x343840 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x372, 4) | inferred |
| 494 | 0x343840 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x372, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x372, 4) | inferred |
| 495 | 0x343840 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x372, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x372, 4) | inferred |
| 496 | 0x343840 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x372, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x372, 4) | inferred |
| 497 | 0x343840 | (register, 0x4000, 8) = cast((unique, 0x10000390, 8)) | (register, 0x4000, 8) | (unique, 0x10000390, 8) | inferred |
| 498 | 0x343848 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 499 | 0x343848 | if ((unique, 0x31600, 1)) goto (ram, 0x343abc, 1) |  | (ram, 0x343abc, 1), (unique, 0x31600, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined2 | local | 0 | 0 | 0 |
| -190 | local_be | undefined2 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined1 | local | 0 | 0 | 0 |
| -187 | local_bb | undefined1 | local | 0 | 0 | 0 |
| -186 | local_ba | undefined1 | local | 0 | 0 | 0 |
| -185 | local_b9 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 87 | **Edges:** 136

```mermaid
flowchart TD
    BB0["Block 0\n0x343444\n0x343494"]
    BB1["Block 1\n0x343498\n0x3434ac"]
    BB2["Block 2\n0x3434b0\n0x3434b4"]
    BB3["Block 3\n0x3434ec\n0x3434fc"]
    BB4["Block 4\n0x343500\n0x343510"]
    BB5["Block 5\n0x343514\n0x34351c"]
    BB6["Block 6\n0x34355c\n0x343580"]
    BB7["Block 7\n0x343520\n0x343524"]
    BB8["Block 8\n0x343528\n0x343538"]
    BB9["Block 9\n0x343538\n0x343538"]
    BB10["Block 10\n0x343538\n0x34353c"]
    BB11["Block 11\n0x343590\n0x343598"]
    BB12["Block 12\n0x3435b4\n0x3435b8"]
    BB13["Block 13\n0x34359c\n0x3435a8"]
    BB14["Block 14\n0x343540\n0x343548"]
    BB15["Block 15\n0x34354c\n0x343550"]
    BB16["Block 16\n0x343554\n0x343558"]
    BB17["Block 17\n0x3435bc\n0x3435e4"]
    BB18["Block 18\n0x3435e8\n0x343600"]
    BB19["Block 19\n0x343604\n0x343610"]
    BB20["Block 20\n0x343614\n0x343620"]
    BB21["Block 21\n0x343788\n0x34378c"]
    BB22["Block 22\n0x343790\n0x3437a4"]
    BB23["Block 23\n0x343a28\n0x343a3c"]
    BB24["Block 24\n0x3437a8\n0x3437b4"]
    BB25["Block 25\n0x3437b8\n0x3437d0"]
    BB26["Block 26\n0x3437d0\n0x3437d0"]
    BB27["Block 27\n0x3437d0\n0x3437d8"]
    BB28["Block 28\n0x3437d8\n0x3437d8"]
    BB29["Block 29\n0x3437d8\n0x3437dc"]
    BB30["Block 30\n0x3437f8\n0x343808"]
    BB31["Block 31\n0x343808\n0x343808"]
    BB32["Block 32\n0x3437e0\n0x3437e4"]
    BB33["Block 33\n0x34380c\n0x34381c"]
    BB34["Block 34\n0x343820\n0x343830"]
    BB35["Block 35\n0x343834\n0x343848"]
    BB36["Block 36\n0x34384c\n0x343868"]
    BB37["Block 37\n0x34386c\n0x343874"]
    BB38["Block 38\n0x3438d4\n0x3438d8"]
    BB39["Block 39\n0x3438d8\n0x3438d8"]
    BB40["Block 40\n0x3438d8\n0x3438e4"]
    BB41["Block 41\n0x343954\n0x343958"]
    BB42["Block 42\n0x34395c\n0x343978"]
    BB43["Block 43\n0x34397c\n0x3439a4"]
    BB44["Block 44\n0x3439a8\n0x3439b0"]
    BB45["Block 45\n0x3438e8\n0x3438ec"]
    BB46["Block 46\n0x3439b8\n0x3439c8"]
    BB47["Block 47\n0x3439cc\n0x3439e8"]
    BB48["Block 48\n0x3439ec\n0x343a0c"]
    BB49["Block 49\n0x343a10\n0x343a20"]
    BB50["Block 50\n0x3438f0\n0x3438f4"]
    BB51["Block 51\n0x3438f8\n0x343910"]
    BB52["Block 52\n0x343914\n0x343940"]
    BB53["Block 53\n0x343944\n0x34394c"]
    BB54["Block 54\n0x343878\n0x343890"]
    BB55["Block 55\n0x343894\n0x3438bc"]
    BB56["Block 56\n0x343abc\n0x343acc"]
    BB57["Block 57\n0x343ad0\n0x343adc"]
    BB58["Block 58\n0x3434b8\n0x3434b8"]
    BB59["Block 59\n0x3437e8\n0x3437f4"]
    BB60["Block 60\n0x3438c0\n0x3438cc"]
    BB61["Block 61\n0x343624\n0x34363c"]
    BB62["Block 62\n0x343640\n0x343640"]
    BB63["Block 63\n0x343644\n0x34366c"]
    BB64["Block 64\n0x343670\n0x34368c"]
    BB65["Block 65\n0x34368c\n0x34368c"]
    BB66["Block 66\n0x34368c\n0x343694"]
    BB67["Block 67\n0x343740\n0x343758"]
    BB68["Block 68\n0x343698\n0x3436bc"]
    BB69["Block 69\n0x343ae0\n0x343ae8"]
    BB70["Block 70\n0x3436c0\n0x3436e0"]
    BB71["Block 71\n0x3436e0\n0x3436e0"]
    BB72["Block 72\n0x3436e0\n0x3436e8"]
    BB73["Block 73\n0x3436ec\n0x3436f4"]
    BB74["Block 74\n0x3436f8\n0x3436fc"]
    BB75["Block 75\n0x343700\n0x343730"]
    BB76["Block 76\n0x343734\n0x34373c"]
    BB77["Block 77\n0x34375c\n0x343770"]
    BB78["Block 78\n0x343774\n0x343774"]
    BB79["Block 79\n0x343778\n0x343784"]
    BB80["Block 80\n0x343a44\n0x343a50"]
    BB81["Block 81\n0x343aa4\n0x343aa8"]
    BB82["Block 82\n0x343aac\n0x343aac"]
    BB83["Block 83\n0x343a54\n0x343aa0"]
    BB84["Block 84\n0x3434bc\n0x3434c8"]
    BB85["Block 85\n0x3434cc\n0x3434e8"]
    BB86["Block 86\n0x343aec\n0x343aec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB58
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB58
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB58
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB17
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB17
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB84
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB61
    BB21 -->|"branch false"| BB80
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB57
    BB24 -->|"branch false"| BB59
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB57
    BB34 -->|"branch false"| BB55
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB56
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB56
    BB37 -->|"branch false"| BB54
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB54
    BB44 -->|"branch true"| BB42
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB50
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB48
    BB49 -->|"branch false"| BB54
    BB49 -->|"branch true"| BB47
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB52
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB51
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB60
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB84
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB80
    BB60 -->|"branch true"| BB23
    BB61 -->|"branch false"| BB79
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB82
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB68
    BB67 -->|"branch false"| BB77
    BB67 -->|"branch true"| BB82
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB82
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB76
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB76
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB75
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB63
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB83
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"fallthrough"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB86
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x343444 | 0x343494 | 0 | 2 |
| 1 | 0x343498 | 0x3434ac | 1 | 2 |
| 2 | 0x3434b0 | 0x3434b4 | 1 | 2 |
| 3 | 0x3434ec | 0x3434fc | 1 | 2 |
| 4 | 0x343500 | 0x343510 | 1 | 2 |
| 5 | 0x343514 | 0x34351c | 1 | 2 |
| 6 | 0x34355c | 0x343580 | 2 | 1 |
| 7 | 0x343520 | 0x343524 | 1 | 2 |
| 8 | 0x343528 | 0x343538 | 1 | 2 |
| 9 | 0x343538 | 0x343538 | 1 | 1 |
| 10 | 0x343538 | 0x34353c | 2 | 2 |
| 11 | 0x343590 | 0x343598 | 1 | 2 |
| 12 | 0x3435b4 | 0x3435b8 | 2 | 1 |
| 13 | 0x34359c | 0x3435a8 | 1 | 1 |
| 14 | 0x343540 | 0x343548 | 1 | 2 |
| 15 | 0x34354c | 0x343550 | 1 | 2 |
| 16 | 0x343554 | 0x343558 | 2 | 1 |
| 17 | 0x3435bc | 0x3435e4 | 6 | 2 |
| 18 | 0x3435e8 | 0x343600 | 1 | 2 |
| 19 | 0x343604 | 0x343610 | 1 | 2 |
| 20 | 0x343614 | 0x343620 | 1 | 2 |
| 21 | 0x343788 | 0x34378c | 3 | 2 |
| 22 | 0x343790 | 0x3437a4 | 1 | 1 |
| 23 | 0x343a28 | 0x343a3c | 2 | 2 |
| 24 | 0x3437a8 | 0x3437b4 | 1 | 2 |
| 25 | 0x3437b8 | 0x3437d0 | 1 | 2 |
| 26 | 0x3437d0 | 0x3437d0 | 1 | 1 |
| 27 | 0x3437d0 | 0x3437d8 | 2 | 2 |
| 28 | 0x3437d8 | 0x3437d8 | 1 | 1 |
| 29 | 0x3437d8 | 0x3437dc | 2 | 2 |
| 30 | 0x3437f8 | 0x343808 | 1 | 2 |
| 31 | 0x343808 | 0x343808 | 1 | 1 |
| 32 | 0x3437e0 | 0x3437e4 | 1 | 1 |
| 33 | 0x34380c | 0x34381c | 3 | 2 |
| 34 | 0x343820 | 0x343830 | 1 | 2 |
| 35 | 0x343834 | 0x343848 | 1 | 2 |
| 36 | 0x34384c | 0x343868 | 1 | 2 |
| 37 | 0x34386c | 0x343874 | 1 | 2 |
| 38 | 0x3438d4 | 0x3438d8 | 1 | 2 |
| 39 | 0x3438d8 | 0x3438d8 | 1 | 1 |
| 40 | 0x3438d8 | 0x3438e4 | 2 | 2 |
| 41 | 0x343954 | 0x343958 | 1 | 1 |
| 42 | 0x34395c | 0x343978 | 2 | 1 |
| 43 | 0x34397c | 0x3439a4 | 2 | 2 |
| 44 | 0x3439a8 | 0x3439b0 | 1 | 2 |
| 45 | 0x3438e8 | 0x3438ec | 1 | 2 |
| 46 | 0x3439b8 | 0x3439c8 | 1 | 1 |
| 47 | 0x3439cc | 0x3439e8 | 2 | 1 |
| 48 | 0x3439ec | 0x343a0c | 2 | 2 |
| 49 | 0x343a10 | 0x343a20 | 1 | 2 |
| 50 | 0x3438f0 | 0x3438f4 | 1 | 1 |
| 51 | 0x3438f8 | 0x343910 | 2 | 1 |
| 52 | 0x343914 | 0x343940 | 2 | 2 |
| 53 | 0x343944 | 0x34394c | 1 | 2 |
| 54 | 0x343878 | 0x343890 | 4 | 1 |
| 55 | 0x343894 | 0x3438bc | 2 | 1 |
| 56 | 0x343abc | 0x343acc | 2 | 1 |
| 57 | 0x343ad0 | 0x343adc | 3 | 1 |
| 58 | 0x3434b8 | 0x3434b8 | 4 | 1 |
| 59 | 0x3437e8 | 0x3437f4 | 1 | 1 |
| 60 | 0x3438c0 | 0x3438cc | 2 | 2 |
| 61 | 0x343624 | 0x34363c | 1 | 2 |
| 62 | 0x343640 | 0x343640 | 1 | 1 |
| 63 | 0x343644 | 0x34366c | 2 | 2 |
| 64 | 0x343670 | 0x34368c | 1 | 2 |
| 65 | 0x34368c | 0x34368c | 1 | 1 |
| 66 | 0x34368c | 0x343694 | 2 | 2 |
| 67 | 0x343740 | 0x343758 | 1 | 2 |
| 68 | 0x343698 | 0x3436bc | 1 | 2 |
| 69 | 0x343ae0 | 0x343ae8 | 1 | 1 |
| 70 | 0x3436c0 | 0x3436e0 | 1 | 2 |
| 71 | 0x3436e0 | 0x3436e0 | 1 | 1 |
| 72 | 0x3436e0 | 0x3436e8 | 2 | 2 |
| 73 | 0x3436ec | 0x3436f4 | 1 | 2 |
| 74 | 0x3436f8 | 0x3436fc | 1 | 1 |
| 75 | 0x343700 | 0x343730 | 2 | 2 |
| 76 | 0x343734 | 0x34373c | 3 | 1 |
| 77 | 0x34375c | 0x343770 | 2 | 2 |
| 78 | 0x343774 | 0x343774 | 1 | 1 |
| 79 | 0x343778 | 0x343784 | 2 | 1 |
| 80 | 0x343a44 | 0x343a50 | 3 | 2 |
| 81 | 0x343aa4 | 0x343aa8 | 1 | 1 |
| 82 | 0x343aac | 0x343aac | 4 | 1 |
| 83 | 0x343a54 | 0x343aa0 | 1 | 1 |
| 84 | 0x3434bc | 0x3434c8 | 4 | 2 |
| 85 | 0x3434cc | 0x3434e8 | 1 | 0 |
| 86 | 0x343aec | 0x343aec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 83 | **Edges:** 125

```mermaid
flowchart TD
    BB0["Block 0\n0x343444\n0x343497"]
    BB1["Block 1\n0x343498\n0x3434af"]
    BB2["Block 2\n0x3434b0\n0x3434b7"]
    BB3["Block 3\n0x3434b8\n0x3434bb"]
    BB4["Block 4\n0x3434bc\n0x3434cb"]
    BB5["Block 5\n0x3434cc\n0x3434eb"]
    BB6["Block 6\n0x3434ec\n0x3434ff"]
    BB7["Block 7\n0x343500\n0x343513"]
    BB8["Block 8\n0x343514\n0x34351f"]
    BB9["Block 9\n0x343520\n0x343527"]
    BB10["Block 10\n0x343528\n0x34353f"]
    BB11["Block 11\n0x343540\n0x34354b"]
    BB12["Block 12\n0x34354c\n0x343553"]
    BB13["Block 13\n0x343554\n0x34355b"]
    BB14["Block 14\n0x34355c\n0x343583"]
    BB15["Block 15\n0x343584\n0x34358f"]
    BB16["Block 16\n0x343590\n0x34359b"]
    BB17["Block 17\n0x34359c\n0x3435ab"]
    BB18["Block 18\n0x3435ac\n0x3435b3"]
    BB19["Block 19\n0x3435b4\n0x3435bb"]
    BB20["Block 20\n0x3435bc\n0x3435e7"]
    BB21["Block 21\n0x3435e8\n0x343603"]
    BB22["Block 22\n0x343604\n0x343613"]
    BB23["Block 23\n0x343614\n0x343623"]
    BB24["Block 24\n0x343624\n0x34363f"]
    BB25["Block 25\n0x343640\n0x343643"]
    BB26["Block 26\n0x343644\n0x34366f"]
    BB27["Block 27\n0x343670\n0x343697"]
    BB28["Block 28\n0x343698\n0x3436bf"]
    BB29["Block 29\n0x3436c0\n0x3436eb"]
    BB30["Block 30\n0x3436ec\n0x3436f7"]
    BB31["Block 31\n0x3436f8\n0x3436ff"]
    BB32["Block 32\n0x343700\n0x343733"]
    BB33["Block 33\n0x343734\n0x34373f"]
    BB34["Block 34\n0x343740\n0x34375b"]
    BB35["Block 35\n0x34375c\n0x343773"]
    BB36["Block 36\n0x343774\n0x343777"]
    BB37["Block 37\n0x343778\n0x343787"]
    BB38["Block 38\n0x343788\n0x34378f"]
    BB39["Block 39\n0x343790\n0x3437a7"]
    BB40["Block 40\n0x3437a8\n0x3437b7"]
    BB41["Block 41\n0x3437b8\n0x3437df"]
    BB42["Block 42\n0x3437e0\n0x3437e7"]
    BB43["Block 43\n0x3437e8\n0x3437f7"]
    BB44["Block 44\n0x3437f8\n0x34380b"]
    BB45["Block 45\n0x34380c\n0x34381f"]
    BB46["Block 46\n0x343820\n0x343833"]
    BB47["Block 47\n0x343834\n0x34384b"]
    BB48["Block 48\n0x34384c\n0x34386b"]
    BB49["Block 49\n0x34386c\n0x343877"]
    BB50["Block 50\n0x343878\n0x343893"]
    BB51["Block 51\n0x343894\n0x3438bf"]
    BB52["Block 52\n0x3438c0\n0x3438cf"]
    BB53["Block 53\n0x3438d0\n0x3438d3"]
    BB54["Block 54\n0x3438d4\n0x3438e7"]
    BB55["Block 55\n0x3438e8\n0x3438ef"]
    BB56["Block 56\n0x3438f0\n0x3438f7"]
    BB57["Block 57\n0x3438f8\n0x343913"]
    BB58["Block 58\n0x343914\n0x343943"]
    BB59["Block 59\n0x343944\n0x34394f"]
    BB60["Block 60\n0x343950\n0x343953"]
    BB61["Block 61\n0x343954\n0x34395b"]
    BB62["Block 62\n0x34395c\n0x34397b"]
    BB63["Block 63\n0x34397c\n0x3439a7"]
    BB64["Block 64\n0x3439a8\n0x3439b3"]
    BB65["Block 65\n0x3439b4\n0x3439b7"]
    BB66["Block 66\n0x3439b8\n0x3439cb"]
    BB67["Block 67\n0x3439cc\n0x3439eb"]
    BB68["Block 68\n0x3439ec\n0x343a0f"]
    BB69["Block 69\n0x343a10\n0x343a23"]
    BB70["Block 70\n0x343a24\n0x343a27"]
    BB71["Block 71\n0x343a28\n0x343a3f"]
    BB72["Block 72\n0x343a40\n0x343a43"]
    BB73["Block 73\n0x343a44\n0x343a53"]
    BB74["Block 74\n0x343a54\n0x343aa3"]
    BB75["Block 75\n0x343aa4\n0x343aab"]
    BB76["Block 76\n0x343aac\n0x343aaf"]
    BB77["Block 77\n0x343ab0\n0x343ab7"]
    BB78["Block 78\n0x343ab8\n0x343abb"]
    BB79["Block 79\n0x343abc\n0x343acf"]
    BB80["Block 80\n0x343ad0\n0x343adf"]
    BB81["Block 81\n0x343ae0\n0x343aeb"]
    BB82["Block 82\n0x343aec\n0x343aef"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB82
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB20
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB4
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB38
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB38
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB38
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB37
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB76
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB34
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB81
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"CONDITIONAL JUMP"| BB76
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB26
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB73
    BB38 -->|"CONDITIONAL JUMP"| BB73
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB71
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB45
    BB43 -->|"UNCONDITIONAL JUMP"| BB52
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB80
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB51
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB79
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB78
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB54
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB71
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB73
    BB54 -->|"CONDITIONAL JUMP"| BB61
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB66
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB57
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB50
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB62
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB50
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB67
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB50
    BB71 -->|"CONDITIONAL JUMP"| BB40
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB80
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB4
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB3
    BB81 -->|"UNCONDITIONAL JUMP"| BB76
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x343444 | 0x343497 | 21 |
| 1 | 0x343498 | 0x3434af | 6 |
| 2 | 0x3434b0 | 0x3434b7 | 2 |
| 3 | 0x3434b8 | 0x3434bb | 1 |
| 4 | 0x3434bc | 0x3434cb | 4 |
| 5 | 0x3434cc | 0x3434eb | 8 |
| 6 | 0x3434ec | 0x3434ff | 5 |
| 7 | 0x343500 | 0x343513 | 5 |
| 8 | 0x343514 | 0x34351f | 3 |
| 9 | 0x343520 | 0x343527 | 2 |
| 10 | 0x343528 | 0x34353f | 6 |
| 11 | 0x343540 | 0x34354b | 3 |
| 12 | 0x34354c | 0x343553 | 2 |
| 13 | 0x343554 | 0x34355b | 2 |
| 14 | 0x34355c | 0x343583 | 10 |
| 15 | 0x343584 | 0x34358f | 3 |
| 16 | 0x343590 | 0x34359b | 3 |
| 17 | 0x34359c | 0x3435ab | 4 |
| 18 | 0x3435ac | 0x3435b3 | 2 |
| 19 | 0x3435b4 | 0x3435bb | 2 |
| 20 | 0x3435bc | 0x3435e7 | 11 |
| 21 | 0x3435e8 | 0x343603 | 7 |
| 22 | 0x343604 | 0x343613 | 4 |
| 23 | 0x343614 | 0x343623 | 4 |
| 24 | 0x343624 | 0x34363f | 7 |
| 25 | 0x343640 | 0x343643 | 1 |
| 26 | 0x343644 | 0x34366f | 11 |
| 27 | 0x343670 | 0x343697 | 10 |
| 28 | 0x343698 | 0x3436bf | 10 |
| 29 | 0x3436c0 | 0x3436eb | 11 |
| 30 | 0x3436ec | 0x3436f7 | 3 |
| 31 | 0x3436f8 | 0x3436ff | 2 |
| 32 | 0x343700 | 0x343733 | 13 |
| 33 | 0x343734 | 0x34373f | 3 |
| 34 | 0x343740 | 0x34375b | 7 |
| 35 | 0x34375c | 0x343773 | 6 |
| 36 | 0x343774 | 0x343777 | 1 |
| 37 | 0x343778 | 0x343787 | 4 |
| 38 | 0x343788 | 0x34378f | 2 |
| 39 | 0x343790 | 0x3437a7 | 6 |
| 40 | 0x3437a8 | 0x3437b7 | 4 |
| 41 | 0x3437b8 | 0x3437df | 10 |
| 42 | 0x3437e0 | 0x3437e7 | 2 |
| 43 | 0x3437e8 | 0x3437f7 | 4 |
| 44 | 0x3437f8 | 0x34380b | 5 |
| 45 | 0x34380c | 0x34381f | 5 |
| 46 | 0x343820 | 0x343833 | 5 |
| 47 | 0x343834 | 0x34384b | 6 |
| 48 | 0x34384c | 0x34386b | 8 |
| 49 | 0x34386c | 0x343877 | 3 |
| 50 | 0x343878 | 0x343893 | 7 |
| 51 | 0x343894 | 0x3438bf | 11 |
| 52 | 0x3438c0 | 0x3438cf | 4 |
| 53 | 0x3438d0 | 0x3438d3 | 1 |
| 54 | 0x3438d4 | 0x3438e7 | 5 |
| 55 | 0x3438e8 | 0x3438ef | 2 |
| 56 | 0x3438f0 | 0x3438f7 | 2 |
| 57 | 0x3438f8 | 0x343913 | 7 |
| 58 | 0x343914 | 0x343943 | 12 |
| 59 | 0x343944 | 0x34394f | 3 |
| 60 | 0x343950 | 0x343953 | 1 |
| 61 | 0x343954 | 0x34395b | 2 |
| 62 | 0x34395c | 0x34397b | 8 |
| 63 | 0x34397c | 0x3439a7 | 11 |
| 64 | 0x3439a8 | 0x3439b3 | 3 |
| 65 | 0x3439b4 | 0x3439b7 | 1 |
| 66 | 0x3439b8 | 0x3439cb | 5 |
| 67 | 0x3439cc | 0x3439eb | 8 |
| 68 | 0x3439ec | 0x343a0f | 9 |
| 69 | 0x343a10 | 0x343a23 | 5 |
| 70 | 0x343a24 | 0x343a27 | 1 |
| 71 | 0x343a28 | 0x343a3f | 6 |
| 72 | 0x343a40 | 0x343a43 | 1 |
| 73 | 0x343a44 | 0x343a53 | 4 |
| 74 | 0x343a54 | 0x343aa3 | 20 |
| 75 | 0x343aa4 | 0x343aab | 2 |
| 76 | 0x343aac | 0x343aaf | 1 |
| 77 | 0x343ab0 | 0x343ab7 | 2 |
| 78 | 0x343ab8 | 0x343abb | 1 |
| 79 | 0x343abc | 0x343acf | 5 |
| 80 | 0x343ad0 | 0x343adf | 4 |
| 81 | 0x343ae0 | 0x343aeb | 3 |
| 82 | 0x343aec | 0x343aef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 5 | 7 |
| 7 | 8 |
| 10 | 11 |
| 11 | 13 |
| 10 | 14 |
| 14 | 15 |
| 14 | 16 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 23 | 24 |
| 24 | 25 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 29 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 40 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 45 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 35 | 56 |
| 24 | 59 |
| 20 | 61 |
| 61 | 62 |
| 63 | 64 |
| 66 | 67 |
| 66 | 68 |
| 68 | 69 |
| 68 | 70 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 72 | 76 |
| 77 | 78 |
| 80 | 81 |
| 80 | 83 |
| 84 | 85 |
| 84 | 86 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inStream | void * |
| parameter | inTexture | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x321d20, 8) |
| call_arg | callee: (ram, 0x325310, 8) |
| call_arg | callee: (ram, 0x3193a0, 8) |
| call_arg | callee: (ram, 0x330c20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
| call_arg | callee: (ram, 0x325080, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| call_arg | callee: (ram, 0x32edd0, 8) |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLNativeTextureReadD3D8["_rwOpenGLNativeTextureReadD3D8"]
    _rwOpenGLNativeTextureReadD3D8_caller["_rwOpenGLNativeTextureReadD3D8"]
    _rwOpenGLNativeTextureReadD3D8_caller --> _rwOpenGLNativeTextureReadD3D8
    None_callee[""]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| None_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwStreamRead_callee
    _rwerror_callee["_rwerror"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwErrorSet_callee
    RwRasterCreate_callee["RwRasterCreate"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwRasterCreate_callee
    RwRasterLock_callee["RwRasterLock"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwRasterLock_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwStreamRead_callee
    malloc_callee["malloc"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| malloc_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwStreamRead_callee
    free_callee["free"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| free_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwStreamRead_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwRasterUnlock_callee
    RwRasterGetNumLevels_callee["RwRasterGetNumLevels"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwRasterGetNumLevels_callee
    RwStreamSkip_callee["RwStreamSkip"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwStreamSkip_callee
    RwImageCreate_callee["RwImageCreate"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwImageCreate_callee
    RwImageAllocatePixels_callee["RwImageAllocatePixels"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwImageAllocatePixels_callee
    None_callee[""]
    _rwOpenGLNativeTextureReadD3D8 --->|"indirect"| None_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwStreamRead_callee
    None_callee[""]
    _rwOpenGLNativeTextureReadD3D8 --->|"indirect"| None_callee
    RwRasterLock_callee["RwRasterLock"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwRasterLock_callee
    RwRasterSetFromImage_callee["RwRasterSetFromImage"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwRasterSetFromImage_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwRasterUnlock_callee
    RwImageDestroy_callee["RwImageDestroy"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwImageDestroy_callee
    _rwD3D8PixelToRGB_callee["_rwD3D8PixelToRGB"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| _rwD3D8PixelToRGB_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwStreamRead_callee
    RwTextureCreate_callee["RwTextureCreate"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwTextureCreate_callee
    RwTextureSetName_callee["RwTextureSetName"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwTextureSetName_callee
    RwTextureSetMaskName_callee["RwTextureSetMaskName"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwTextureSetMaskName_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwRasterDestroy_callee
    None_callee[""]
    _rwOpenGLNativeTextureReadD3D8 --->|"indirect"| None_callee
    RwImageDestroy_callee["RwImageDestroy"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwImageDestroy_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| RwRasterDestroy_callee
    free_callee["free"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| free_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    _rwOpenGLNativeTextureReadD3D8 -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLNativeTextureReadD3D8` | `—` | `0x3216d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x343464` | No | No |  |
| `RwStreamRead` | `—` | `0x3291a0` | `0x34348c` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3434a4` | No | Yes | RwStreamRead |
| `_rwerror` | `—` | `0x32c620` | `0x343568` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x343574` | No | Yes | RwErrorSet |
| `RwRasterCreate` | `—` | `0x31a980` | `0x3435dc` | No | Yes | RwRasterCreate |
| `RwRasterLock` | `—` | `0x3318d0` | `0x343650` | No | Yes | RwRasterLock |
| `RwStreamRead` | `—` | `0x3291a0` | `0x343664` | No | Yes | RwStreamRead |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34369c` | No | Yes | malloc |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3436b0` | No | Yes | RwStreamRead |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x343738` | No | Yes | free |
| `RwStreamRead` | `—` | `0x3291a0` | `0x34374c` | No | Yes | RwStreamRead |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x343760` | No | Yes | RwRasterUnlock |
| `RwRasterGetNumLevels` | `—` | `0x321d20` | `0x3437ac` | No | Yes | RwRasterGetNumLevels |
| `RwStreamSkip` | `—` | `0x325310` | `0x3437f0` | No | Yes | RwStreamSkip |
| `RwImageCreate` | `—` | `0x3193a0` | `0x343814` | No | Yes | RwImageCreate |
| `RwImageAllocatePixels` | `—` | `0x330c20` | `0x343824` | No | Yes | RwImageAllocatePixels |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x343840` | Yes | No |  |
| `RwStreamRead` | `—` | `0x3291a0` | `0x34385c` | No | Yes | RwStreamRead |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x34388c` | Yes | No |  |
| `RwRasterLock` | `—` | `0x3318d0` | `0x3438a0` | No | Yes | RwRasterLock |
| `RwRasterSetFromImage` | `—` | `0x325080` | `0x3438ac` | No | Yes | RwRasterSetFromImage |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x3438b4` | No | Yes | RwRasterUnlock |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x3438bc` | No | Yes | RwImageDestroy |
| `_rwD3D8PixelToRGB` | `—` | `0x3432bc` | `0x3439f8` | No | No |  |
| `RwStreamRead` | `—` | `0x3291a0` | `0x343a34` | No | Yes | RwStreamRead |
| `RwTextureCreate` | `—` | `0x31f950` | `0x343a48` | No | Yes | RwTextureCreate |
| `RwTextureSetName` | `—` | `0x325fc0` | `0x343a84` | No | Yes | RwTextureSetName |
| `RwTextureSetMaskName` | `—` | `0x32d470` | `0x343a90` | No | Yes | RwTextureSetMaskName |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x343aa8` | No | Yes | RwRasterDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x343ac4` | Yes | No |  |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x343acc` | No | Yes | RwImageDestroy |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x343ad4` | No | Yes | RwRasterDestroy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x343ae4` | No | Yes | free |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x343aec` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941c18` | — | — | DATA | No | Yes |
| `0x3216dc` | _rwOpenGLNativeTextureReadD3D8 | — | COMPUTED_CALL | Yes | Yes |
| `0x8670e8` | — | — | INDIRECTION | No | Yes |
| `0x888ce0` | — | — | DATA | No | Yes |
