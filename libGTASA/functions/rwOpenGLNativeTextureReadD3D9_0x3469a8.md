# Function: `_rwOpenGLNativeTextureReadD3D9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3469a8` |
| **Signature** | `RwBool _rwOpenGLNativeTextureReadD3D9(void * streamIn, void * textureIn)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 359 |
| **Body Range** | `0x3469a8` .. `0x346f43` |

## Function Metadata

**Comment:**

texcreate.cpp:660
DWARF DIE: 31675
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3469a8
 * Signature: RwBool _rwOpenGLNativeTextureReadD3D9(void * streamIn, void * textureIn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: RwRasterLock @ 0x3318d0 | (global)
 * CALLEE: RwRasterUnlock @ 0x329db0 | (global)
 * CALLEE: GetTextureSize @ 0x31ed80 | RQTexture
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: Create @ 0x319260 | RQTexture
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: RwTextureCreate @ 0x31f950 | (global)
 * CALLEE: RwTextureSetName @ 0x325fc0 | (global)
 * CALLEE: RwTextureSetMaskName @ 0x32d470 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: RwRaster * | RwRaster
 * TYPE: uint * | uint
 * TYPE: RQTexture * | RQTexture
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: RQTextureFormat | RQTextureFormat
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: RwTexture * | RwTexture
 * TYPE: ushort | ushort
 * TYPE: void * | void
 */

/* texcreate.cpp:660
   DWARF DIE: 31675
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLNativeTextureReadD3D9(void *streamIn,void *textureIn)

{
  long *plVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  RwUInt32 RVar7;
  RwBool RVar8;
  RwUInt32 RVar9;
  uint uVar10;
  RwRaster *raster;
  uint *buffer;
  RQTexture *pRVar11;
  RwUInt8 *pRVar12;
  RwTexture *texture;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  ulong uVar18;
  uint *puVar19;
  ulong uVar20;
  ulong *puVar21;
  uint uVar22;
  byte bVar23;
  RQTextureFormat format;
  ulong uVar24;
  ulong uVar25;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  RwUInt32 local_c4;
  int local_c0;
  int local_bc;
  ushort local_b8;
  ushort local_b6;
  byte local_b3;
  byte local_b1;
  int local_b0;
  uint local_ac;
  RwChar aRStack_a8 [32];
  RwChar aRStack_88 [32];
  long local_68;
  ulong uVar26;
  
                    /* Unresolved local var: RwStream * stream@[???]
                       Unresolved local var: bool rasterHandled@[???]
                       Unresolved local var: RwRaster * raster@[???]
                       Unresolved local var: _rwGlRasterExt * rasExt@[???]
                       Unresolved local var: RwTexture * texture@[???]
                       Unresolved local var: _rwD3D9NativeRaster nativeRaster@[???]
                       Unresolved local var: _rwD3D9NativeTexture nativeTexture@[???] */
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  local_b0 = 9;
  RVar7 = RwStreamRead(streamIn,(void *)((ulong)&local_b0 | 4),0x44);
  RVar8 = 0;
  if ((RVar7 != 0x44) || (local_b0 != 9)) goto LAB_00346f10;
  RVar7 = RwStreamRead(streamIn,&local_c0,0x10);
  if (RVar7 == 0x10) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt32 dxtFormat@[???]
                       Unresolved local var: RwUInt32 levels@[???]
                       Unresolved local var: _rwGlRasterExt * rasExt@[???]
                       Unresolved local var: bool hasAlpha@[???] */
    bVar23 = 1;
                    /* Begin: inline bool d3dhasAlpha(RwUInt32 d3dformat, RwUInt8 flags) */
    uVar22 = local_bc - 0x15;
    if (((1 < uVar22) && (local_bc != 0x33545844)) && (local_bc != 0x35545844)) {
      bVar23 = local_b1 & 1;
    }
    uVar14 = 0x8004;
    if (local_b3 < 2) {
      uVar14 = 4;
    }
    uVar15 = 0x500;
    if (bVar23 == 0) {
      uVar15 = 0x600;
    }
    raster = RwRasterCreate((uint)local_b8,(uint)local_b6,0x20,uVar14 | uVar15);
    RVar8 = 0;
    if (raster == (RwRaster *)0x0) goto LAB_00346f10;
    bVar4 = raster->cFormat;
    bVar2 = local_b3;
    if (-1 < (char)bVar4) {
      bVar2 = 1;
    }
    plVar1 = (long *)((long)&raster->parent + (long)RasterExtOffset);
    if ((local_b1 >> 1 & 1) == 0) {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: RQTextureFormat destFormat@[???]
                       Unresolved local var: RwUInt32 curWidth@[???]
                       Unresolved local var: uint maxSize@[???]
                       Unresolved local var: RwUInt32 curMip@[???]
                       Unresolved local var: RwUInt32 curHeight@[???]
                       Unresolved local var: RwUInt8 * curData@[???]
                       Begin: inline RQTextureFormat d3dToRQ(RwUInt32 d3dformat, RwUInt8 flags) */
      *(char *)(plVar1 + 3) = (char)local_bc;
      *(byte *)((long)plVar1 + 0x1a) = bVar23;
      *(undefined1 *)((long)plVar1 + 0x19) = 0;
      if (local_bc < 0x33545844) {
        if ((uVar22 < 2) || (local_bc != 0x31545844)) {
LAB_00346af4:
          format = TF_RGBA_8888;
        }
        else {
          format = (local_b1 & 1) + TF_DXT1;
        }
      }
      else if (local_bc == 0x33545844) {
        format = TF_DXT3;
      }
      else {
        if (local_bc != 0x35545844) goto LAB_00346af4;
        format = TF_DXT5;
      }
      uVar10 = RQTexture::GetTextureSize(raster->width,raster->height,format);
      uVar14 = raster->width;
      uVar15 = raster->height;
      buffer = malloc((ulong)uVar10);
      if (*plVar1 == 0) {
        pRVar11 = RQTexture::Create(format,raster->width,raster->height,1 < bVar2);
        *plVar1 = (long)pRVar11;
        (*pRVar11->_vptr_RQTexture[3])(pRVar11,0,0);
      }
      iVar13 = 0;
                    /* Begin: lexical_block_0_1_1
                       Unresolved local var: RwUInt32 size@[???] */
      do {
        RVar7 = RwStreamRead(streamIn,&local_c4,4);
        if (RVar7 != 4) {
LAB_00346cf8:
          RwRasterUnlock(raster);
          RwRasterDestroy(raster);
          iVar13 = 1;
          iVar16 = 1;
LAB_00346e68:
          if (iVar16 != 2) {
            if (iVar13 == 0) goto LAB_00346e98;
            goto LAB_00346f0c;
          }
          break;
        }
        if (local_c4 != 0) {
          RVar7 = RwStreamRead(streamIn,buffer,local_c4);
          if (RVar7 != local_c4) goto LAB_00346cf8;
          if ((uVar22 < 2) && (3 < RVar7)) {
            uVar5 = RVar7 >> 2;
                    /* Begin: lexical_block_0_1_1_0
                       Unresolved local var: RwUInt32 * colorData@[???]
                       Begin: lexical_block_0_1_1_0_0
                       Unresolved local var: uint i@[???] */
            uVar10 = uVar5;
            if (uVar5 < 2) {
              uVar10 = 1;
            }
            uVar18 = (ulong)(uVar10 - 1) + 1;
            puVar19 = buffer;
            if (uVar18 < 8) {
              uVar18 = 0;
            }
            else {
              uVar18 = uVar18 - (uVar10 & 7);
              if (uVar18 != 0) {
                uVar20 = uVar18;
                puVar21 = (ulong *)(buffer + 4);
                do {
                  uVar27 = puVar21[-1];
                  uVar24 = puVar21[-2];
                  uVar31 = puVar21[1];
                  uVar29 = *puVar21;
                  uVar20 = uVar20 - 8;
                  uVar25 = uVar24 & 0xffffffffffffff00;
                  uVar26 = CONCAT44((int)(uVar25 >> 0x20),
                                    CONCAT22((short)(uVar24 >> 0x10),(short)uVar25)) &
                           0xffffffffff00ffff;
                  uVar25 = CONCAT26((short)(uVar26 >> 0x30),
                                    CONCAT24((short)(uVar25 >> 0x20),(int)uVar26)) &
                           0xff00ff00ffffffff;
                  uVar26 = uVar27 & 0xffffffffffffff00;
                  uVar28 = CONCAT44((int)(uVar26 >> 0x20),
                                    CONCAT22((short)(uVar27 >> 0x10),(short)uVar26)) &
                           0xffffffffff00ffff;
                  uVar26 = CONCAT26((short)(uVar28 >> 0x30),
                                    CONCAT24((short)(uVar26 >> 0x20),(int)uVar28)) &
                           0xff00ff00ffffffff;
                  uVar28 = uVar29 & 0xffffffffffffff00;
                  uVar30 = CONCAT44((int)(uVar28 >> 0x20),
                                    CONCAT22((short)(uVar29 >> 0x10),(short)uVar28)) &
                           0xffffffffff00ffff;
                  uVar28 = CONCAT26((short)(uVar30 >> 0x30),
                                    CONCAT24((short)(uVar28 >> 0x20),(int)uVar30)) &
                           0xff00ff00ffffffff;
                  uVar30 = uVar31 & 0xffffffffffffff00;
                  uVar32 = CONCAT44((int)(uVar30 >> 0x20),
                                    CONCAT22((short)(uVar31 >> 0x10),(short)uVar30)) &
                           0xffffffffff00ffff;
                  uVar30 = CONCAT26((short)(uVar32 >> 0x30),
                                    CONCAT24((short)(uVar30 >> 0x20),(int)uVar32)) &
                           0xff00ff00ffffffff;
                  puVar21[-1] = CONCAT17((char)(uVar26 >> 0x38),
                                         CONCAT16((char)(uVar27 >> 0x20),
                                                  CONCAT15((char)(uVar26 >> 0x28),
                                                           CONCAT14((char)(uVar27 >> 0x30),
                                                                    CONCAT13((char)(uVar26 >> 0x18),
                                                                             CONCAT12((char)uVar27,
                                                                                      CONCAT11((char
                                                  )(uVar26 >> 8),(char)(uVar27 >> 0x10))))))));
                  puVar21[-2] = CONCAT17((char)(uVar25 >> 0x38),
                                         CONCAT16((char)(uVar24 >> 0x20),
                                                  CONCAT15((char)(uVar25 >> 0x28),
                                                           CONCAT14((char)(uVar24 >> 0x30),
                                                                    CONCAT13((char)(uVar25 >> 0x18),
                                                                             CONCAT12((char)uVar24,
                                                                                      CONCAT11((char
                                                  )(uVar25 >> 8),(char)(uVar24 >> 0x10))))))));
                  puVar21[1] = CONCAT17((char)(uVar30 >> 0x38),
                                        CONCAT16((char)(uVar31 >> 0x20),
                                                 CONCAT15((char)(uVar30 >> 0x28),
                                                          CONCAT14((char)(uVar31 >> 0x30),
                                                                   CONCAT13((char)(uVar30 >> 0x18),
                                                                            CONCAT12((char)uVar31,
                                                                                     CONCAT11((char)
                                                  (uVar30 >> 8),(char)(uVar31 >> 0x10))))))));
                  *puVar21 = CONCAT17((char)(uVar28 >> 0x38),
                                      CONCAT16((char)(uVar29 >> 0x20),
                                               CONCAT15((char)(uVar28 >> 0x28),
                                                        CONCAT14((char)(uVar29 >> 0x30),
                                                                 CONCAT13((char)(uVar28 >> 0x18),
                                                                          CONCAT12((char)uVar29,
                                                                                   CONCAT11((char)(
                                                  uVar28 >> 8),(char)(uVar29 >> 0x10))))))));
                  puVar21 = puVar21 + 4;
                } while (uVar20 != 0);
                puVar19 = buffer + uVar18;
                if ((uVar10 & 7) == 0) goto LAB_00346db0;
              }
            }
            do {
              uVar3 = *puVar19;
              uVar10 = (int)uVar18 + 1;
              uVar18 = (ulong)uVar10;
              *puVar19 = uVar3 & 0xff000000 |
                         uVar3 & 0xff00 | uVar3 >> 0x10 & 0xff | (uVar3 & 0xff) << 0x10;
              puVar19 = puVar19 + 1;
            } while (uVar10 < uVar5);
          }
LAB_00346db0:
          if (((iVar13 == 0) && ((raster->privateFlags >> 8 & 1) != 0)) &&
             (RVar7 == uVar15 * uVar14 * 4)) {
            pRVar12 = malloc((ulong)RVar7);
            raster->cpPixels = pRVar12;
            memcpy(pRVar12,buffer,(ulong)RVar7);
          }
        }
        (**(code **)(*(long *)*plVar1 + 0x28))((long *)*plVar1,iVar13,buffer);
        iVar13 = iVar13 + 1;
        if ((uVar15 == 1) && (uVar14 == 1)) {
          iVar13 = 2;
          iVar16 = 2;
          goto LAB_00346e68;
        }
        uVar10 = uVar15 >> 1;
        uVar5 = uVar14 >> 1;
        if (uVar15 < 3) {
          uVar10 = 1;
        }
        if (uVar14 < 3) {
          uVar5 = 1;
        }
        uVar14 = uVar5;
        uVar15 = uVar10;
      } while (bVar2 != 1);
      uVar17 = 0;
      if (bVar2 != 1) {
        uVar17 = 2;
      }
      (**(code **)(*(long *)*plVar1 + 0x20))((long *)*plVar1,uVar17);
      free(buffer);
LAB_00346e98:
      texture = RwTextureCreate(raster);
      if (texture != (RwTexture *)0x0) {
        texture->filterAddressing =
             texture->filterAddressing & 0xffff0000 | local_ac & 0xff | local_ac & 0xf00 |
             local_ac & 0xf000;
        RwTextureSetName(texture,aRStack_a8);
        RwTextureSetMaskName(texture,aRStack_88);
        RVar8 = 1;
        *(RwTexture **)textureIn = texture;
        goto LAB_00346f10;
      }
    }
    else if (((local_c0 == (uint)bVar4 * 0x100) && (raster->width == (uint)local_b8)) &&
            (raster->height == (uint)local_b6)) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwUInt32 numMipLevels@[???]
                       Unresolved local var: RwUInt32 face@[???]
                       Unresolved local var: RwUInt32 autoMipmap@[???]
                       Unresolved local var: RwUInt32 i@[???] */
      raster->cFormat = ((bVar4 | 0xef) ^ 0x10) & bVar4;
      iVar13 = 6;
      if (*(char *)((long)plVar1 + 0x19) == '\0') {
        iVar13 = 1;
      }
      do {
        if (local_b3 != 0) {
          uVar22 = 0;
          do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RwUInt8 * pixels@[???]
                       Unresolved local var: RwUInt32 size@[???] */
            pRVar12 = RwRasterLock(raster,(RwUInt8)uVar22,1);
            RVar7 = RwStreamRead(streamIn,&local_c4,4);
            if (RVar7 != 4) {
              RwRasterUnlock(raster);
              goto LAB_00346f04;
            }
            RVar9 = RwStreamRead(streamIn,pRVar12,local_c4);
            RVar7 = local_c4;
            RwRasterUnlock(raster);
            if (RVar9 != RVar7) goto LAB_00346f04;
            uVar22 = uVar22 + 1;
          } while (uVar22 < local_b3);
        }
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
      raster->cFormat = bVar4 & 0x10 | raster->cFormat;
      goto LAB_00346e98;
    }
LAB_00346f04:
    RwRasterDestroy(raster);
  }
LAB_00346f0c:
  RVar8 = 0;
LAB_00346f10:
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return RVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3469c8` | **CALLOTHER** | `(unique, 0x100000ea, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3469cc` | **INT_ADD** | `(unique, 0x100006ca, 8)` | `(unique, 0x100000ea, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3469cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3469cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100006ca, 8)` | Type cast without changing bit representation |
| 4 | `0x3469d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3469dc` | **INT_OR** | `(unique, 0x100006da, 8)` | `(unique, 0x100006d2, 8), (const, 0x4, 8)` | Bitwise OR |
| 6 | `0x3469dc` | **CAST** | `(unique, 0x100006d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7 | `0x3469dc` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100006da, 8)` | Type cast without changing bit representation |
| 8 | `0x3469ec` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 9 | `0x3469f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 10 | `0x3469f0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3469f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3469f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3469f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3469f0` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3469f0` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3469f0` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(stack, 0xffffffffffffff4f, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3469f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3469f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3469f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3469f0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3469f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x44, 4)` | Integer inequality comparison (!=) |
| 22 | `0x3469f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x3469fc` | **CBRANCH** | `` | `(ram, 0x346f10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x346a04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 25 | `0x346a08` | **CBRANCH** | `` | `(ram, 0x346f10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x346a0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x346a18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 28 | `0x346a18` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x346a18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x346a18` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x346a18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x346a18` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x346a18` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x346a18` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(stack, 0xffffffffffffff4f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x346a18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x346a18` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x346a18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x346a18` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x346a1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 40 | `0x346a20` | **CBRANCH** | `` | `(ram, 0x346f0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x346a28` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 42 | `0x346a2c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x15, 4)` | Integer subtraction |
| 43 | `0x346a30` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 44 | `0x346a34` | **CBRANCH** | `` | `(ram, 0x346a60, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 45 | `0x346a40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff44, 4), (const, 0x33545844, 4)` | Integer inequality comparison (!=) |
| 46 | `0x346a44` | **CBRANCH** | `` | `(ram, 0x346a60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x346a50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff44, 4), (const, 0x35545844, 4)` | Integer inequality comparison (!=) |
| 48 | `0x346a54` | **CBRANCH** | `` | `(ram, 0x346a60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x346a5c` | **INT_AND** | `(unique, 0x24300, 1)` | `(stack, 0xffffffffffffff4f, 1), (const, 0x1, 1)` | Bitwise AND |
| 50 | `0x346a60` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (register, 0x40b8, 1), (register, 0x40b8, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x346a7c` | **INT_LESS** | `(unique, 0x3600, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 52 | `0x346a7c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x346a7c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x346a7c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 55 | `0x346a7c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x8004, 4)` | Direct copy/assignment of a value |
| 56 | `0x346a80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 57 | `0x346a88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x346a88` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x600, 4)` | Direct copy/assignment of a value |
| 59 | `0x346a88` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x346a88` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x500, 4)` | Direct copy/assignment of a value |
| 61 | `0x346a8c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Bitwise OR |
| 62 | `0x346a94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0x4008, 4), (co...` | Direct function call |
| 63 | `0x346a94` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(stack, 0xffffffffffffff48, 2)` | Zero-extend integer to a larger bit-width |
| 64 | `0x346a94` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(stack, 0xffffffffffffff4a, 2)` | Zero-extend integer to a larger bit-width |
| 65 | `0x346a94` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x346a94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x346a94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x346a94` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x346a94` | **INDIRECT** | `(stack, 0xffffffffffffff4d, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x346a94` | **INDIRECT** | `(stack, 0xffffffffffffff4f, 1)` | `(stack, 0xffffffffffffff4f, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x346a94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x346a94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x346a94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x346a94` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x346a9c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 76 | `0x346a9c` | **CBRANCH** | `` | `(ram, 0x346f10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x346a9c` | **COPY** | `(unique, 0x100003e2, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x346aa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x346aa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x346ab4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x990108, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x346ab8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x346abc` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x100006e2, 1)` | Signed integer less-than (<) |
| 83 | `0x346abc` | **CAST** | `(unique, 0x100006e2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 84 | `0x346ac0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 85 | `0x346ac0` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(unique, 0x100006c1, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x346ac0` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 87 | `0x346ac0` | **COPY** | `(unique, 0x100006c1, 1)` | `(stack, 0xffffffffffffff4d, 1)` | Direct copy/assignment of a value |
| 88 | `0x346ac4` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x346ac4` | **INT_ADD** | `(unique, 0x100006eb, 8)` | `(unique, 0x100006e3, 8), (register, 0x4048, 8)` | Integer addition |
| 90 | `0x346ac4` | **CAST** | `(unique, 0x100006e3, 8)` | `(unique, 0x10000405, 8)` | Type cast without changing bit representation |
| 91 | `0x346ac4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100006eb, 8)` | Type cast without changing bit representation |
| 92 | `0x346ac8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000307, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 93 | `0x346ac8` | **CBRANCH** | `` | `(ram, 0x346afc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x346ac8` | **INT_RIGHT** | `(unique, 0x10000306, 1)` | `(stack, 0xffffffffffffff4f, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x346ac8` | **INT_AND** | `(unique, 0x10000307, 1)` | `(unique, 0x10000306, 1), (const, 0x1, 1)` | Bitwise AND |
| 96 | `0x346ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000703, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 97 | `0x346ad8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff44, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x346ad8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x346ad8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x346ad8` | **CAST** | `(unique, 0x10000703, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 101 | `0x346adc` | **INT_ADD** | `(unique, 0x10000713, 8)` | `(unique, 0x1000070b, 8), (const, 0x1a, 8)` | Integer addition |
| 102 | `0x346adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40b8, 1)` | Store value to memory address |
| 103 | `0x346adc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x346adc` | **CAST** | `(unique, 0x1000070b, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 105 | `0x346adc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000713, 8)` | Type cast without changing bit representation |
| 106 | `0x346ae0` | **INT_ADD** | `(unique, 0x10000723, 8)` | `(unique, 0x1000071b, 8), (const, 0x19, 8)` | Integer addition |
| 107 | `0x346ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 108 | `0x346ae0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x346ae0` | **CAST** | `(unique, 0x1000071b, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 110 | `0x346ae0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000723, 8)` | Type cast without changing bit representation |
| 111 | `0x346ae8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(stack, 0xffffffffffffff44, 4), (const, 0x33545844, 4)` | Signed integer less-than (<) |
| 112 | `0x346ae8` | **CBRANCH** | `` | `(ram, 0x346bd8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 113 | `0x346aec` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 114 | `0x346af0` | **CBRANCH** | `` | `(ram, 0x346c00, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 115 | `0x346af4` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 116 | `0x346af8` | **BRANCH** | `` | `(ram, 0x346c24, 1)` | Unconditional jump to target address |
| 117 | `0x346b00` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x100, 4)` | Integer multiplication |
| 118 | `0x346b00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x7d00, 4)` | Integer equality comparison (==) |
| 119 | `0x346b04` | **CBRANCH** | `` | `(ram, 0x346f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x346b0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x346b0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x346b10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 123 | `0x346b10` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff48, 2)` | Zero-extend integer to a larger bit-width |
| 124 | `0x346b14` | **CBRANCH** | `` | `(ram, 0x346f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x346b1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x346b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x346b20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 128 | `0x346b20` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff4a, 2)` | Zero-extend integer to a larger bit-width |
| 129 | `0x346b24` | **CBRANCH** | `` | `(ram, 0x346f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x346b2c` | **INT_OR** | `(unique, 0x10000326, 1)` | `(unique, 0x4a100, 1), (const, 0xef, 1)` | Bitwise OR |
| 131 | `0x346b30` | **INT_XOR** | `(unique, 0x10000324, 1)` | `(unique, 0x10000326, 1), (const, 0x10, 1)` | Bitwise exclusive OR |
| 132 | `0x346b34` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x10000324, 1), (unique, 0x4a100, 1)` | Bitwise AND |
| 133 | `0x346b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 134 | `0x346b38` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x346b38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x346b3c` | **INT_ADD** | `(unique, 0x100006fb, 8)` | `(unique, 0x100006f3, 8), (const, 0x19, 8)` | Integer addition |
| 137 | `0x346b3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x346b3c` | **CAST** | `(unique, 0x100006f3, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 139 | `0x346b3c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100006fb, 8)` | Type cast without changing bit representation |
| 140 | `0x346b44` | **INT_AND** | `(unique, 0x1000032a, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise AND |
| 141 | `0x346b48` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 142 | `0x346b4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 143 | `0x346b50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x346b50` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 145 | `0x346b54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff4d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 146 | `0x346b54` | **CBRANCH** | `` | `(ram, 0x346bbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 147 | `0x346b54` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x78c00, 4), (register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x346b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x346b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x346b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x346b54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x346b54` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x346b58` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 154 | `0x346b5c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x346b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x346b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x346b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x346b5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x346b5c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x346b68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x4000, 8), (register, 0x4008, 1), (co...` | Direct function call |
| 161 | `0x346b68` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x346b68` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x346b68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x346b68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x346b68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x346b68` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x346b70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x346b7c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 169 | `0x346b7c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x346b7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x346b7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x346b7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x346b7c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x346b80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 175 | `0x346b84` | **CBRANCH** | `` | `(ram, 0x346efc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x346b94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (st...` | Direct function call |
| 177 | `0x346b94` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x346b94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x346b94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x346b94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x346b94` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x346b94` | **COPY** | `(unique, 0x10000679, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Direct copy/assignment of a value |
| 183 | `0x346ba4` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4000, 8)` | Direct function call |
| 184 | `0x346ba4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x346ba4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x346ba4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x346ba4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x346ba4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x346ba8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x10000679, 4)` | Integer inequality comparison (!=) |
| 190 | `0x346bac` | **CBRANCH** | `` | `(ram, 0x346f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x346bb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 192 | `0x346bb4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4098, 4)` | Unsigned integer less-than (<) |
| 193 | `0x346bb4` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(stack, 0xffffffffffffff4d, 1)` | Zero-extend integer to a larger bit-width |
| 194 | `0x346bb8` | **CBRANCH** | `` | `(ram, 0x346b5c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 195 | `0x346bbc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 196 | `0x346bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x346bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x346bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x346bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x346bbc` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x346bc0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 202 | `0x346bc0` | **CBRANCH** | `` | `(ram, 0x346b54, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 203 | `0x346bc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 204 | `0x346bc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x346bc8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000032a, 1), (unique, 0x4a100, 1)` | Bitwise OR |
| 206 | `0x346bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 207 | `0x346bd0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x346bd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x346bd4` | **BRANCH** | `` | `(ram, 0x346e98, 1)` | Unconditional jump to target address |
| 210 | `0x346be0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff44, 4), (const, 0x33545844, 4)` | Integer equality comparison (==) |
| 211 | `0x346be4` | **CBRANCH** | `` | `(ram, 0x346c20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x346bf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff44, 4), (const, 0x35545844, 4)` | Integer inequality comparison (!=) |
| 213 | `0x346bf4` | **CBRANCH** | `` | `(ram, 0x346af4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x346bf8` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 215 | `0x346bfc` | **BRANCH** | `` | `(ram, 0x346c24, 1)` | Unconditional jump to target address |
| 216 | `0x346c08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff44, 4), (const, 0x31545844, 4)` | Integer inequality comparison (!=) |
| 217 | `0x346c0c` | **CBRANCH** | `` | `(ram, 0x346af4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 218 | `0x346c14` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise AND |
| 219 | `0x346c14` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff4f, 1)` | Zero-extend integer to a larger bit-width |
| 220 | `0x346c18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x7, 4)` | Integer addition |
| 221 | `0x346c1c` | **BRANCH** | `` | `(ram, 0x346c24, 1)` | Unconditional jump to target address |
| 222 | `0x346c20` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 223 | `0x346c24` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 224 | `0x346c24` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 225 | `0x346c24` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4), (register, 0x40b8, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x346c24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x346c24` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x346c2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ed80, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (regi...` | Direct function call |
| 229 | `0x346c2c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x346c2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x346c2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x346c2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x346c2c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x346c30` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 235 | `0x346c30` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 236 | `0x346c30` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x346c30` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x346c34` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 239 | `0x346c38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 240 | `0x346c38` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x346c38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x346c38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x346c38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x346c38` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x346c44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 246 | `0x346c48` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 247 | `0x346c48` | **CBRANCH** | `` | `(ram, 0x346c7c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 248 | `0x346c4c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 249 | `0x346c4c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 250 | `0x346c4c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x346c4c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x346c54` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0x1, 1), (unique, 0x3c500, 1)` | Unsigned integer less-than (<) |
| 253 | `0x346c5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319260, 8), (register, 0x40b8, 4), (unique, 0x47c00, 4), (uni...` | Direct function call |
| 254 | `0x346c5c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x346c5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x346c5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x346c5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x346c5c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x346c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000072b, 8)` | Store value to memory address |
| 260 | `0x346c6c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x346c6c` | **CAST** | `(unique, 0x1000072b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 262 | `0x346c70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000047d, 8)` | Load value from memory address |
| 263 | `0x346c70` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x346c74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x346c74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x346c78` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (const...` | Indirect (virtual/computed) function call |
| 267 | `0x346c78` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x346c78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x346c78` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x346c78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x346c78` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x346c7c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 273 | `0x346c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x346c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x346c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x346c7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x346c7c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x346c80` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x346c84` | **COPY** | `(unique, 0x100006b1, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 280 | `0x346c84` | **COPY** | `(unique, 0x100006b9, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 281 | `0x346c88` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x100006b1, 4), (unique, 0x100006b5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x346c88` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100006b9, 4), (unique, 0x100006bd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x346c88` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x346c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x346c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x346c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x346c88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x346c88` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x346c88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x346c94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 291 | `0x346c94` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x346c94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x346c94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x346c94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x346c94` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x346c98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 297 | `0x346c9c` | **CBRANCH** | `` | `(ram, 0x346cf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 298 | `0x346ca4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 299 | `0x346ca4` | **CBRANCH** | `` | `(ram, 0x346df4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 300 | `0x346cb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (st...` | Direct function call |
| 301 | `0x346cb0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x346cb0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x346cb0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x346cb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x346cb0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x346cb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (stack, 0xffffffffffffff3c, 4)` | Integer inequality comparison (!=) |
| 307 | `0x346cbc` | **CBRANCH** | `` | `(ram, 0x346cf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 308 | `0x346cc4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 309 | `0x346cc4` | **CBRANCH** | `` | `(ram, 0x346db0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 310 | `0x346cc8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 311 | `0x346ccc` | **CBRANCH** | `` | `(ram, 0x346db0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 312 | `0x346cd0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 313 | `0x346cd8` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x50c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 314 | `0x346cd8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 315 | `0x346cd8` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 316 | `0x346cd8` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x1000067d, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x346cd8` | **COPY** | `(unique, 0x1000067d, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 318 | `0x346cdc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x3c500, 4), (const, 0x1, 4)` | Integer subtraction |
| 319 | `0x346cdc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 320 | `0x346ce0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 321 | `0x346ce4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 322 | `0x346ce8` | **CBRANCH** | `` | `(ram, 0x346d18, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 323 | `0x346ce8` | **COPY** | `(unique, 0x100006c2, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 324 | `0x346cec` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 325 | `0x346cf4` | **BRANCH** | `` | `(ram, 0x346d90, 1)` | Unconditional jump to target address |
| 326 | `0x346cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x346cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x346cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x346cf8` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x346cfc` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4000, 8)` | Direct function call |
| 331 | `0x346cfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x346cfc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x346cfc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x346cfc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x346d04` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x4000, 8)` | Direct function call |
| 336 | `0x346d04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x346d04` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x346d04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x346d04` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x346d08` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 341 | `0x346d0c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 342 | `0x346d14` | **BRANCH** | `` | `(ram, 0x346e68, 1)` | Unconditional jump to target address |
| 343 | `0x346d18` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3c500, 4), (const, 0x7, 4)` | Bitwise AND |
| 344 | `0x346d18` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 345 | `0x346d1c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Integer subtraction |
| 346 | `0x346d20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 347 | `0x346d20` | **CBRANCH** | `` | `(ram, 0x346d8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 348 | `0x346d28` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x346d34` | **COPY** | `(unique, 0x100006a1, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 350 | `0x346d34` | **COPY** | `(unique, 0x100006a9, 8)` | `(unique, 0x10000733, 8)` | Direct copy/assignment of a value |
| 351 | `0x346d34` | **CAST** | `(unique, 0x10000733, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 352 | `0x346d38` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 353 | `0x346d38` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 354 | `0x346d38` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000102, 8)` | Load value from memory address |
| 355 | `0x346d38` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 356 | `0x346d38` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100006a1, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x346d38` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100006a9, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x346d38` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x346d38` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x346d38` | **PTRADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x346d38` | **PTRADD** | `(unique, 0x10000102, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x346d3c` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Integer subtraction |
| 363 | `0x346d50` | **SUBPIECE** | `(register, 0x5002, 2)` | `(unique, 0x10000519, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 364 | `0x346d50` | **SUBPIECE** | `(register, 0x5004, 2)` | `(unique, 0x10000521, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 365 | `0x346d50` | **INT_AND** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0xffffffffffffff00, 8)` | Bitwise AND |
| 366 | `0x346d50` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10000529, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 367 | `0x346d50` | **SUBPIECE** | `(register, 0x5000, 2)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 368 | `0x346d50` | **INT_AND** | `(register, 0x5000, 8)` | `(unique, 0x1000019e, 8), (const, 0xffffffffff00ffff, 8)` | Bitwise AND |
| 369 | `0x346d50` | **SUBPIECE** | `(register, 0x5006, 2)` | `(unique, 0x10000531, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 370 | `0x346d50` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 371 | `0x346d50` | **INT_AND** | `(register, 0x5000, 8)` | `(unique, 0x1000032e, 8), (const, 0xff00ff00ffffffff, 8)` | Bitwise AND |
| 372 | `0x346d50` | **SUBPIECE** | `(register, 0x500a, 2)` | `(unique, 0x10000539, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 373 | `0x346d50` | **SUBPIECE** | `(register, 0x500c, 2)` | `(unique, 0x10000541, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 374 | `0x346d50` | **INT_AND** | `(register, 0x5008, 8)` | `(register, 0x5008, 8), (const, 0xffffffffffffff00, 8)` | Bitwise AND |
| 375 | `0x346d50` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x10000549, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 376 | `0x346d50` | **SUBPIECE** | `(register, 0x5008, 2)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 377 | `0x346d50` | **INT_AND** | `(register, 0x5008, 8)` | `(unique, 0x100001d4, 8), (const, 0xffffffffff00ffff, 8)` | Bitwise AND |
| 378 | `0x346d50` | **SUBPIECE** | `(register, 0x500e, 2)` | `(unique, 0x10000551, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 379 | `0x346d50` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 380 | `0x346d50` | **INT_AND** | `(register, 0x5008, 8)` | `(unique, 0x10000336, 8), (const, 0xff00ff00ffffffff, 8)` | Bitwise AND |
| 381 | `0x346d50` | **PIECE** | `(unique, 0x1000019a, 4)` | `(register, 0x5002, 2), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 382 | `0x346d50` | **PIECE** | `(unique, 0x1000019e, 8)` | `(register, 0x5004, 4), (unique, 0x1000019a, 4)` | Concatenate two values into a larger one |
| 383 | `0x346d50` | **PIECE** | `(unique, 0x100001a6, 6)` | `(register, 0x5004, 2), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 384 | `0x346d50` | **PIECE** | `(unique, 0x100001d0, 4)` | `(register, 0x500a, 2), (register, 0x5008, 2)` | Concatenate two values into a larger one |
| 385 | `0x346d50` | **PIECE** | `(unique, 0x100001d4, 8)` | `(register, 0x500c, 4), (unique, 0x100001d0, 4)` | Concatenate two values into a larger one |
| 386 | `0x346d50` | **PIECE** | `(unique, 0x100001dc, 6)` | `(register, 0x500c, 2), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 387 | `0x346d50` | **PIECE** | `(unique, 0x1000032e, 8)` | `(register, 0x5006, 2), (unique, 0x100001a6, 6)` | Concatenate two values into a larger one |
| 388 | `0x346d50` | **PIECE** | `(unique, 0x10000336, 8)` | `(register, 0x500e, 2), (unique, 0x100001dc, 6)` | Concatenate two values into a larger one |
| 389 | `0x346d50` | **INT_RIGHT** | `(unique, 0x10000519, 8)` | `(register, 0x5000, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 390 | `0x346d50` | **INT_RIGHT** | `(unique, 0x10000521, 8)` | `(register, 0x5000, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 391 | `0x346d50` | **INT_RIGHT** | `(unique, 0x10000529, 8)` | `(register, 0x5000, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 392 | `0x346d50` | **INT_RIGHT** | `(unique, 0x10000531, 8)` | `(register, 0x5000, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 393 | `0x346d50` | **INT_RIGHT** | `(unique, 0x10000539, 8)` | `(register, 0x5008, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 394 | `0x346d50` | **INT_RIGHT** | `(unique, 0x10000541, 8)` | `(register, 0x5008, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 395 | `0x346d50` | **INT_RIGHT** | `(unique, 0x10000549, 8)` | `(register, 0x5008, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 396 | `0x346d50` | **INT_RIGHT** | `(unique, 0x10000551, 8)` | `(register, 0x5008, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 397 | `0x346d54` | **SUBPIECE** | `(register, 0x5022, 2)` | `(unique, 0x10000559, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 398 | `0x346d54` | **SUBPIECE** | `(register, 0x5024, 2)` | `(unique, 0x10000561, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 399 | `0x346d54` | **INT_AND** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (const, 0xffffffffffffff00, 8)` | Bitwise AND |
| 400 | `0x346d54` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10000569, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 401 | `0x346d54` | **SUBPIECE** | `(register, 0x5020, 2)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 402 | `0x346d54` | **INT_AND** | `(register, 0x5020, 8)` | `(unique, 0x1000020a, 8), (const, 0xffffffffff00ffff, 8)` | Bitwise AND |
| 403 | `0x346d54` | **SUBPIECE** | `(register, 0x5026, 2)` | `(unique, 0x10000571, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 404 | `0x346d54` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 405 | `0x346d54` | **INT_AND** | `(register, 0x5020, 8)` | `(unique, 0x1000033e, 8), (const, 0xff00ff00ffffffff, 8)` | Bitwise AND |
| 406 | `0x346d54` | **SUBPIECE** | `(register, 0x502a, 2)` | `(unique, 0x10000579, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 407 | `0x346d54` | **SUBPIECE** | `(register, 0x502c, 2)` | `(unique, 0x10000581, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 408 | `0x346d54` | **INT_AND** | `(register, 0x5028, 8)` | `(register, 0x5028, 8), (const, 0xffffffffffffff00, 8)` | Bitwise AND |
| 409 | `0x346d54` | **SUBPIECE** | `(register, 0x502c, 4)` | `(unique, 0x10000589, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 410 | `0x346d54` | **SUBPIECE** | `(register, 0x5028, 2)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 411 | `0x346d54` | **INT_AND** | `(register, 0x5028, 8)` | `(unique, 0x10000240, 8), (const, 0xffffffffff00ffff, 8)` | Bitwise AND |
| 412 | `0x346d54` | **SUBPIECE** | `(register, 0x502e, 2)` | `(unique, 0x10000591, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 413 | `0x346d54` | **SUBPIECE** | `(register, 0x5028, 4)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 414 | `0x346d54` | **INT_AND** | `(register, 0x5028, 8)` | `(unique, 0x10000346, 8), (const, 0xff00ff00ffffffff, 8)` | Bitwise AND |
| 415 | `0x346d54` | **PIECE** | `(unique, 0x10000206, 4)` | `(register, 0x5022, 2), (register, 0x5020, 2)` | Concatenate two values into a larger one |
| 416 | `0x346d54` | **PIECE** | `(unique, 0x1000020a, 8)` | `(register, 0x5024, 4), (unique, 0x10000206, 4)` | Concatenate two values into a larger one |
| 417 | `0x346d54` | **PIECE** | `(unique, 0x10000212, 6)` | `(register, 0x5024, 2), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 418 | `0x346d54` | **PIECE** | `(unique, 0x1000023c, 4)` | `(register, 0x502a, 2), (register, 0x5028, 2)` | Concatenate two values into a larger one |
| 419 | `0x346d54` | **PIECE** | `(unique, 0x10000240, 8)` | `(register, 0x502c, 4), (unique, 0x1000023c, 4)` | Concatenate two values into a larger one |
| 420 | `0x346d54` | **PIECE** | `(unique, 0x10000248, 6)` | `(register, 0x502c, 2), (register, 0x5028, 4)` | Concatenate two values into a larger one |
| 421 | `0x346d54` | **PIECE** | `(unique, 0x1000033e, 8)` | `(register, 0x5026, 2), (unique, 0x10000212, 6)` | Concatenate two values into a larger one |
| 422 | `0x346d54` | **PIECE** | `(unique, 0x10000346, 8)` | `(register, 0x502e, 2), (unique, 0x10000248, 6)` | Concatenate two values into a larger one |
| 423 | `0x346d54` | **INT_RIGHT** | `(unique, 0x10000559, 8)` | `(register, 0x5020, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 424 | `0x346d54` | **INT_RIGHT** | `(unique, 0x10000561, 8)` | `(register, 0x5020, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 425 | `0x346d54` | **INT_RIGHT** | `(unique, 0x10000569, 8)` | `(register, 0x5020, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 426 | `0x346d54` | **INT_RIGHT** | `(unique, 0x10000571, 8)` | `(register, 0x5020, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 427 | `0x346d54` | **INT_RIGHT** | `(unique, 0x10000579, 8)` | `(register, 0x5028, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 428 | `0x346d54` | **INT_RIGHT** | `(unique, 0x10000581, 8)` | `(register, 0x5028, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 429 | `0x346d54` | **INT_RIGHT** | `(unique, 0x10000589, 8)` | `(register, 0x5028, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 430 | `0x346d54` | **INT_RIGHT** | `(unique, 0x10000591, 8)` | `(register, 0x5028, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 431 | `0x346d58` | **SUBPIECE** | `(register, 0x5040, 1)` | `(unique, 0x10000599, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 432 | `0x346d58` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x100005a1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 433 | `0x346d58` | **SUBPIECE** | `(register, 0x5048, 1)` | `(unique, 0x100005a9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 434 | `0x346d58` | **SUBPIECE** | `(register, 0x504c, 1)` | `(unique, 0x100005b1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 435 | `0x346d58` | **INT_RIGHT** | `(unique, 0x10000599, 8)` | `(register, 0x5000, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 436 | `0x346d58` | **INT_RIGHT** | `(unique, 0x100005a1, 8)` | `(register, 0x5000, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 437 | `0x346d58` | **INT_RIGHT** | `(unique, 0x100005a9, 8)` | `(register, 0x5008, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 438 | `0x346d58` | **INT_RIGHT** | `(unique, 0x100005b1, 8)` | `(register, 0x5008, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 439 | `0x346d5c` | **SUBPIECE** | `(register, 0x5080, 1)` | `(unique, 0x100005b9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 440 | `0x346d5c` | **SUBPIECE** | `(register, 0x5084, 1)` | `(unique, 0x100005c1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 441 | `0x346d5c` | **SUBPIECE** | `(register, 0x5088, 1)` | `(unique, 0x100005c9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 442 | `0x346d5c` | **SUBPIECE** | `(register, 0x508c, 1)` | `(unique, 0x100005d1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 443 | `0x346d5c` | **INT_RIGHT** | `(unique, 0x100005b9, 8)` | `(register, 0x5020, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 444 | `0x346d5c` | **INT_RIGHT** | `(unique, 0x100005c1, 8)` | `(register, 0x5020, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 445 | `0x346d5c` | **INT_RIGHT** | `(unique, 0x100005c9, 8)` | `(register, 0x5028, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 446 | `0x346d5c` | **INT_RIGHT** | `(unique, 0x100005d1, 8)` | `(register, 0x5028, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 447 | `0x346d60` | **SUBPIECE** | `(unique, 0x1000035e, 1)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 448 | `0x346d60` | **SUBPIECE** | `(unique, 0x10000360, 1)` | `(unique, 0x100005d9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 449 | `0x346d60` | **SUBPIECE** | `(unique, 0x10000362, 1)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 450 | `0x346d60` | **SUBPIECE** | `(unique, 0x10000364, 1)` | `(unique, 0x100005e1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 451 | `0x346d60` | **INT_RIGHT** | `(unique, 0x100005d9, 8)` | `(register, 0x5000, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 452 | `0x346d60` | **INT_RIGHT** | `(unique, 0x100005e1, 8)` | `(register, 0x5008, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 453 | `0x346d64` | **SUBPIECE** | `(unique, 0x10000366, 1)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 454 | `0x346d64` | **SUBPIECE** | `(unique, 0x10000368, 1)` | `(unique, 0x100005e9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 455 | `0x346d64` | **SUBPIECE** | `(unique, 0x1000036a, 1)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 456 | `0x346d64` | **SUBPIECE** | `(unique, 0x1000036c, 1)` | `(unique, 0x100005f1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 457 | `0x346d64` | **INT_RIGHT** | `(unique, 0x100005e9, 8)` | `(register, 0x5020, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 458 | `0x346d64` | **INT_RIGHT** | `(unique, 0x100005f1, 8)` | `(register, 0x5028, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 459 | `0x346d68` | **SUBPIECE** | `(register, 0x5001, 1)` | `(unique, 0x100005f9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 460 | `0x346d68` | **SUBPIECE** | `(register, 0x5003, 1)` | `(unique, 0x10000601, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 461 | `0x346d68` | **SUBPIECE** | `(register, 0x5005, 1)` | `(unique, 0x10000609, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 462 | `0x346d68` | **SUBPIECE** | `(register, 0x5007, 1)` | `(unique, 0x10000611, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 463 | `0x346d68` | **SUBPIECE** | `(register, 0x5009, 1)` | `(unique, 0x10000619, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 464 | `0x346d68` | **SUBPIECE** | `(register, 0x500b, 1)` | `(unique, 0x10000621, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 465 | `0x346d68` | **SUBPIECE** | `(register, 0x500d, 1)` | `(unique, 0x10000629, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 466 | `0x346d68` | **SUBPIECE** | `(register, 0x500f, 1)` | `(unique, 0x10000631, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 467 | `0x346d68` | **INT_RIGHT** | `(unique, 0x100005f9, 8)` | `(register, 0x5000, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 468 | `0x346d68` | **INT_RIGHT** | `(unique, 0x10000601, 8)` | `(register, 0x5000, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 469 | `0x346d68` | **INT_RIGHT** | `(unique, 0x10000609, 8)` | `(register, 0x5000, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 470 | `0x346d68` | **INT_RIGHT** | `(unique, 0x10000611, 8)` | `(register, 0x5000, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 471 | `0x346d68` | **INT_RIGHT** | `(unique, 0x10000619, 8)` | `(register, 0x5008, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 472 | `0x346d68` | **INT_RIGHT** | `(unique, 0x10000621, 8)` | `(register, 0x5008, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 473 | `0x346d68` | **INT_RIGHT** | `(unique, 0x10000629, 8)` | `(register, 0x5008, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 474 | `0x346d68` | **INT_RIGHT** | `(unique, 0x10000631, 8)` | `(register, 0x5008, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 475 | `0x346d6c` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x10000639, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 476 | `0x346d6c` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x10000641, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 477 | `0x346d6c` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x10000649, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 478 | `0x346d6c` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x10000651, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 479 | `0x346d6c` | **SUBPIECE** | `(register, 0x5029, 1)` | `(unique, 0x10000659, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 480 | `0x346d6c` | **SUBPIECE** | `(register, 0x502b, 1)` | `(unique, 0x10000661, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 481 | `0x346d6c` | **SUBPIECE** | `(register, 0x502d, 1)` | `(unique, 0x10000669, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 482 | `0x346d6c` | **SUBPIECE** | `(register, 0x502f, 1)` | `(unique, 0x10000671, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 483 | `0x346d6c` | **INT_RIGHT** | `(unique, 0x10000639, 8)` | `(register, 0x5020, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 484 | `0x346d6c` | **INT_RIGHT** | `(unique, 0x10000641, 8)` | `(register, 0x5020, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 485 | `0x346d6c` | **INT_RIGHT** | `(unique, 0x10000649, 8)` | `(register, 0x5020, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 486 | `0x346d6c` | **INT_RIGHT** | `(unique, 0x10000651, 8)` | `(register, 0x5020, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 487 | `0x346d6c` | **INT_RIGHT** | `(unique, 0x10000659, 8)` | `(register, 0x5028, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 488 | `0x346d6c` | **INT_RIGHT** | `(unique, 0x10000661, 8)` | `(register, 0x5028, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 489 | `0x346d6c` | **INT_RIGHT** | `(unique, 0x10000669, 8)` | `(register, 0x5028, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 490 | `0x346d6c` | **INT_RIGHT** | `(unique, 0x10000671, 8)` | `(register, 0x5028, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 491 | `0x346d70` | **PIECE** | `(register, 0x5000, 2)` | `(register, 0x5001, 1), (register, 0x5040, 1)` | Concatenate two values into a larger one |
| 492 | `0x346d70` | **PIECE** | `(register, 0x5000, 3)` | `(unique, 0x1000035e, 1), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 493 | `0x346d70` | **PIECE** | `(register, 0x5000, 4)` | `(register, 0x5003, 1), (register, 0x5000, 3)` | Concatenate two values into a larger one |
| 494 | `0x346d70` | **PIECE** | `(register, 0x5000, 5)` | `(register, 0x5044, 1), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 495 | `0x346d70` | **PIECE** | `(register, 0x5000, 6)` | `(register, 0x5005, 1), (register, 0x5000, 5)` | Concatenate two values into a larger one |
| 496 | `0x346d70` | **PIECE** | `(register, 0x5008, 2)` | `(register, 0x5009, 1), (register, 0x5048, 1)` | Concatenate two values into a larger one |
| 497 | `0x346d70` | **PIECE** | `(register, 0x5008, 3)` | `(unique, 0x10000362, 1), (register, 0x5008, 2)` | Concatenate two values into a larger one |
| 498 | `0x346d70` | **PIECE** | `(register, 0x5008, 4)` | `(register, 0x500b, 1), (register, 0x5008, 3)` | Concatenate two values into a larger one |
| 499 | `0x346d70` | **PIECE** | `(register, 0x5008, 5)` | `(register, 0x504c, 1), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 500 | `0x346d70` | **PIECE** | `(register, 0x5008, 6)` | `(register, 0x500d, 1), (register, 0x5008, 5)` | Concatenate two values into a larger one |
| 501 | `0x346d70` | **PIECE** | `(unique, 0x1000038a, 7)` | `(unique, 0x10000360, 1), (register, 0x5000, 6)` | Concatenate two values into a larger one |
| 502 | `0x346d70` | **PIECE** | `(unique, 0x10000391, 8)` | `(register, 0x5007, 1), (unique, 0x1000038a, 7)` | Concatenate two values into a larger one |
| 503 | `0x346d70` | **PIECE** | `(unique, 0x10000399, 7)` | `(unique, 0x10000364, 1), (register, 0x5008, 6)` | Concatenate two values into a larger one |
| 504 | `0x346d70` | **PIECE** | `(unique, 0x100003a0, 8)` | `(register, 0x500f, 1), (unique, 0x10000399, 7)` | Concatenate two values into a larger one |
| 505 | `0x346d74` | **PIECE** | `(register, 0x5020, 2)` | `(register, 0x5021, 1), (register, 0x5080, 1)` | Concatenate two values into a larger one |
| 506 | `0x346d74` | **PIECE** | `(register, 0x5020, 3)` | `(unique, 0x10000366, 1), (register, 0x5020, 2)` | Concatenate two values into a larger one |
| 507 | `0x346d74` | **PIECE** | `(register, 0x5020, 4)` | `(register, 0x5023, 1), (register, 0x5020, 3)` | Concatenate two values into a larger one |
| 508 | `0x346d74` | **PIECE** | `(register, 0x5020, 5)` | `(register, 0x5084, 1), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 509 | `0x346d74` | **PIECE** | `(register, 0x5020, 6)` | `(register, 0x5025, 1), (register, 0x5020, 5)` | Concatenate two values into a larger one |
| 510 | `0x346d74` | **PIECE** | `(register, 0x5028, 2)` | `(register, 0x5029, 1), (register, 0x5088, 1)` | Concatenate two values into a larger one |
| 511 | `0x346d74` | **PIECE** | `(register, 0x5028, 3)` | `(unique, 0x1000036a, 1), (register, 0x5028, 2)` | Concatenate two values into a larger one |
| 512 | `0x346d74` | **PIECE** | `(register, 0x5028, 4)` | `(register, 0x502b, 1), (register, 0x5028, 3)` | Concatenate two values into a larger one |
| 513 | `0x346d74` | **PIECE** | `(register, 0x5028, 5)` | `(register, 0x508c, 1), (register, 0x5028, 4)` | Concatenate two values into a larger one |
| 514 | `0x346d74` | **PIECE** | `(register, 0x5028, 6)` | `(register, 0x502d, 1), (register, 0x5028, 5)` | Concatenate two values into a larger one |
| 515 | `0x346d74` | **PIECE** | `(unique, 0x100003a8, 7)` | `(unique, 0x10000368, 1), (register, 0x5020, 6)` | Concatenate two values into a larger one |
| 516 | `0x346d74` | **PIECE** | `(unique, 0x100003af, 8)` | `(register, 0x5027, 1), (unique, 0x100003a8, 7)` | Concatenate two values into a larger one |
| 517 | `0x346d74` | **PIECE** | `(unique, 0x100003b7, 7)` | `(unique, 0x1000036c, 1), (register, 0x5028, 6)` | Concatenate two values into a larger one |
| 518 | `0x346d74` | **PIECE** | `(unique, 0x100003be, 8)` | `(register, 0x502f, 1), (unique, 0x100003b7, 7)` | Concatenate two values into a larger one |
| 519 | `0x346d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x100003a0, 8)` | Store value to memory address |
| 520 | `0x346d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000391, 8)` | Store value to memory address |
| 521 | `0x346d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8), (unique, 0x100003be, 8)` | Store value to memory address |
| 522 | `0x346d78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x100003af, 8)` | Store value to memory address |
| 523 | `0x346d78` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x346d78` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x346d78` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x346d78` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x346d78` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x346d78` | **PTRADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x346d78` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x346d7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x346d80` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 532 | `0x346d80` | **CBRANCH** | `` | `(ram, 0x346d38, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 533 | `0x346d84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 534 | `0x346d84` | **CBRANCH** | `` | `(ram, 0x346d90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 535 | `0x346d84` | **COPY** | `(unique, 0x10000691, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 536 | `0x346d90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 537 | `0x346d90` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x346d90` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100006c2, 8), (unique, 0x10000689, 8), (unique, 0x10000691...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x346d90` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x346d94` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 541 | `0x346d94` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 542 | `0x346d94` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 543 | `0x346d98` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 544 | `0x346da0` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 545 | `0x346da0` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0xff, 4)` | Bitwise AND |
| 546 | `0x346da4` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x10000316, 4), (unique, 0x100002d6, 4)` | Bitwise OR |
| 547 | `0x346da4` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x1000036e, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 548 | `0x346da4` | **INT_LEFT** | `(unique, 0x100002d6, 4)` | `(unique, 0x10000352, 4), (const, 0x10, 4)` | Left bit shift |
| 549 | `0x346da4` | **INT_OR** | `(unique, 0x10000316, 4)` | `(unique, 0x10000356, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 550 | `0x346da4` | **INT_AND** | `(unique, 0x10000352, 4)` | `(unique, 0x48f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 551 | `0x346da4` | **INT_AND** | `(unique, 0x10000356, 4)` | `(unique, 0x48f00, 4), (const, 0xff00, 4)` | Bitwise AND |
| 552 | `0x346da4` | **INT_AND** | `(unique, 0x1000036e, 4)` | `(unique, 0x48f00, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 553 | `0x346da8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x28800, 4)` | Store value to memory address |
| 554 | `0x346da8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x346da8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x346dac` | **CBRANCH** | `` | `(ram, 0x346d90, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 557 | `0x346dac` | **COPY** | `(unique, 0x10000689, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 558 | `0x346db0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 559 | `0x346db0` | **CBRANCH** | `` | `(ram, 0x346df4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 560 | `0x346db0` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x346db4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 562 | `0x346db4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x346db8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000320, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 564 | `0x346db8` | **CBRANCH** | `` | `(ram, 0x346df4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 565 | `0x346db8` | **INT_RIGHT** | `(unique, 0x1000031e, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 566 | `0x346db8` | **INT_AND** | `(unique, 0x10000320, 2)` | `(unique, 0x1000031e, 2), (const, 0x1, 2)` | Bitwise AND |
| 567 | `0x346dbc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4098, 4), (register, 0x40d0, 4)` | Integer multiplication |
| 568 | `0x346dc0` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Integer multiplication |
| 569 | `0x346dc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x7d00, 4)` | Integer equality comparison (==) |
| 570 | `0x346dc4` | **CBRANCH** | `` | `(ram, 0x346df4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 571 | `0x346dd0` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 572 | `0x346dd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40c0, 8)` | Direct function call |
| 573 | `0x346dd8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x346dd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x346dd8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x346dd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x346dd8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x346ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 579 | `0x346ddc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x346ddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x346df0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 582 | `0x346df0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x346df0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x346df0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x346df0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x346df0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x346df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x346df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x346df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x346df4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x346df4` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x346e00` | **LOAD** | `(unique, 0x1000073b, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 593 | `0x346e00` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000073b, 8)` | Type cast without changing bit representation |
| 594 | `0x346e04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 595 | `0x346e08` | **INT_ADD** | `(unique, 0x10000743, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 596 | `0x346e08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 597 | `0x346e08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000743, 8)` | Type cast without changing bit representation |
| 598 | `0x346e0c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40b8, 4), ...` | Indirect (virtual/computed) function call |
| 599 | `0x346e0c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x346e0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x346e0c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x346e0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x346e0c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x346e10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 605 | `0x346e14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 606 | `0x346e18` | **CBRANCH** | `` | `(ram, 0x346e38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 607 | `0x346e1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 608 | `0x346e20` | **CBRANCH** | `` | `(ram, 0x346e38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 609 | `0x346e24` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 610 | `0x346e2c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 611 | `0x346e34` | **BRANCH** | `` | `(ram, 0x346e68, 1)` | Unconditional jump to target address |
| 612 | `0x346e38` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 613 | `0x346e40` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 614 | `0x346e44` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4098, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 615 | `0x346e44` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 616 | `0x346e44` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 617 | `0x346e44` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x346e50` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x40d0, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 619 | `0x346e50` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 620 | `0x346e50` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 621 | `0x346e50` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x346e5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 623 | `0x346e60` | **CBRANCH** | `` | `(ram, 0x346c88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 624 | `0x346e60` | **COPY** | `(unique, 0x100006b5, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 625 | `0x346e60` | **COPY** | `(unique, 0x100006bd, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 626 | `0x346e68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 627 | `0x346e68` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x346e68` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x346e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x346e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x346e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x346e68` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x346e6c` | **CBRANCH** | `` | `(ram, 0x346ef4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 634 | `0x346e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x346e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x346e70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x346e70` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x346e74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 639 | `0x346e7c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 640 | `0x346e7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 641 | `0x346e7c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x346e7c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 643 | `0x346e80` | **LOAD** | `(unique, 0x1000074b, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 644 | `0x346e80` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000074b, 8)` | Type cast without changing bit representation |
| 645 | `0x346e84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 646 | `0x346e88` | **INT_ADD** | `(unique, 0x10000753, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 647 | `0x346e88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 648 | `0x346e88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000753, 8)` | Type cast without changing bit representation |
| 649 | `0x346e8c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Indirect (virtual/computed) function call |
| 650 | `0x346e8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x346e8c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x346e8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x346e8c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x346e94` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 655 | `0x346e94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x346e94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x346e94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x346e94` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x346e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x346e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x346e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x346e98` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x346e9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f950, 8), (register, 0x4000, 8)` | Direct function call |
| 664 | `0x346e9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x346e9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x346e9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x346e9c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x346ea4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 669 | `0x346ea4` | **CBRANCH** | `` | `(ram, 0x346f04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 670 | `0x346ea8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 671 | `0x346ea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x346eb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x346eb8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 674 | `0x346ebc` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf00, 4)` | Bitwise AND |
| 675 | `0x346ec0` | **INT_AND** | `(unique, 0x2a400, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xff, 4)` | Bitwise AND |
| 676 | `0x346ec0` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x24300, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 677 | `0x346ec4` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf000, 4)` | Bitwise AND |
| 678 | `0x346ec8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x2a700, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 679 | `0x346ecc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 680 | `0x346ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 681 | `0x346ed4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x346ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x346ed8` | **CALL** | `` | `(ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 684 | `0x346ed8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x346ed8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x346ed8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x346edc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x346ee4` | **CALL** | `` | `(ram, 0x32d470, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 689 | `0x346ee4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x346ee4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x346ee4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x346ee8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 693 | `0x346eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000075b, 8), (register, 0x4000, 8)` | Store value to memory address |
| 694 | `0x346eec` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x346eec` | **CAST** | `(unique, 0x1000075b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 696 | `0x346ef0` | **BRANCH** | `` | `(ram, 0x346f10, 1)` | Unconditional jump to target address |
| 697 | `0x346ef4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 698 | `0x346ef4` | **CBRANCH** | `` | `(ram, 0x346f0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 699 | `0x346f00` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4000, 8)` | Direct function call |
| 700 | `0x346f00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x346f00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x346f00` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x346f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x346f04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x346f04` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x346f08` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x4000, 8)` | Direct function call |
| 707 | `0x346f08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x346f08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x346f08` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x346f0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x346f0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x346f0c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x346f0c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 714 | `0x346f10` | **INT_ADD** | `(unique, 0x10000763, 8)` | `(unique, 0x100000ea, 8), (const, 0x28, 8)` | Integer addition |
| 715 | `0x346f10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 716 | `0x346f10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x346f10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x346f10` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x346f10` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x100003e2, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x346f10` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000763, 8)` | Type cast without changing bit representation |
| 721 | `0x346f18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 722 | `0x346f1c` | **CBRANCH** | `` | `(ram, 0x346f40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 723 | `0x346f3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 724 | `0x346f3c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 725 | `0x346f3c` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 726 | `0x346f40` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 727 | `0x346f40` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 728 | `0x346f40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x346f40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x346f40` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x346f40` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |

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
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_XOR | Bitwise exclusive OR |
| CALLIND | Indirect (virtual/computed) function call |
| PIECE | Concatenate two values into a larger one |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| raster | (register, 0x4000, 8) | ? | — | 219 | 7446 | 7227 |
| buffer | (register, 0x4000, 8) | ? | — | 333 | 7513 | 7180 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 364 | 7527 | 7163 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 1293 | 1324 | 31 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 587 | 597 | 10 |
| RVar7 | (unique, 0x10000679, 4) | ? | — | 1336 | 7500 | 6164 |
| RVar7 | (register, 0x4000, 4) | ? | — | 65 | 71 | 6 |
| RVar7 | (register, 0x4000, 4) | ? | — | 105 | 111 | 6 |
| RVar7 | (register, 0x4000, 4) | ? | — | 1305 | 1311 | 6 |
| RVar7 | (register, 0x4000, 4) | ? | — | 401 | 407 | 6 |
| RVar7 | (register, 0x4000, 4) | ? | — | 422 | 584 | 162 |
| RVar8 | (unique, 0x100003e2, 4) | ? | — | 7411 | 7414 | 3 |
| RVar8 | (register, 0x4000, 4) | ? | — | 2842 | 7414 | 4572 |
| RVar8 | (register, 0x4000, 4) | ? | — | 7410 | 7414 | 4 |
| RVar8 | (register, 0x4000, 4) | ? | — | 7412 | 7414 | 2 |
| RVar8 | (register, 0x4000, 4) | ? | — | 7413 | 7414 | 1 |
| RVar9 | (register, 0x4000, 4) | ? | — | 1324 | 1336 | 12 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 511 | 515 | 4 |
| uVar10 | (unique, 0x3c500, 4) | ? | — | 481 | 2179 | 1698 |
| uVar10 | (unique, 0x3c500, 4) | ? | — | 479 | 2179 | 1700 |
| uVar10 | (unique, 0x3c500, 4) | ? | — | 2185 | 7511 | 5326 |
| uVar10 | (unique, 0x3c500, 4) | ? | — | 858 | 2185 | 1327 |
| uVar10 | (unique, 0x50c00, 4) | ? | — | 839 | 2185 | 1346 |
| uVar10 | (unique, 0x1000067d, 4) | ? | — | 2179 | 7501 | 5322 |
| uVar10 | (register, 0x4000, 4) | ? | — | 322 | 331 | 9 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 506 | 6320 | 5814 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 227 | 7517 | 7290 |
| uVar5 | (unique, 0x3c500, 4) | ? | — | 2181 | 7509 | 5328 |
| uVar5 | (unique, 0x3c500, 4) | ? | — | 877 | 2181 | 1304 |
| uVar5 | (unique, 0x50c00, 4) | ? | — | 462 | 7501 | 7039 |
| uVar5 | (unique, 0x50c00, 4) | ? | — | 851 | 2181 | 1330 |
| lVar6 | (unique, 0x100000ea, 8) | ? | — | 45 | 1440 | 1395 |
| plVar1 | (unique, 0x24100, 8) | ? | — | 338 | 7525 | 7187 |
| bVar2 | (unique, 0x3c500, 1) | ? | — | 360 | 7319 | 6959 |
| bVar2 | (unique, 0x3c500, 1) | ? | — | 7319 | 7320 | 1 |
| bVar2 | (unique, 0x100006c1, 1) | ? | — | 7319 | 7512 | 193 |
| format | (unique, 0x22f00, 4) | ? | — | 1164 | 6090 | 4926 |
| format | (register, 0x40b8, 4) | ? | — | 322 | 6090 | 5768 |
| format | (register, 0x40b8, 4) | ? | — | 6089 | 6090 | 1 |
| format | (register, 0x40b8, 4) | ? | — | 6090 | 6092 | 2 |
| format | (register, 0x40b8, 4) | ? | — | 6090 | 6091 | 1 |
| uVar24 | (register, 0x5000, 8) | ? | — | 1442 | 7480 | 6038 |
| uVar25 | (register, 0x5000, 8) | ? | — | 3620 | 7458 | 3838 |
| uVar25 | (register, 0x5000, 8) | ? | — | 3678 | 7487 | 3809 |
| uVar26 | (register, 0x5000, 8) | ? | — | 3640 | 7459 | 3819 |
| uVar26 | (register, 0x5008, 8) | ? | — | 3755 | 7462 | 3707 |
| uVar26 | (register, 0x5008, 8) | ? | — | 3813 | 7491 | 3678 |
| uVar20 | (unique, 0x100006a1, 8) | ? | — | 3363 | 7506 | 4143 |
| uVar20 | (register, 0x4060, 8) | ? | — | 917 | 3363 | 2446 |
| uVar20 | (register, 0x4060, 8) | ? | — | 917 | 3363 | 2446 |
| puVar21 | (unique, 0x23700, 8) | ? | — | 3406 | 7443 | 4037 |
| puVar21 | (unique, 0x100006a9, 8) | ? | — | 3406 | 7507 | 4101 |
| puVar21 | (register, 0x4068, 8) | ? | — | 1448 | 7443 | 5995 |
| uVar22 | (unique, 0x22f00, 4) | ? | — | 1346 | 6110 | 4764 |
| uVar22 | (unique, 0x78c00, 4) | ? | — | 122 | 448 | 326 |
| uVar22 | (register, 0x40b0, 4) | ? | — | 1346 | 6110 | 4764 |
| uVar22 | (register, 0x40b0, 4) | ? | — | 6109 | 6110 | 1 |
| bVar23 | (unique, 0x24300, 1) | ? | — | 7404 | 7405 | 1 |
| bVar23 | (register, 0x40b8, 1) | ? | — | 204 | 7405 | 7201 |
| bVar23 | (register, 0x40b8, 1) | ? | — | 7405 | 7406 | 1 |
| iVar16 | (register, 0x4048, 4) | ? | — | 654 | 6256 | 5602 |
| iVar16 | (register, 0x4048, 4) | ? | — | 6256 | 6258 | 2 |
| iVar16 | (register, 0x4048, 4) | ? | — | 6256 | 6257 | 1 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 687 | 2172 | 1485 |
| uVar17 | (unique, 0x3b200, 4) | ? | — | 675 | 2172 | 1497 |
| uVar17 | (register, 0x4048, 4) | ? | — | 2172 | 3165 | 993 |
| uVar18 | (unique, 0x23700, 8) | ? | — | 486 | 885 | 399 |
| uVar18 | (register, 0x4048, 8) | ? | — | 3157 | 3217 | 60 |
| uVar18 | (register, 0x4048, 8) | ? | — | 502 | 3217 | 2715 |
| uVar18 | (register, 0x4048, 8) | ? | — | 514 | 3217 | 2703 |
| uVar18 | (register, 0x4048, 8) | ? | — | 885 | 7506 | 6621 |
| puVar19 | (unique, 0x10000689, 8) | ? | — | 3267 | 7503 | 4236 |
| puVar19 | (unique, 0x10000691, 8) | ? | — | 3267 | 7504 | 4237 |
| puVar19 | (unique, 0x100006c2, 8) | ? | — | 3267 | 7513 | 4246 |
| puVar19 | (register, 0x4050, 8) | ? | — | 506 | 7444 | 6938 |
| texture | (register, 0x4000, 8) | ? | — | 693 | 7449 | 6756 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 624 | 6153 | 5529 |
| iVar13 | (unique, 0x3c500, 4) | ? | — | 1283 | 6107 | 4824 |
| iVar13 | (unique, 0x78c00, 4) | ? | — | 1361 | 6107 | 4746 |
| iVar13 | (register, 0x4040, 4) | ? | — | 6104 | 6107 | 3 |
| iVar13 | (register, 0x4040, 4) | ? | — | 823 | 6252 | 5429 |
| iVar13 | (register, 0x4040, 4) | ? | — | 6252 | 6254 | 2 |
| iVar13 | (register, 0x4040, 4) | ? | — | 6252 | 6253 | 1 |
| iVar13 | (register, 0x40b8, 4) | ? | — | 557 | 6153 | 5596 |
| iVar13 | (register, 0x40b8, 4) | ? | — | 6152 | 6153 | 1 |
| iVar13 | (register, 0x40d0, 4) | ? | — | 1361 | 6107 | 4746 |
| uVar14 | (unique, 0x3b200, 4) | ? | — | 215 | 2178 | 1963 |
| uVar14 | (unique, 0x47c00, 4) | ? | — | 324 | 7508 | 7184 |
| uVar14 | (unique, 0x100006b1, 4) | ? | — | 6137 | 7508 | 1371 |
| uVar14 | (unique, 0x100006b5, 4) | ? | — | 6137 | 7509 | 1372 |
| uVar14 | (register, 0x4048, 4) | ? | — | 2178 | 3151 | 973 |
| uVar14 | (register, 0x4050, 4) | ? | — | 2178 | 3231 | 1053 |
| uVar14 | (register, 0x40d0, 4) | ? | — | 567 | 6137 | 5570 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 215 | 2177 | 1962 |
| uVar15 | (unique, 0x3b200, 4) | ? | — | 213 | 2177 | 1964 |
| uVar15 | (unique, 0x48000, 4) | ? | — | 327 | 7510 | 7183 |
| uVar15 | (unique, 0x100006b9, 4) | ? | — | 6142 | 7510 | 1368 |
| uVar15 | (unique, 0x100006bd, 4) | ? | — | 6142 | 7511 | 1369 |
| uVar15 | (register, 0x4048, 4) | ? | — | 2177 | 3152 | 975 |
| uVar15 | (register, 0x4098, 4) | ? | — | 567 | 6142 | 5575 |
| uVar31 | (register, 0x5028, 8) | ? | — | 1447 | 7483 | 6036 |
| uVar32 | (register, 0x5028, 8) | ? | — | 4131 | 7471 | 3340 |
| uVar27 | (register, 0x5008, 8) | ? | — | 1441 | 7481 | 6040 |
| uVar28 | (register, 0x5008, 8) | ? | — | 3775 | 7463 | 3688 |
| uVar28 | (register, 0x5020, 8) | ? | — | 3976 | 7466 | 3490 |
| uVar28 | (register, 0x5020, 8) | ? | — | 4034 | 7495 | 3461 |
| uVar29 | (register, 0x5020, 8) | ? | — | 1448 | 7482 | 6034 |
| uVar30 | (register, 0x5020, 8) | ? | — | 3996 | 7467 | 3471 |
| uVar30 | (register, 0x5028, 8) | ? | — | 4111 | 7470 | 3359 |
| uVar30 | (register, 0x5028, 8) | ? | — | 4169 | 7499 | 3330 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 6453 | 6453 | 0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 6453 | 6454 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 6454 | 6455 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 6455 | 6483 | 28 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 6481 | 6483 | 2 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 6456 | 6482 | 26 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 6456 | 6457 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 1324 | 6459 | 5135 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 6459 | 7500 | 1041 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 6460 | 6482 | 22 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 6481 | 6483 | 2 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 6461 | 6462 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 6462 | 6490 | 28 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 6463 | 6464 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 6464 | 6490 | 26 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 6485 | 6490 | 5 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 6465 | 6485 | 20 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 417 | 6479 | 6062 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 430 | 6479 | 6049 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 6469 | 6470 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 6470 | 6479 | 9 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 6471 | 6479 | 8 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 6471 | 6485 | 14 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | ? | — | 6570 | 6570 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | ? | — | 6570 | 6571 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | ? | — | 2845 | 6572 | 3727 |
| local_b8 | (stack, 0xffffffffffffff48, 2) | ? | — | 3178 | 6572 | 3394 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | ? | — | 6609 | 6609 | 0 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | ? | — | 6609 | 6610 | 1 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | ? | — | 2905 | 6611 | 3706 |
| local_b6 | (stack, 0xffffffffffffff4a, 2) | ? | — | 3181 | 6611 | 3430 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6492 | 6492 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6492 | 6493 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 6493 | 6494 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1209 | 6494 | 5285 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6531 | 6531 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 6531 | 6532 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 122 | 6532 | 6410 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 63 | 6726 | 6663 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 88 | 6764 | 6676 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6727 | 6762 | 35 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6728 | 6764 | 36 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6754 | 6756 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6729 | 6755 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6729 | 6730 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6730 | 6732 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6732 | 6733 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6733 | 6755 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6754 | 6757 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6734 | 6735 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6735 | 6763 | 28 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6736 | 6737 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6737 | 6763 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6758 | 6763 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6738 | 6758 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6738 | 6761 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6739 | 6761 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6740 | 6761 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6740 | 6741 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6741 | 6759 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6742 | 6743 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6743 | 6752 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6744 | 6752 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6744 | 6760 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6757 | 6762 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6745 | 6760 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6745 | 6746 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6746 | 6757 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6747 | 6757 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6747 | 6753 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6749 | 6750 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6750 | 6764 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6731 | 6753 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6748 | 6753 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6748 | 6762 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6762 | 6764 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6751 | 6764 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 6751 | 6751 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6765 | 6765 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6765 | 6766 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6766 | 6767 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6767 | 6795 | 28 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6793 | 6795 | 2 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6768 | 6794 | 26 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6768 | 6769 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6769 | 6771 | 2 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6771 | 6772 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6772 | 6794 | 22 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6793 | 6796 | 3 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6773 | 6774 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6774 | 6802 | 28 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6775 | 6776 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6776 | 6802 | 26 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6797 | 6802 | 5 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6777 | 6797 | 20 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6777 | 6800 | 23 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6778 | 6800 | 22 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6779 | 6800 | 21 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6779 | 6780 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6780 | 6798 | 18 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6781 | 6782 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6782 | 6791 | 9 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6783 | 6791 | 8 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6783 | 6799 | 16 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6796 | 6799 | 3 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6784 | 6799 | 15 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6784 | 6785 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6785 | 6796 | 11 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 6786 | 6796 | 10 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 719 | 6786 | 6067 |
| local_b3 | (stack, 0xffffffffffffff4d, 1) | ? | — | 6648 | 6648 | 0 |
| local_b3 | (stack, 0xffffffffffffff4d, 1) | ? | — | 6648 | 6649 | 1 |
| local_b3 | (stack, 0xffffffffffffff4d, 1) | ? | — | 194 | 6650 | 6456 |
| local_b3 | (stack, 0xffffffffffffff4d, 1) | ? | — | 1285 | 7512 | 6227 |
| local_b1 | (stack, 0xffffffffffffff4f, 1) | ? | — | 6687 | 6687 | 0 |
| local_b1 | (stack, 0xffffffffffffff4f, 1) | ? | — | 6687 | 6688 | 1 |
| local_b1 | (stack, 0xffffffffffffff4f, 1) | ? | — | 6688 | 7404 | 716 |
| local_b1 | (stack, 0xffffffffffffff4f, 1) | ? | — | 3087 | 6689 | 3602 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 6804 | 6758 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6804 | 6842 | 38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6805 | 6840 | 35 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6806 | 6842 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6832 | 6834 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6807 | 6833 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6807 | 6808 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6808 | 6810 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6810 | 6811 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6811 | 6833 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6832 | 6835 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6812 | 6813 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6813 | 6841 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6814 | 6815 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6815 | 6841 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6836 | 6841 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6816 | 6836 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6816 | 6839 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6817 | 6839 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6818 | 6839 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6818 | 6819 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6819 | 6837 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6820 | 6821 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6821 | 6830 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6822 | 6830 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6822 | 6838 | 16 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6835 | 6840 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6823 | 6838 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6823 | 6824 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6824 | 6835 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6825 | 6835 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6825 | 6831 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6827 | 6828 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6828 | 6842 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6809 | 6831 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6826 | 6831 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6826 | 6840 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6840 | 6842 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 762 | 6842 | 6080 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6829 | 6829 | 0 |
| streamIn | (register, 0x4000, 8) | ? | — | 65 | 1324 | 1259 |
| textureIn | (register, 0x4008, 8) | ? | — | 7533 | 7533 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| streamIn | void * | 1 |
| textureIn | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar7 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar7 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar7 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar7 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar7 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar8 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar8 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar8 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar8 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar9 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| uVar10 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar8 | (register, 0x4000, 4) | 0x346f10 | COPY@0x346f3c |
| uVar10 | (unique, 0x3c500, 4) | 0x346cd8 | INT_SUB@0x346cdc, INT_AND@0x346d18 |
| uVar10 | (unique, 0x3c500, 4) | 0x346e44 | COPY@0x346e60 |
| uVar5 | (unique, 0x3c500, 4) | 0x346e50 | COPY@0x346e60 |
| bVar2 | (unique, 0x3c500, 1) | 0x346ac0 | INT_LESS@0x346c54, INT_NOTEQUAL@0x346e5c, INT_NOTEQUAL@0x346e74 |
| format | (register, 0x40b8, 4) | 0x346c24 | CALL@0x346c2c, CALL@0x346c5c |
| uVar20 | (register, 0x4060, 8) | 0x346d38 | INT_SUB@0x346d3c |
| puVar21 | (register, 0x4068, 8) | 0x346d38 | PTRADD@0x346d38, PTRADD@0x346d38, PTRADD@0x346d38, LOAD@0x346d38, PTRADD@0x346d78, PTRA... |
| uVar22 | (register, 0x40b0, 4) | 0x346b5c | SUBPIECE@0x346b68, INT_ADD@0x346bb0 |
| bVar23 | (register, 0x40b8, 1) | 0x346a60 | INT_EQUAL@0x346a80, STORE@0x346adc |
| iVar16 | (register, 0x4048, 4) | 0x346e68 | INT_NOTEQUAL@0x346e68 |
| uVar17 | (unique, 0x3b200, 4) | 0x346e7c | CALLIND@0x346e8c |
| uVar18 | (register, 0x4048, 8) | 0x346d90 | SUBPIECE@0x346d94 |
| puVar19 | (register, 0x4050, 8) | 0x346d90 | LOAD@0x346d90, PTRADD@0x346da8, STORE@0x346da8 |
| iVar13 | (register, 0x4040, 4) | 0x346e68 | INT_EQUAL@0x346ef4 |
| iVar13 | (register, 0x40b8, 4) | 0x346c88 | INT_EQUAL@0x346db0, CALLIND@0x346e0c, INT_ADD@0x346e14 |
| iVar13 | (register, 0x40d0, 4) | 0x346b54 | INT_ADD@0x346bbc |
| uVar14 | (unique, 0x3b200, 4) | 0x346a7c | INT_OR@0x346a8c |
| uVar14 | (register, 0x40d0, 4) | 0x346c88 | INT_MULT@0x346dbc, INT_EQUAL@0x346e1c, INT_RIGHT@0x346e40, INT_LESS@0x346e50 |
| uVar15 | (unique, 0x3b200, 4) | 0x346a88 | INT_OR@0x346a8c |
| uVar15 | (register, 0x4098, 4) | 0x346c88 | INT_MULT@0x346dbc, INT_EQUAL@0x346e10, INT_RIGHT@0x346e38, INT_LESS@0x346e44 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x346b54 | MULTIEQUAL@0x346b5c, MULTIEQUAL@0x346bbc |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x346b5c | INDIRECT@0x346b68 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x346bbc | MULTIEQUAL@0x346b54 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x346c7c | MULTIEQUAL@0x346c88 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x346c88 | INDIRECT@0x346c94 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x346df4 | INDIRECT@0x346e0c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x346b54 | MULTIEQUAL@0x346b5c, MULTIEQUAL@0x346bbc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x346b5c | INDIRECT@0x346b68 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x346bbc | MULTIEQUAL@0x346b54, MULTIEQUAL@0x346e98 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x346c7c | MULTIEQUAL@0x346c88 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x346c88 | INDIRECT@0x346c94 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x346cf8 | INDIRECT@0x346cfc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x346df4 | INDIRECT@0x346e0c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x346e68 | MULTIEQUAL@0x346e70, MULTIEQUAL@0x346e98, MULTIEQUAL@0x346f0c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x346e70 | INDIRECT@0x346e8c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x346e98 | INDIRECT@0x346e9c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x346f04 | INDIRECT@0x346f08 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x346f0c | MULTIEQUAL@0x346f10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x346f10 | INDIRECT@0x346f40 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x346b54 | MULTIEQUAL@0x346b5c, MULTIEQUAL@0x346bbc |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x346b5c | INDIRECT@0x346b68 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x346bbc | MULTIEQUAL@0x346b54, MULTIEQUAL@0x346e98 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x346c7c | MULTIEQUAL@0x346c88 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x346c88 | INDIRECT@0x346c94 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x346cf8 | INDIRECT@0x346cfc |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x346df4 | INDIRECT@0x346e0c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x346e68 | MULTIEQUAL@0x346e70, MULTIEQUAL@0x346e98 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x346e70 | INDIRECT@0x346e8c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x346e98 | INDIRECT@0x346e9c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x346b54 | MULTIEQUAL@0x346b5c, MULTIEQUAL@0x346bbc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x346b5c | INDIRECT@0x346b68 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x346bbc | MULTIEQUAL@0x346b54, MULTIEQUAL@0x346e98 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x346c7c | MULTIEQUAL@0x346c88 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x346c88 | INDIRECT@0x346c94 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x346cf8 | INDIRECT@0x346cfc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x346df4 | INDIRECT@0x346e0c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x346e68 | MULTIEQUAL@0x346e70, MULTIEQUAL@0x346e98, MULTIEQUAL@0x346f0c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x346e70 | INDIRECT@0x346e8c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x346e98 | INDIRECT@0x346e9c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x346f04 | INDIRECT@0x346f08 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x346f0c | MULTIEQUAL@0x346f10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x346f10 | INT_EQUAL@0x346f18, INDIRECT@0x346f40 |

### SSA Def-Use Graph

Nodes: 270 | Edges: 772

## Decompiler AST

Nodes: 1544 | Edges: 1543

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3469a8 | — |
| block_1 | BlockNode | B1 | 0x346a00 | — |
| block_2 | BlockNode | B2 | 0x346a0c | — |
| block_3 | BlockNode | B3 | 0x346a24 | — |
| block_4 | BlockNode | B4 | 0x346a38 | — |
| block_5 | BlockNode | B5 | 0x346a48 | — |
| block_6 | BlockNode | B6 | 0x346a58 | — |
| block_7 | BlockNode | B7 | 0x346a60 | — |
| block_8 | BlockNode | B8 | 0x346a7c | — |
| block_9 | BlockNode | B9 | 0x346a7c | — |
| block_10 | BlockNode | B10 | 0x346a88 | — |
| block_11 | BlockNode | B11 | 0x346a88 | — |
| block_12 | BlockNode | B12 | 0x346aa0 | — |
| block_13 | BlockNode | B13 | 0x346ac0 | — |
| block_14 | BlockNode | B14 | 0x346ac0 | — |
| block_15 | BlockNode | B15 | 0x346afc | — |
| block_16 | BlockNode | B16 | 0x346b08 | — |
| block_17 | BlockNode | B17 | 0x346b18 | — |
| block_18 | BlockNode | B18 | 0x346b28 | — |
| block_19 | BlockNode | B19 | 0x346b50 | — |
| block_20 | BlockNode | B20 | 0x346b54 | — |
| block_21 | BlockNode | B21 | 0x346b58 | — |
| block_22 | BlockNode | B22 | 0x346b5c | — |
| block_23 | BlockNode | B23 | 0x346efc | — |
| block_24 | BlockNode | B24 | 0x346b88 | — |
| block_25 | BlockNode | B25 | 0x346bb0 | — |
| block_26 | BlockNode | B26 | 0x346bbc | — |
| block_27 | BlockNode | B27 | 0x346bc4 | — |
| block_28 | BlockNode | B28 | 0x346acc | — |
| block_29 | BlockNode | B29 | 0x346bd8 | — |
| block_30 | BlockNode | B30 | 0x346c20 | — |
| block_31 | BlockNode | B31 | 0x346be8 | — |
| block_32 | BlockNode | B32 | 0x346bf8 | — |
| block_33 | BlockNode | B33 | 0x346aec | — |
| block_34 | BlockNode | B34 | 0x346c00 | — |
| block_35 | BlockNode | B35 | 0x346af4 | — |
| block_36 | BlockNode | B36 | 0x346c10 | — |
| block_37 | BlockNode | B37 | 0x346c24 | — |
| block_38 | BlockNode | B38 | 0x346c4c | — |
| block_39 | BlockNode | B39 | 0x346c7c | — |
| block_40 | BlockNode | B40 | 0x346c88 | — |
| block_41 | BlockNode | B41 | 0x346ca0 | — |
| block_42 | BlockNode | B42 | 0x346ca8 | — |
| block_43 | BlockNode | B43 | 0x346cf8 | — |
| block_44 | BlockNode | B44 | 0x346cc0 | — |
| block_45 | BlockNode | B45 | 0x346cc8 | — |
| block_46 | BlockNode | B46 | 0x346cd0 | — |
| block_47 | BlockNode | B47 | 0x346cd8 | — |
| block_48 | BlockNode | B48 | 0x346cd8 | — |
| block_49 | BlockNode | B49 | 0x346d18 | — |
| block_50 | BlockNode | B50 | 0x346d24 | — |
| block_51 | BlockNode | B51 | 0x346d38 | — |
| block_52 | BlockNode | B52 | 0x346d84 | — |
| block_53 | BlockNode | B53 | 0x346cec | — |
| block_54 | BlockNode | B54 | 0x346d90 | — |
| block_55 | BlockNode | B55 | 0x346db0 | — |
| block_56 | BlockNode | B56 | 0x346db4 | — |
| block_57 | BlockNode | B57 | 0x346dbc | — |
| block_58 | BlockNode | B58 | 0x346dc8 | — |
| block_59 | BlockNode | B59 | 0x346df4 | — |
| block_60 | BlockNode | B60 | 0x346e1c | — |
| block_61 | BlockNode | B61 | 0x346e24 | — |
| block_62 | BlockNode | B62 | 0x346e68 | — |
| block_63 | BlockNode | B63 | 0x346ef4 | — |
| block_64 | BlockNode | B64 | 0x346e38 | — |
| block_65 | BlockNode | B65 | 0x346e44 | — |
| block_66 | BlockNode | B66 | 0x346e44 | — |
| block_67 | BlockNode | B67 | 0x346e50 | — |
| block_68 | BlockNode | B68 | 0x346e50 | — |
| block_69 | BlockNode | B69 | 0x346e70 | — |
| block_70 | BlockNode | B70 | 0x346e7c | — |
| block_71 | BlockNode | B71 | 0x346e7c | — |
| block_72 | BlockNode | B72 | 0x346e98 | — |
| block_73 | BlockNode | B73 | 0x346ea8 | — |
| block_74 | BlockNode | B74 | 0x346f04 | — |
| block_75 | BlockNode | B75 | 0x346f0c | — |
| block_76 | BlockNode | B76 | 0x346f10 | — |
| block_77 | BlockNode | B77 | 0x346f40 | — |
| block_78 | BlockNode | B78 | 0x346f20 | — |
| stmt_0 | StmtNode | call | 0x3469c8 | 0 |
| expr_1 | ExprNode | (unique, 0x100000ea, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3469cc | 1 |
| expr_3 | ExprNode | (unique, 0x100006ca, 8) (unique, 0x100000ea, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3469cc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3469cc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006ca, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3469d0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3469dc | 5 |
| expr_11 | ExprNode | (unique, 0x100006da, 8) (unique, 0x100006d2, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3469dc | 6 |
| expr_13 | ExprNode | (unique, 0x100006d2, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3469dc | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (unique, 0x100006da, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3469ec | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x9, 4) | — | — |
| stmt_18 | StmtNode | call | 0x3469f0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x3469f0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x41, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3469f0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x41, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3469f0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x41, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3469f0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff48, 2) (stack, 0xffffffffffffff48, 2), (const, 0x41, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3469f0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff4a, 2) (stack, 0xffffffffffffff4a, 2), (const, 0x41, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3469f0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff4d, 1) (stack, 0xffffffffffffff4d, 1), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3469f0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff4f, 1) (stack, 0xffffffffffffff4f, 1), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3469f0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3469f0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3469f0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x41, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3469f0 | 20 |
| expr_41 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x41, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3469f4 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x44, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3469f8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3469fc | 23 |
| expr_47 | ExprNode | None (ram, 0x346f10, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x346a04 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff50, 4), (const, 0x9, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x346a08 | 25 |
| expr_51 | ExprNode | None (ram, 0x346f10, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x346a0c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_54 | StmtNode | call | 0x346a18 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_56 | StmtNode | assignment | 0x346a18 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x69, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x346a18 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x69, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x346a18 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x69, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x346a18 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff48, 2) (stack, 0xffffffffffffff48, 2), (const, 0x69, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x346a18 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff4a, 2) (stack, 0xffffffffffffff4a, 2), (const, 0x69, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x346a18 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff4d, 1) (stack, 0xffffffffffffff4d, 1), (const, 0x69, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x346a18 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff4f, 1) (stack, 0xffffffffffffff4f, 1), (const, 0x69, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x346a18 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x69, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x346a18 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x69, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x346a18 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x69, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x346a18 | 38 |
| expr_77 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x69, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x346a1c | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x10, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x346a20 | 40 |
| expr_81 | ExprNode | None (ram, 0x346f0c, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x346a28 | 41 |
| expr_83 | ExprNode | (register, 0x40b8, 1) (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x346a2c | 42 |
| expr_85 | ExprNode | (unique, 0x78c00, 4) (stack, 0xffffffffffffff44, 4), (const, 0x15, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x346a30 | 43 |
| expr_87 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x346a34 | 44 |
| expr_89 | ExprNode | None (ram, 0x346a60, 1), (register, 0x105, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x346a40 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff44, 4), (const, 0x33545844, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x346a44 | 46 |
| expr_93 | ExprNode | None (ram, 0x346a60, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x346a50 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff44, 4), (const, 0x35545844, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x346a54 | 48 |
| expr_97 | ExprNode | None (ram, 0x346a60, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x346a5c | 49 |
| expr_99 | ExprNode | (unique, 0x24300, 1) (stack, 0xffffffffffffff4f, 1), (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x346a60 | 50 |
| expr_101 | ExprNode | (register, 0x40b8, 1) (register, 0x40b8, 1), (register, 0x40b8, 1), (register... | — | — |
| stmt_102 | StmtNode | assignment | 0x346a7c | 51 |
| expr_103 | ExprNode | (unique, 0x3600, 1) (stack, 0xffffffffffffff4d, 1), (const, 0x2, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x346a7c | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x346a7c | 53 |
| expr_107 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (register, 0x4048, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x346a7c | 54 |
| expr_109 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x346a7c | 55 |
| expr_111 | ExprNode | (register, 0x4050, 4) (const, 0x8004, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x346a80 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x346a88 | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x346a88 | 58 |
| expr_117 | ExprNode | (unique, 0x3b200, 4) (const, 0x600, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x346a88 | 59 |
| expr_119 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x346a88 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 4) (const, 0x500, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x346a8c | 61 |
| expr_123 | ExprNode | (unique, 0x5a100, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_124 | StmtNode | call | 0x346a94 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x346a94 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (stack, 0xffffffffffffff48, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x346a94 | 64 |
| expr_129 | ExprNode | (register, 0x4008, 4) (stack, 0xffffffffffffff4a, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x346a94 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xdb, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x346a94 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xdb, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x346a94 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff48, 2) (stack, 0xffffffffffffff48, 2), (const, 0xdb, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x346a94 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff4a, 2) (stack, 0xffffffffffffff4a, 2), (const, 0xdb, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x346a94 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff4d, 1) (stack, 0xffffffffffffff4d, 1), (const, 0xdb, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x346a94 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff4f, 1) (stack, 0xffffffffffffff4f, 1), (const, 0xdb, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x346a94 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xdb, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x346a94 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xdb, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x346a94 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xdb, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x346a94 | 74 |
| expr_149 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xdb, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x346a9c | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x346a9c | 76 |
| expr_153 | ExprNode | None (ram, 0x346f10, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x346a9c | 77 |
| expr_155 | ExprNode | (unique, 0x100003e2, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | load | 0x346aa8 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x346aa8 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x346ab4 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (ram, 0x990108, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x346ab8 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x346abc | 82 |
| expr_165 | ExprNode | (register, 0x107, 1) (const, 0xff, 1), (unique, 0x100006e2, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x346abc | 83 |
| expr_167 | ExprNode | (unique, 0x100006e2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x346ac0 | 84 |
| expr_169 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x346ac0 | 85 |
| expr_171 | ExprNode | (unique, 0x3c500, 1) (unique, 0x100006c1, 1), (unique, 0x3c500, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x346ac0 | 86 |
| expr_173 | ExprNode | (unique, 0x3c500, 1) (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x346ac0 | 87 |
| expr_175 | ExprNode | (unique, 0x100006c1, 1) (stack, 0xffffffffffffff4d, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x346ac4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000405, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x346ac4 | 89 |
| expr_179 | ExprNode | (unique, 0x100006eb, 8) (unique, 0x100006e3, 8), (register, 0x4048, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x346ac4 | 90 |
| expr_181 | ExprNode | (unique, 0x100006e3, 8) (unique, 0x10000405, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x346ac4 | 91 |
| expr_183 | ExprNode | (unique, 0x24100, 8) (unique, 0x100006eb, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x346ac8 | 92 |
| expr_185 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000307, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x346ac8 | 93 |
| expr_187 | ExprNode | None (ram, 0x346afc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x346ac8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000306, 1) (stack, 0xffffffffffffff4f, 1), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x346ac8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000307, 1) (unique, 0x10000306, 1), (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | store | 0x346ad8 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000703, 8), (unique, 0x74700, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x346ad8 | 97 |
| expr_195 | ExprNode | (unique, 0x74700, 1) (stack, 0xffffffffffffff44, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x346ad8 | 98 |
| expr_197 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x11c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x346ad8 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x346ad8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000703, 8) (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x346adc | 101 |
| expr_203 | ExprNode | (unique, 0x10000713, 8) (unique, 0x1000070b, 8), (const, 0x1a, 8) | — | — |
| stmt_204 | StmtNode | store | 0x346adc | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40b8, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x346adc | 103 |
| expr_207 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x11f, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x346adc | 104 |
| expr_209 | ExprNode | (unique, 0x1000070b, 8) (unique, 0x24100, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x346adc | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000713, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x346ae0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000723, 8) (unique, 0x1000071b, 8), (const, 0x19, 8) | — | — |
| stmt_214 | StmtNode | store | 0x346ae0 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x346ae0 | 108 |
| expr_217 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x123, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x346ae0 | 109 |
| expr_219 | ExprNode | (unique, 0x1000071b, 8) (unique, 0x24100, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x346ae0 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000723, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x346ae8 | 111 |
| expr_223 | ExprNode | (unique, 0x2800, 1) (stack, 0xffffffffffffff44, 4), (const, 0x33545844, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x346ae8 | 112 |
| expr_225 | ExprNode | None (ram, 0x346bd8, 1), (unique, 0x2800, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x346aec | 113 |
| expr_227 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x346af0 | 114 |
| expr_229 | ExprNode | None (ram, 0x346c00, 1), (register, 0x105, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x346af4 | 115 |
| expr_231 | ExprNode | (register, 0x40b8, 4) (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x346af8 | 116 |
| expr_233 | ExprNode | None (ram, 0x346c24, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x346b00 | 117 |
| expr_235 | ExprNode | (unique, 0x7d00, 4) (register, 0x4040, 4), (const, 0x100, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x346b00 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff40, 4), (unique, 0x7d00, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x346b04 | 119 |
| expr_239 | ExprNode | None (ram, 0x346f04, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | load | 0x346b0c | 120 |
| expr_241 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x346b0c | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x346b10 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x346b10 | 123 |
| expr_247 | ExprNode | (register, 0x4048, 4) (stack, 0xffffffffffffff48, 2) | — | — |
| stmt_248 | StmtNode | branch | 0x346b14 | 124 |
| expr_249 | ExprNode | None (ram, 0x346f04, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | load | 0x346b1c | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x346b1c | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x346b20 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x346b20 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 4) (stack, 0xffffffffffffff4a, 2) | — | — |
| stmt_258 | StmtNode | branch | 0x346b24 | 129 |
| expr_259 | ExprNode | None (ram, 0x346f04, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x346b2c | 130 |
| expr_261 | ExprNode | (unique, 0x10000326, 1) (unique, 0x4a100, 1), (const, 0xef, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x346b30 | 131 |
| expr_263 | ExprNode | (unique, 0x10000324, 1) (unique, 0x10000326, 1), (const, 0x10, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x346b34 | 132 |
| expr_265 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000324, 1), (unique, 0x4a100, 1) | — | — |
| stmt_266 | StmtNode | store | 0x346b38 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x346b38 | 134 |
| expr_269 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x4eb, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x346b38 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x346b3c | 136 |
| expr_273 | ExprNode | (unique, 0x100006fb, 8) (unique, 0x100006f3, 8), (const, 0x19, 8) | — | — |
| stmt_274 | StmtNode | load | 0x346b3c | 137 |
| expr_275 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x346b3c | 138 |
| expr_277 | ExprNode | (unique, 0x100006f3, 8) (unique, 0x24100, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x346b3c | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006fb, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x346b44 | 140 |
| expr_281 | ExprNode | (unique, 0x1000032a, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x346b48 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 4) (const, 0x6, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x346b4c | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x346b50 | 143 |
| expr_287 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x346b50 | 144 |
| expr_289 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x346b54 | 145 |
| expr_291 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff4d, 1), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x346b54 | 146 |
| expr_293 | ExprNode | None (ram, 0x346bbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x346b54 | 147 |
| expr_295 | ExprNode | (register, 0x40d0, 4) (unique, 0x78c00, 4), (register, 0x4040, 4), (unique, 0... | — | — |
| stmt_296 | StmtNode | assignment | 0x346b54 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_298 | StmtNode | assignment | 0x346b54 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x346b54 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x346b54 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x346b54 | 152 |
| expr_305 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x346b58 | 153 |
| expr_307 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x346b5c | 154 |
| expr_309 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x346b5c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x346b5c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x346b5c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x346b5c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x346b5c | 159 |
| expr_319 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_320 | StmtNode | call | 0x346b68 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_322 | StmtNode | assignment | 0x346b68 | 161 |
| expr_323 | ExprNode | (register, 0x4008, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x346b68 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x50d, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x346b68 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x50d, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x346b68 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x50d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x346b68 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x50d, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x346b68 | 166 |
| expr_333 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x50d, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x346b70 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_336 | StmtNode | call | 0x346b7c | 168 |
| expr_337 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_338 | StmtNode | assignment | 0x346b7c | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x519, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x346b7c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x519, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x346b7c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x519, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x346b7c | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x519, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x346b7c | 173 |
| expr_347 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x519, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x346b80 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x346b84 | 175 |
| expr_351 | ExprNode | None (ram, 0x346efc, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | call | 0x346b94 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_354 | StmtNode | assignment | 0x346b94 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x52c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x346b94 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x52c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x346b94 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x52c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x346b94 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x52c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x346b94 | 181 |
| expr_363 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x52c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x346b94 | 182 |
| expr_365 | ExprNode | (unique, 0x10000679, 4) (stack, 0xffffffffffffff3c, 4) | — | — |
| stmt_366 | StmtNode | call | 0x346ba4 | 183 |
| expr_367 | ExprNode | None (ram, 0x329db0, 8), (register, 0x4000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x346ba4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x533, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x346ba4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x533, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x346ba4 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x533, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x346ba4 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x533, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x346ba4 | 188 |
| expr_377 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x533, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x346ba8 | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x10000679, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x346bac | 190 |
| expr_381 | ExprNode | None (ram, 0x346f04, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x346bb0 | 191 |
| expr_383 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x346bb4 | 192 |
| expr_385 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4098, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x346bb4 | 193 |
| expr_387 | ExprNode | (register, 0x4098, 4) (stack, 0xffffffffffffff4d, 1) | — | — |
| stmt_388 | StmtNode | branch | 0x346bb8 | 194 |
| expr_389 | ExprNode | None (ram, 0x346b5c, 1), (register, 0x105, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x346bbc | 195 |
| expr_391 | ExprNode | (unique, 0x78c00, 4) (register, 0x40d0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x346bbc | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x346bbc | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x346bbc | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x346bbc | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x346bbc | 200 |
| expr_401 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x346bc0 | 201 |
| expr_403 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x346bc0 | 202 |
| expr_405 | ExprNode | None (ram, 0x346b54, 1), (unique, 0x31300, 1) | — | — |
| stmt_406 | StmtNode | load | 0x346bc4 | 203 |
| expr_407 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x346bc4 | 204 |
| expr_409 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x346bc8 | 205 |
| expr_411 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000032a, 1), (unique, 0x4a100, 1) | — | — |
| stmt_412 | StmtNode | store | 0x346bd0 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x346bd0 | 207 |
| expr_415 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x55d, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x346bd0 | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_418 | StmtNode | branch | 0x346bd4 | 209 |
| expr_419 | ExprNode | None (ram, 0x346e98, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3469c8 | (unique, 0x100000ea, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000ea, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3469cc | (unique, 0x100006ca, 8) = (unique, 0x100000ea, 8) + (const, 0x28, 8) | (unique, 0x100006ca, 8) | (unique, 0x100000ea, 8), (const, 0x28, 8) | exact |
| 2 | 0x3469cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3469cc | (unique, 0xc200, 8) = cast((unique, 0x100006ca, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ca, 8) | inferred |
| 4 | 0x3469d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 5 | 0x3469dc | (unique, 0x100006da, 8) = int_or((unique, 0x100006d2, 8), (const, 0x4, 8)) | (unique, 0x100006da, 8) | (unique, 0x100006d2, 8), (const, 0x4, 8) | inferred |
| 6 | 0x3469dc | (unique, 0x100006d2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006d2, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x3469dc | (register, 0x4008, 8) = cast((unique, 0x100006da, 8)) | (register, 0x4008, 8) | (unique, 0x100006da, 8) | inferred |
| 8 | 0x3469ec | (stack, 0xffffffffffffff50, 4) = copy((const, 0x9, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x9, 4) | inferred |
| 9 | 0x3469f0 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x44, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 10 | 0x3469f0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x41, 4) | inferred |
| 11 | 0x3469f0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x41, 4) | inferred |
| 12 | 0x3469f0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x41, 4) | inferred |
| 13 | 0x3469f0 | (stack, 0xffffffffffffff48, 2) = indirect((stack, 0xffffffffffffff48, 2), (const, 0x41, 4)) | (stack, 0xffffffffffffff48, 2) | (stack, 0xffffffffffffff48, 2), (const, 0x41, 4) | inferred |
| 14 | 0x3469f0 | (stack, 0xffffffffffffff4a, 2) = indirect((stack, 0xffffffffffffff4a, 2), (const, 0x41, 4)) | (stack, 0xffffffffffffff4a, 2) | (stack, 0xffffffffffffff4a, 2), (const, 0x41, 4) | inferred |
| 15 | 0x3469f0 | (stack, 0xffffffffffffff4d, 1) = indirect((stack, 0xffffffffffffff4d, 1), (const, 0x41, 4)) | (stack, 0xffffffffffffff4d, 1) | (stack, 0xffffffffffffff4d, 1), (const, 0x41, 4) | inferred |
| 16 | 0x3469f0 | (stack, 0xffffffffffffff4f, 1) = indirect((stack, 0xffffffffffffff4f, 1), (const, 0x41, 4)) | (stack, 0xffffffffffffff4f, 1) | (stack, 0xffffffffffffff4f, 1), (const, 0x41, 4) | inferred |
| 17 | 0x3469f0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x41, 4) | inferred |
| 18 | 0x3469f0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x41, 4) | inferred |
| 19 | 0x3469f0 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x41, 4) | inferred |
| 20 | 0x3469f0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x41, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x41, 4) | inferred |
| 21 | 0x3469f4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x44, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x44, 4) | inferred |
| 22 | 0x3469f8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x3469fc | if ((register, 0x108, 1)) goto (ram, 0x346f10, 1) |  | (ram, 0x346f10, 1), (register, 0x108, 1) | inferred |
| 24 | 0x346a04 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff50, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff50, 4), (const, 0x9, 4) | inferred |
| 25 | 0x346a08 | if ((register, 0x108, 1)) goto (ram, 0x346f10, 1) |  | (ram, 0x346f10, 1), (register, 0x108, 1) | inferred |
| 26 | 0x346a0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 27 | 0x346a18 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x10, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 28 | 0x346a18 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x69, 4) | inferred |
| 29 | 0x346a18 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x69, 4) | inferred |
| 30 | 0x346a18 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x69, 4) | inferred |
| 31 | 0x346a18 | (stack, 0xffffffffffffff48, 2) = indirect((stack, 0xffffffffffffff48, 2), (const, 0x69, 4)) | (stack, 0xffffffffffffff48, 2) | (stack, 0xffffffffffffff48, 2), (const, 0x69, 4) | inferred |
| 32 | 0x346a18 | (stack, 0xffffffffffffff4a, 2) = indirect((stack, 0xffffffffffffff4a, 2), (const, 0x69, 4)) | (stack, 0xffffffffffffff4a, 2) | (stack, 0xffffffffffffff4a, 2), (const, 0x69, 4) | inferred |
| 33 | 0x346a18 | (stack, 0xffffffffffffff4d, 1) = indirect((stack, 0xffffffffffffff4d, 1), (const, 0x69, 4)) | (stack, 0xffffffffffffff4d, 1) | (stack, 0xffffffffffffff4d, 1), (const, 0x69, 4) | inferred |
| 34 | 0x346a18 | (stack, 0xffffffffffffff4f, 1) = indirect((stack, 0xffffffffffffff4f, 1), (const, 0x69, 4)) | (stack, 0xffffffffffffff4f, 1) | (stack, 0xffffffffffffff4f, 1), (const, 0x69, 4) | inferred |
| 35 | 0x346a18 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x69, 4) | inferred |
| 36 | 0x346a18 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x69, 4) | inferred |
| 37 | 0x346a18 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x69, 4) | inferred |
| 38 | 0x346a18 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x69, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x69, 4) | inferred |
| 39 | 0x346a1c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x10, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x10, 4) | inferred |
| 40 | 0x346a20 | if ((register, 0x108, 1)) goto (ram, 0x346f0c, 1) |  | (ram, 0x346f0c, 1), (register, 0x108, 1) | inferred |
| 41 | 0x346a28 | (register, 0x40b8, 1) = copy((const, 0x1, 1)) | (register, 0x40b8, 1) | (const, 0x1, 1) | inferred |
| 42 | 0x346a2c | (unique, 0x78c00, 4) = (stack, 0xffffffffffffff44, 4) - (const, 0x15, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x15, 4) | exact |
| 43 | 0x346a30 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 44 | 0x346a34 | if ((register, 0x105, 1)) goto (ram, 0x346a60, 1) |  | (ram, 0x346a60, 1), (register, 0x105, 1) | inferred |
| 45 | 0x346a40 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff44, 4), (const, 0x33545844, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff44, 4), (const, 0x33545844, 4) | inferred |
| 46 | 0x346a44 | if ((register, 0x108, 1)) goto (ram, 0x346a60, 1) |  | (ram, 0x346a60, 1), (register, 0x108, 1) | inferred |
| 47 | 0x346a50 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff44, 4), (const, 0x35545844, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff44, 4), (const, 0x35545844, 4) | inferred |
| 48 | 0x346a54 | if ((register, 0x108, 1)) goto (ram, 0x346a60, 1) |  | (ram, 0x346a60, 1), (register, 0x108, 1) | inferred |
| 49 | 0x346a5c | (unique, 0x24300, 1) = int_and((stack, 0xffffffffffffff4f, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (stack, 0xffffffffffffff4f, 1), (const, 0x1, 1) | inferred |
| 50 | 0x346a60 | (register, 0x40b8, 1) = phi((register, 0x40b8, 1), (register, 0x40b8, 1), (register, 0x40b8, 1), (unique, 0x24300, 1)) | (register, 0x40b8, 1) | (register, 0x40b8, 1), (register, 0x40b8, 1), (register, 0x40b8, 1)... | inferred |
| 51 | 0x346a7c | (unique, 0x3600, 1) = int_less((stack, 0xffffffffffffff4d, 1), (const, 0x2, 1)) | (unique, 0x3600, 1) | (stack, 0xffffffffffffff4d, 1), (const, 0x2, 1) | inferred |
| 52 | 0x346a7c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 53 | 0x346a7c | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | inferred |
| 54 | 0x346a7c | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 55 | 0x346a7c | (register, 0x4050, 4) = copy((const, 0x8004, 4)) | (register, 0x4050, 4) | (const, 0x8004, 4) | inferred |
| 56 | 0x346a80 | (register, 0x108, 1) = int_equal((register, 0x40b8, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x40b8, 1), (const, 0x0, 1) | inferred |
| 57 | 0x346a88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 58 | 0x346a88 | (unique, 0x3b200, 4) = copy((const, 0x600, 4)) | (unique, 0x3b200, 4) | (const, 0x600, 4) | inferred |
| 59 | 0x346a88 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 60 | 0x346a88 | (register, 0x4048, 4) = copy((const, 0x500, 4)) | (register, 0x4048, 4) | (const, 0x500, 4) | inferred |
| 61 | 0x346a8c | (unique, 0x5a100, 4) = int_or((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x5a100, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 62 | 0x346a94 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((register, 0x4000, 4), (register, 0x4008, 4), (const, 0x20, 4), (unique, 0x5a100, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 63 | 0x346a94 | (register, 0x4000, 4) = int_zext((stack, 0xffffffffffffff48, 2)) | (register, 0x4000, 4) | (stack, 0xffffffffffffff48, 2) | inferred |
| 64 | 0x346a94 | (register, 0x4008, 4) = int_zext((stack, 0xffffffffffffff4a, 2)) | (register, 0x4008, 4) | (stack, 0xffffffffffffff4a, 2) | inferred |
| 65 | 0x346a94 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xdb, 4) | inferred |
| 66 | 0x346a94 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xdb, 4) | inferred |
| 67 | 0x346a94 | (stack, 0xffffffffffffff48, 2) = indirect((stack, 0xffffffffffffff48, 2), (const, 0xdb, 4)) | (stack, 0xffffffffffffff48, 2) | (stack, 0xffffffffffffff48, 2), (const, 0xdb, 4) | inferred |
| 68 | 0x346a94 | (stack, 0xffffffffffffff4a, 2) = indirect((stack, 0xffffffffffffff4a, 2), (const, 0xdb, 4)) | (stack, 0xffffffffffffff4a, 2) | (stack, 0xffffffffffffff4a, 2), (const, 0xdb, 4) | inferred |
| 69 | 0x346a94 | (stack, 0xffffffffffffff4d, 1) = indirect((stack, 0xffffffffffffff4d, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffff4d, 1) | (stack, 0xffffffffffffff4d, 1), (const, 0xdb, 4) | inferred |
| 70 | 0x346a94 | (stack, 0xffffffffffffff4f, 1) = indirect((stack, 0xffffffffffffff4f, 1), (const, 0xdb, 4)) | (stack, 0xffffffffffffff4f, 1) | (stack, 0xffffffffffffff4f, 1), (const, 0xdb, 4) | inferred |
| 71 | 0x346a94 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xdb, 4) | inferred |
| 72 | 0x346a94 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xdb, 4) | inferred |
| 73 | 0x346a94 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xdb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xdb, 4) | inferred |
| 74 | 0x346a94 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xdb, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xdb, 4) | inferred |
| 75 | 0x346a9c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x346a9c | if ((unique, 0x31600, 1)) goto (ram, 0x346f10, 1) |  | (ram, 0x346f10, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x346a9c | (unique, 0x100003e2, 4) = copy((const, 0x0, 4)) | (unique, 0x100003e2, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x346aa8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x346aa8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 80 | 0x346ab4 | (register, 0x4048, 8) = int_sext((ram, 0x990108, 4)) | (register, 0x4048, 8) | (ram, 0x990108, 4) | inferred |
| 81 | 0x346ab8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 82 | 0x346abc | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x100006e2, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x100006e2, 1) | inferred |
| 83 | 0x346abc | (unique, 0x100006e2, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006e2, 1) | (unique, 0x4a100, 1) | inferred |
| 84 | 0x346ac0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 85 | 0x346ac0 | (unique, 0x3c500, 1) = phi((unique, 0x100006c1, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (unique, 0x100006c1, 1), (unique, 0x3c500, 1) | inferred |
| 86 | 0x346ac0 | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 87 | 0x346ac0 | (unique, 0x100006c1, 1) = copy((stack, 0xffffffffffffff4d, 1)) | (unique, 0x100006c1, 1) | (stack, 0xffffffffffffff4d, 1) | inferred |
| 88 | 0x346ac4 | (unique, 0x10000405, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x346ac4 | (unique, 0x100006eb, 8) = (unique, 0x100006e3, 8) + (register, 0x4048, 8) | (unique, 0x100006eb, 8) | (unique, 0x100006e3, 8), (register, 0x4048, 8) | exact |
| 90 | 0x346ac4 | (unique, 0x100006e3, 8) = cast((unique, 0x10000405, 8)) | (unique, 0x100006e3, 8) | (unique, 0x10000405, 8) | inferred |
| 91 | 0x346ac4 | (unique, 0x24100, 8) = cast((unique, 0x100006eb, 8)) | (unique, 0x24100, 8) | (unique, 0x100006eb, 8) | inferred |
| 92 | 0x346ac8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000307, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000307, 1), (const, 0x0, 1) | inferred |
| 93 | 0x346ac8 | if ((unique, 0x30c00, 1)) goto (ram, 0x346afc, 1) |  | (ram, 0x346afc, 1), (unique, 0x30c00, 1) | inferred |
| 94 | 0x346ac8 | (unique, 0x10000306, 1) = int_right((stack, 0xffffffffffffff4f, 1), (const, 0x1, 4)) | (unique, 0x10000306, 1) | (stack, 0xffffffffffffff4f, 1), (const, 0x1, 4) | inferred |
| 95 | 0x346ac8 | (unique, 0x10000307, 1) = int_and((unique, 0x10000306, 1), (const, 0x1, 1)) | (unique, 0x10000307, 1) | (unique, 0x10000306, 1), (const, 0x1, 1) | inferred |
| 96 | 0x346ad8 | *((unique, 0x10000703, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000703, 8), (unique, 0x74700, 1) | exact |
| 97 | 0x346ad8 | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff44, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff44, 4), (const, 0x0, 4) | inferred |
| 98 | 0x346ad8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x11c, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x11c, 4) | inferred |
| 99 | 0x346ad8 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 100 | 0x346ad8 | (unique, 0x10000703, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000703, 8) | (unique, 0xbc00, 8) | inferred |
| 101 | 0x346adc | (unique, 0x10000713, 8) = (unique, 0x1000070b, 8) + (const, 0x1a, 8) | (unique, 0x10000713, 8) | (unique, 0x1000070b, 8), (const, 0x1a, 8) | exact |
| 102 | 0x346adc | *((unique, 0xbc00, 8)) = (register, 0x40b8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40b8, 1) | exact |
| 103 | 0x346adc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x11f, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x11f, 4) | inferred |
| 104 | 0x346adc | (unique, 0x1000070b, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000070b, 8) | (unique, 0x24100, 8) | inferred |
| 105 | 0x346adc | (unique, 0xbc00, 8) = cast((unique, 0x10000713, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000713, 8) | inferred |
| 106 | 0x346ae0 | (unique, 0x10000723, 8) = (unique, 0x1000071b, 8) + (const, 0x19, 8) | (unique, 0x10000723, 8) | (unique, 0x1000071b, 8), (const, 0x19, 8) | exact |
| 107 | 0x346ae0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 108 | 0x346ae0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x123, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x123, 4) | inferred |
| 109 | 0x346ae0 | (unique, 0x1000071b, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000071b, 8) | (unique, 0x24100, 8) | inferred |
| 110 | 0x346ae0 | (unique, 0xbc00, 8) = cast((unique, 0x10000723, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000723, 8) | inferred |
| 111 | 0x346ae8 | (unique, 0x2800, 1) = int_sless((stack, 0xffffffffffffff44, 4), (const, 0x33545844, 4)) | (unique, 0x2800, 1) | (stack, 0xffffffffffffff44, 4), (const, 0x33545844, 4) | inferred |
| 112 | 0x346ae8 | if ((unique, 0x2800, 1)) goto (ram, 0x346bd8, 1) |  | (ram, 0x346bd8, 1), (unique, 0x2800, 1) | inferred |
| 113 | 0x346aec | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 114 | 0x346af0 | if ((register, 0x105, 1)) goto (ram, 0x346c00, 1) |  | (ram, 0x346c00, 1), (register, 0x105, 1) | inferred |
| 115 | 0x346af4 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 116 | 0x346af8 | branch((ram, 0x346c24, 1)) |  | (ram, 0x346c24, 1) | inferred |
| 117 | 0x346b00 | (unique, 0x7d00, 4) = int_mult((register, 0x4040, 4), (const, 0x100, 4)) | (unique, 0x7d00, 4) | (register, 0x4040, 4), (const, 0x100, 4) | inferred |
| 118 | 0x346b00 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff40, 4), (unique, 0x7d00, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff40, 4), (unique, 0x7d00, 4) | inferred |
| 119 | 0x346b04 | if ((register, 0x108, 1)) goto (ram, 0x346f04, 1) |  | (ram, 0x346f04, 1), (register, 0x108, 1) | inferred |
| 120 | 0x346b0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x346b0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 122 | 0x346b10 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 123 | 0x346b10 | (register, 0x4048, 4) = int_zext((stack, 0xffffffffffffff48, 2)) | (register, 0x4048, 4) | (stack, 0xffffffffffffff48, 2) | inferred |
| 124 | 0x346b14 | if ((register, 0x108, 1)) goto (ram, 0x346f04, 1) |  | (ram, 0x346f04, 1), (register, 0x108, 1) | inferred |
| 125 | 0x346b1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x346b1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 127 | 0x346b20 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 128 | 0x346b20 | (register, 0x4048, 4) = int_zext((stack, 0xffffffffffffff4a, 2)) | (register, 0x4048, 4) | (stack, 0xffffffffffffff4a, 2) | inferred |
| 129 | 0x346b24 | if ((register, 0x108, 1)) goto (ram, 0x346f04, 1) |  | (ram, 0x346f04, 1), (register, 0x108, 1) | inferred |
| 130 | 0x346b2c | (unique, 0x10000326, 1) = int_or((unique, 0x4a100, 1), (const, 0xef, 1)) | (unique, 0x10000326, 1) | (unique, 0x4a100, 1), (const, 0xef, 1) | inferred |
| 131 | 0x346b30 | (unique, 0x10000324, 1) = int_xor((unique, 0x10000326, 1), (const, 0x10, 1)) | (unique, 0x10000324, 1) | (unique, 0x10000326, 1), (const, 0x10, 1) | inferred |
| 132 | 0x346b34 | (unique, 0x74700, 1) = int_and((unique, 0x10000324, 1), (unique, 0x4a100, 1)) | (unique, 0x74700, 1) | (unique, 0x10000324, 1), (unique, 0x4a100, 1) | inferred |
| 133 | 0x346b38 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 134 | 0x346b38 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x4eb, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x4eb, 4) | inferred |
| 135 | 0x346b38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 136 | 0x346b3c | (unique, 0x100006fb, 8) = (unique, 0x100006f3, 8) + (const, 0x19, 8) | (unique, 0x100006fb, 8) | (unique, 0x100006f3, 8), (const, 0x19, 8) | exact |
| 137 | 0x346b3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x346b3c | (unique, 0x100006f3, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100006f3, 8) | (unique, 0x24100, 8) | inferred |
| 139 | 0x346b3c | (unique, 0xbc00, 8) = cast((unique, 0x100006fb, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006fb, 8) | inferred |
| 140 | 0x346b44 | (unique, 0x1000032a, 1) = int_and((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x1000032a, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 141 | 0x346b48 | (register, 0x4040, 4) = copy((const, 0x6, 4)) | (register, 0x4040, 4) | (const, 0x6, 4) | inferred |
| 142 | 0x346b4c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 143 | 0x346b50 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 144 | 0x346b50 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 145 | 0x346b54 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff4d, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff4d, 1), (const, 0x0, 1) | inferred |
| 146 | 0x346b54 | if ((unique, 0x31500, 1)) goto (ram, 0x346bbc, 1) |  | (ram, 0x346bbc, 1), (unique, 0x31500, 1) | inferred |
| 147 | 0x346b54 | (register, 0x40d0, 4) = phi((unique, 0x78c00, 4), (register, 0x4040, 4), (unique, 0x3c500, 4)) | (register, 0x40d0, 4) | (unique, 0x78c00, 4), (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 148 | 0x346b54 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (st... | inferred |
| 149 | 0x346b54 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 150 | 0x346b54 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 151 | 0x346b54 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 152 | 0x346b54 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 153 | 0x346b58 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 154 | 0x346b5c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 155 | 0x346b5c | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 156 | 0x346b5c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 157 | 0x346b5c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 158 | 0x346b5c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 159 | 0x346b5c | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 160 | 0x346b68 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x4000, 8), (register, 0x4008, 1), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 161 | 0x346b68 | (register, 0x4008, 1) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (register, 0x4008, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 162 | 0x346b68 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x50d, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x50d, 4) | inferred |
| 163 | 0x346b68 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x50d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x50d, 4) | inferred |
| 164 | 0x346b68 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x50d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x50d, 4) | inferred |
| 165 | 0x346b68 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x50d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x50d, 4) | inferred |
| 166 | 0x346b68 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x50d, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x50d, 4) | inferred |
| 167 | 0x346b70 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 168 | 0x346b7c | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 169 | 0x346b7c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x519, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x519, 4) | inferred |
| 170 | 0x346b7c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x519, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x519, 4) | inferred |
| 171 | 0x346b7c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x519, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x519, 4) | inferred |
| 172 | 0x346b7c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x519, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x519, 4) | inferred |
| 173 | 0x346b7c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x519, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x519, 4) | inferred |
| 174 | 0x346b80 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 175 | 0x346b84 | if ((register, 0x108, 1)) goto (ram, 0x346efc, 1) |  | (ram, 0x346efc, 1), (register, 0x108, 1) | inferred |
| 176 | 0x346b94 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff3c, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 177 | 0x346b94 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x52c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x52c, 4) | inferred |
| 178 | 0x346b94 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x52c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x52c, 4) | inferred |
| 179 | 0x346b94 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x52c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x52c, 4) | inferred |
| 180 | 0x346b94 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x52c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x52c, 4) | inferred |
| 181 | 0x346b94 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x52c, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x52c, 4) | inferred |
| 182 | 0x346b94 | (unique, 0x10000679, 4) = copy((stack, 0xffffffffffffff3c, 4)) | (unique, 0x10000679, 4) | (stack, 0xffffffffffffff3c, 4) | inferred |
| 183 | 0x346ba4 | (ram, 0x329db0, 8)((register, 0x4000, 8)) |  | (ram, 0x329db0, 8), (register, 0x4000, 8) | inferred |
| 184 | 0x346ba4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x533, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x533, 4) | inferred |
| 185 | 0x346ba4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x533, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x533, 4) | inferred |
| 186 | 0x346ba4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x533, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x533, 4) | inferred |
| 187 | 0x346ba4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x533, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x533, 4) | inferred |
| 188 | 0x346ba4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x533, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x533, 4) | inferred |
| 189 | 0x346ba8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (unique, 0x10000679, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x10000679, 4) | inferred |
| 190 | 0x346bac | if ((register, 0x108, 1)) goto (ram, 0x346f04, 1) |  | (ram, 0x346f04, 1), (register, 0x108, 1) | inferred |
| 191 | 0x346bb0 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 192 | 0x346bb4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4098, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4098, 4) | inferred |
| 193 | 0x346bb4 | (register, 0x4098, 4) = int_zext((stack, 0xffffffffffffff4d, 1)) | (register, 0x4098, 4) | (stack, 0xffffffffffffff4d, 1) | inferred |
| 194 | 0x346bb8 | if ((register, 0x105, 1)) goto (ram, 0x346b5c, 1) |  | (ram, 0x346b5c, 1), (register, 0x105, 1) | inferred |
| 195 | 0x346bbc | (unique, 0x78c00, 4) = (register, 0x40d0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40d0, 4), (const, 0xffffffff, 4) | exact |
| 196 | 0x346bbc | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 197 | 0x346bbc | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 198 | 0x346bbc | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 199 | 0x346bbc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 200 | 0x346bbc | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 201 | 0x346bc0 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 202 | 0x346bc0 | if ((unique, 0x31300, 1)) goto (ram, 0x346b54, 1) |  | (ram, 0x346b54, 1), (unique, 0x31300, 1) | inferred |
| 203 | 0x346bc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 204 | 0x346bc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 205 | 0x346bc8 | (unique, 0x74700, 1) = int_or((unique, 0x1000032a, 1), (unique, 0x4a100, 1)) | (unique, 0x74700, 1) | (unique, 0x1000032a, 1), (unique, 0x4a100, 1) | inferred |
| 206 | 0x346bd0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 207 | 0x346bd0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x55d, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x55d, 4) | inferred |
| 208 | 0x346bd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 209 | 0x346bd4 | branch((ram, 0x346e98, 1)) |  | (ram, 0x346e98, 1) | inferred |
| 210 | 0x346be0 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff44, 4), (const, 0x33545844, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff44, 4), (const, 0x33545844, 4) | inferred |
| 211 | 0x346be4 | if ((register, 0x108, 1)) goto (ram, 0x346c20, 1) |  | (ram, 0x346c20, 1), (register, 0x108, 1) | inferred |
| 212 | 0x346bf0 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff44, 4), (const, 0x35545844, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff44, 4), (const, 0x35545844, 4) | inferred |
| 213 | 0x346bf4 | if ((register, 0x108, 1)) goto (ram, 0x346af4, 1) |  | (ram, 0x346af4, 1), (register, 0x108, 1) | inferred |
| 214 | 0x346bf8 | (register, 0x40b8, 4) = copy((const, 0xa, 4)) | (register, 0x40b8, 4) | (const, 0xa, 4) | inferred |
| 215 | 0x346bfc | branch((ram, 0x346c24, 1)) |  | (ram, 0x346c24, 1) | inferred |
| 216 | 0x346c08 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff44, 4), (const, 0x31545844, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff44, 4), (const, 0x31545844, 4) | inferred |
| 217 | 0x346c0c | if ((register, 0x108, 1)) goto (ram, 0x346af4, 1) |  | (ram, 0x346af4, 1), (register, 0x108, 1) | inferred |
| 218 | 0x346c14 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 219 | 0x346c14 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffff4f, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff4f, 1) | inferred |
| 220 | 0x346c18 | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x7, 4) | exact |
| 221 | 0x346c1c | branch((ram, 0x346c24, 1)) |  | (ram, 0x346c24, 1) | inferred |
| 222 | 0x346c20 | (register, 0x40b8, 4) = copy((const, 0x9, 4)) | (register, 0x40b8, 4) | (const, 0x9, 4) | inferred |
| 223 | 0x346c24 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 224 | 0x346c24 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 225 | 0x346c24 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4), (register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4), (register, 0x40b8, 4),... | inferred |
| 226 | 0x346c24 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 227 | 0x346c24 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 228 | 0x346c2c | (register, 0x4000, 4) = (ram, 0x31ed80, 8)((unique, 0x47c00, 4), (unique, 0x48000, 4), (register, 0x40b8, 4)) | (register, 0x4000, 4) | (ram, 0x31ed80, 8), (unique, 0x47c00, 4), (unique, 0x48000, 4), (re... | inferred |
| 229 | 0x346c2c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x142, 4) | inferred |
| 230 | 0x346c2c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x142, 4) | inferred |
| 231 | 0x346c2c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x142, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x142, 4) | inferred |
| 232 | 0x346c2c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x142, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x142, 4) | inferred |
| 233 | 0x346c2c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x142, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x142, 4) | inferred |
| 234 | 0x346c30 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 235 | 0x346c30 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 236 | 0x346c30 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 237 | 0x346c30 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 238 | 0x346c34 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 239 | 0x346c38 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 240 | 0x346c38 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x14d, 4) | inferred |
| 241 | 0x346c38 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x14d, 4) | inferred |
| 242 | 0x346c38 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x14d, 4) | inferred |
| 243 | 0x346c38 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x14d, 4) | inferred |
| 244 | 0x346c38 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x14d, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x14d, 4) | inferred |
| 245 | 0x346c44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 246 | 0x346c48 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 247 | 0x346c48 | if ((unique, 0x31400, 1)) goto (ram, 0x346c7c, 1) |  | (ram, 0x346c7c, 1), (unique, 0x31400, 1) | inferred |
| 248 | 0x346c4c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 249 | 0x346c4c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 250 | 0x346c4c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 251 | 0x346c4c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 252 | 0x346c54 | (unique, 0x4f00, 1) = int_less((const, 0x1, 1), (unique, 0x3c500, 1)) | (unique, 0x4f00, 1) | (const, 0x1, 1), (unique, 0x3c500, 1) | inferred |
| 253 | 0x346c5c | (register, 0x4000, 8) = (ram, 0x319260, 8)((register, 0x40b8, 4), (unique, 0x47c00, 4), (unique, 0x48000, 4), (unique, 0x4f00, 1)) | (register, 0x4000, 8) | (ram, 0x319260, 8), (register, 0x40b8, 4), (unique, 0x47c00, 4), (u... | inferred |
| 254 | 0x346c5c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x16c, 4) | inferred |
| 255 | 0x346c5c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x16c, 4) | inferred |
| 256 | 0x346c5c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x16c, 4) | inferred |
| 257 | 0x346c5c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x16c, 4) | inferred |
| 258 | 0x346c5c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x16c, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x16c, 4) | inferred |
| 259 | 0x346c6c | *((unique, 0x24100, 8)) = (unique, 0x1000072b, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000072b, 8) | exact |
| 260 | 0x346c6c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x174, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x174, 4) | inferred |
| 261 | 0x346c6c | (unique, 0x1000072b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000072b, 8) | (register, 0x4000, 8) | inferred |
| 262 | 0x346c70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000047d, 8) | exact |
| 263 | 0x346c70 | (unique, 0x1000047d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x346c74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x346c74 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 266 | 0x346c78 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (con... | inferred |
| 267 | 0x346c78 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x17b, 4) | inferred |
| 268 | 0x346c78 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x17b, 4) | inferred |
| 269 | 0x346c78 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x17b, 4) | inferred |
| 270 | 0x346c78 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x17b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x17b, 4) | inferred |
| 271 | 0x346c78 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x17b, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x17b, 4) | inferred |
| 272 | 0x346c7c | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 273 | 0x346c7c | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 274 | 0x346c7c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 275 | 0x346c7c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 276 | 0x346c7c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 277 | 0x346c7c | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 278 | 0x346c80 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 279 | 0x346c84 | (unique, 0x100006b1, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x100006b1, 4) | (unique, 0x47c00, 4) | inferred |
| 280 | 0x346c84 | (unique, 0x100006b9, 4) = copy((unique, 0x48000, 4)) | (unique, 0x100006b9, 4) | (unique, 0x48000, 4) | inferred |
| 281 | 0x346c88 | (register, 0x40d0, 4) = phi((unique, 0x100006b1, 4), (unique, 0x100006b5, 4)) | (register, 0x40d0, 4) | (unique, 0x100006b1, 4), (unique, 0x100006b5, 4) | inferred |
| 282 | 0x346c88 | (register, 0x4098, 4) = phi((unique, 0x100006b9, 4), (unique, 0x100006bd, 4)) | (register, 0x4098, 4) | (unique, 0x100006b9, 4), (unique, 0x100006bd, 4) | inferred |
| 283 | 0x346c88 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 284 | 0x346c88 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 285 | 0x346c88 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 286 | 0x346c88 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 287 | 0x346c88 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 288 | 0x346c88 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 289 | 0x346c88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 290 | 0x346c94 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 291 | 0x346c94 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x191, 4) | inferred |
| 292 | 0x346c94 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x191, 4) | inferred |
| 293 | 0x346c94 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x191, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x191, 4) | inferred |
| 294 | 0x346c94 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x191, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x191, 4) | inferred |
| 295 | 0x346c94 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x191, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x191, 4) | inferred |
| 296 | 0x346c98 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 297 | 0x346c9c | if ((register, 0x108, 1)) goto (ram, 0x346cf8, 1) |  | (ram, 0x346cf8, 1), (register, 0x108, 1) | inferred |
| 298 | 0x346ca4 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff3c, 4), (const, 0x0, 4) | inferred |
| 299 | 0x346ca4 | if ((unique, 0x31500, 1)) goto (ram, 0x346df4, 1) |  | (ram, 0x346df4, 1), (unique, 0x31500, 1) | inferred |
| 300 | 0x346cb0 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff3c, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 301 | 0x346cb0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1a6, 4) | inferred |
| 302 | 0x346cb0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1a6, 4) | inferred |
| 303 | 0x346cb0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1a6, 4) | inferred |
| 304 | 0x346cb0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a6, 4) | inferred |
| 305 | 0x346cb0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1a6, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1a6, 4) | inferred |
| 306 | 0x346cb8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (stack, 0xffffffffffffff3c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 307 | 0x346cbc | if ((register, 0x108, 1)) goto (ram, 0x346cf8, 1) |  | (ram, 0x346cf8, 1), (register, 0x108, 1) | inferred |
| 308 | 0x346cc4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 309 | 0x346cc4 | if ((unique, 0x1d00, 1)) goto (ram, 0x346db0, 1) |  | (ram, 0x346db0, 1), (unique, 0x1d00, 1) | inferred |
| 310 | 0x346cc8 | (register, 0x105, 1) = int_less((const, 0x3, 4), (register, 0x4000, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (register, 0x4000, 4) | inferred |
| 311 | 0x346ccc | if ((register, 0x105, 1)) goto (ram, 0x346db0, 1) |  | (ram, 0x346db0, 1), (register, 0x105, 1) | inferred |
| 312 | 0x346cd0 | (unique, 0x50c00, 4) = int_right((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 313 | 0x346cd8 | (unique, 0x3600, 1) = int_less((unique, 0x50c00, 4), (const, 0x2, 4)) | (unique, 0x3600, 1) | (unique, 0x50c00, 4), (const, 0x2, 4) | inferred |
| 314 | 0x346cd8 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 315 | 0x346cd8 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 316 | 0x346cd8 | (unique, 0x3c500, 4) = phi((unique, 0x1000067d, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x1000067d, 4), (unique, 0x3c500, 4) | inferred |
| 317 | 0x346cd8 | (unique, 0x1000067d, 4) = copy((unique, 0x50c00, 4)) | (unique, 0x1000067d, 4) | (unique, 0x50c00, 4) | inferred |
| 318 | 0x346cdc | (unique, 0x78c00, 4) = (unique, 0x3c500, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x3c500, 4), (const, 0x1, 4) | exact |
| 319 | 0x346cdc | (register, 0x4050, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4050, 8) | (unique, 0x78c00, 4) | inferred |
| 320 | 0x346ce0 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 321 | 0x346ce4 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 322 | 0x346ce8 | if ((register, 0x105, 1)) goto (ram, 0x346d18, 1) |  | (ram, 0x346d18, 1), (register, 0x105, 1) | inferred |
| 323 | 0x346ce8 | (unique, 0x100006c2, 8) = copy((register, 0x4000, 8)) | (unique, 0x100006c2, 8) | (register, 0x4000, 8) | inferred |
| 324 | 0x346cec | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 325 | 0x346cf4 | branch((ram, 0x346d90, 1)) |  | (ram, 0x346d90, 1) | inferred |
| 326 | 0x346cf8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 327 | 0x346cf8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 328 | 0x346cf8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 329 | 0x346cf8 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 330 | 0x346cfc | (ram, 0x329db0, 8)((register, 0x4000, 8)) |  | (ram, 0x329db0, 8), (register, 0x4000, 8) | inferred |
| 331 | 0x346cfc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x46b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x46b, 4) | inferred |
| 332 | 0x346cfc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x46b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x46b, 4) | inferred |
| 333 | 0x346cfc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x46b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x46b, 4) | inferred |
| 334 | 0x346cfc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x46b, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x46b, 4) | inferred |
| 335 | 0x346d04 | (ram, 0x31a780, 8)((register, 0x4000, 8)) |  | (ram, 0x31a780, 8), (register, 0x4000, 8) | inferred |
| 336 | 0x346d04 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x46e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x46e, 4) | inferred |
| 337 | 0x346d04 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x46e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x46e, 4) | inferred |
| 338 | 0x346d04 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x46e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x46e, 4) | inferred |
| 339 | 0x346d04 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x46e, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x46e, 4) | inferred |
| 340 | 0x346d08 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 341 | 0x346d0c | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 342 | 0x346d14 | branch((ram, 0x346e68, 1)) |  | (ram, 0x346e68, 1) | inferred |
| 343 | 0x346d18 | (unique, 0x24300, 4) = int_and((unique, 0x3c500, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x3c500, 4), (const, 0x7, 4) | inferred |
| 344 | 0x346d18 | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 345 | 0x346d1c | (register, 0x4048, 8) = (unique, 0x23700, 8) - (register, 0x4058, 8) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4058, 8) | exact |
| 346 | 0x346d20 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 347 | 0x346d20 | if ((unique, 0x31600, 1)) goto (ram, 0x346d8c, 1) |  | (ram, 0x346d8c, 1), (unique, 0x31600, 1) | inferred |
| 348 | 0x346d28 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 349 | 0x346d34 | (unique, 0x100006a1, 8) = copy((register, 0x4048, 8)) | (unique, 0x100006a1, 8) | (register, 0x4048, 8) | inferred |
| 350 | 0x346d34 | (unique, 0x100006a9, 8) = copy((unique, 0x10000733, 8)) | (unique, 0x100006a9, 8) | (unique, 0x10000733, 8) | inferred |
| 351 | 0x346d34 | (unique, 0x10000733, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000733, 8) | (unique, 0x23700, 8) | inferred |
| 352 | 0x346d38 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 353 | 0x346d38 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 354 | 0x346d38 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000102, 8) | exact |
| 355 | 0x346d38 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 356 | 0x346d38 | (register, 0x4060, 8) = phi((unique, 0x100006a1, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x100006a1, 8), (register, 0x4060, 8) | inferred |
| 357 | 0x346d38 | (register, 0x4068, 8) = phi((unique, 0x100006a9, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x100006a9, 8), (unique, 0x23700, 8) | inferred |
| 358 | 0x346d38 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 359 | 0x346d38 | (unique, 0xef00, 8) = ptradd((register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 360 | 0x346d38 | (unique, 0x100000f2, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x100000f2, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 361 | 0x346d38 | (unique, 0x10000102, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000102, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 362 | 0x346d3c | (register, 0x4060, 8) = (register, 0x4060, 8) - (const, 0x8, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x8, 8) | exact |
| 363 | 0x346d50 | (register, 0x5002, 2) = subpiece((unique, 0x10000519, 8), (const, 0x0, 4)) | (register, 0x5002, 2) | (unique, 0x10000519, 8), (const, 0x0, 4) | inferred |
| 364 | 0x346d50 | (register, 0x5004, 2) = subpiece((unique, 0x10000521, 8), (const, 0x0, 4)) | (register, 0x5004, 2) | (unique, 0x10000521, 8), (const, 0x0, 4) | inferred |
| 365 | 0x346d50 | (register, 0x5000, 8) = int_and((register, 0x5000, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 366 | 0x346d50 | (register, 0x5004, 4) = subpiece((unique, 0x10000529, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x10000529, 8), (const, 0x0, 4) | inferred |
| 367 | 0x346d50 | (register, 0x5000, 2) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 2) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 368 | 0x346d50 | (register, 0x5000, 8) = int_and((unique, 0x1000019e, 8), (const, 0xffffffffff00ffff, 8)) | (register, 0x5000, 8) | (unique, 0x1000019e, 8), (const, 0xffffffffff00ffff, 8) | inferred |
| 369 | 0x346d50 | (register, 0x5006, 2) = subpiece((unique, 0x10000531, 8), (const, 0x0, 4)) | (register, 0x5006, 2) | (unique, 0x10000531, 8), (const, 0x0, 4) | inferred |
| 370 | 0x346d50 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 371 | 0x346d50 | (register, 0x5000, 8) = int_and((unique, 0x1000032e, 8), (const, 0xff00ff00ffffffff, 8)) | (register, 0x5000, 8) | (unique, 0x1000032e, 8), (const, 0xff00ff00ffffffff, 8) | inferred |
| 372 | 0x346d50 | (register, 0x500a, 2) = subpiece((unique, 0x10000539, 8), (const, 0x0, 4)) | (register, 0x500a, 2) | (unique, 0x10000539, 8), (const, 0x0, 4) | inferred |
| 373 | 0x346d50 | (register, 0x500c, 2) = subpiece((unique, 0x10000541, 8), (const, 0x0, 4)) | (register, 0x500c, 2) | (unique, 0x10000541, 8), (const, 0x0, 4) | inferred |
| 374 | 0x346d50 | (register, 0x5008, 8) = int_and((register, 0x5008, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x5008, 8) | (register, 0x5008, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 375 | 0x346d50 | (register, 0x500c, 4) = subpiece((unique, 0x10000549, 8), (const, 0x0, 4)) | (register, 0x500c, 4) | (unique, 0x10000549, 8), (const, 0x0, 4) | inferred |
| 376 | 0x346d50 | (register, 0x5008, 2) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 2) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 377 | 0x346d50 | (register, 0x5008, 8) = int_and((unique, 0x100001d4, 8), (const, 0xffffffffff00ffff, 8)) | (register, 0x5008, 8) | (unique, 0x100001d4, 8), (const, 0xffffffffff00ffff, 8) | inferred |
| 378 | 0x346d50 | (register, 0x500e, 2) = subpiece((unique, 0x10000551, 8), (const, 0x0, 4)) | (register, 0x500e, 2) | (unique, 0x10000551, 8), (const, 0x0, 4) | inferred |
| 379 | 0x346d50 | (register, 0x5008, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 380 | 0x346d50 | (register, 0x5008, 8) = int_and((unique, 0x10000336, 8), (const, 0xff00ff00ffffffff, 8)) | (register, 0x5008, 8) | (unique, 0x10000336, 8), (const, 0xff00ff00ffffffff, 8) | inferred |
| 381 | 0x346d50 | (unique, 0x1000019a, 4) = piece((register, 0x5002, 2), (register, 0x5000, 2)) | (unique, 0x1000019a, 4) | (register, 0x5002, 2), (register, 0x5000, 2) | inferred |
| 382 | 0x346d50 | (unique, 0x1000019e, 8) = piece((register, 0x5004, 4), (unique, 0x1000019a, 4)) | (unique, 0x1000019e, 8) | (register, 0x5004, 4), (unique, 0x1000019a, 4) | inferred |
| 383 | 0x346d50 | (unique, 0x100001a6, 6) = piece((register, 0x5004, 2), (register, 0x5000, 4)) | (unique, 0x100001a6, 6) | (register, 0x5004, 2), (register, 0x5000, 4) | inferred |
| 384 | 0x346d50 | (unique, 0x100001d0, 4) = piece((register, 0x500a, 2), (register, 0x5008, 2)) | (unique, 0x100001d0, 4) | (register, 0x500a, 2), (register, 0x5008, 2) | inferred |
| 385 | 0x346d50 | (unique, 0x100001d4, 8) = piece((register, 0x500c, 4), (unique, 0x100001d0, 4)) | (unique, 0x100001d4, 8) | (register, 0x500c, 4), (unique, 0x100001d0, 4) | inferred |
| 386 | 0x346d50 | (unique, 0x100001dc, 6) = piece((register, 0x500c, 2), (register, 0x5008, 4)) | (unique, 0x100001dc, 6) | (register, 0x500c, 2), (register, 0x5008, 4) | inferred |
| 387 | 0x346d50 | (unique, 0x1000032e, 8) = piece((register, 0x5006, 2), (unique, 0x100001a6, 6)) | (unique, 0x1000032e, 8) | (register, 0x5006, 2), (unique, 0x100001a6, 6) | inferred |
| 388 | 0x346d50 | (unique, 0x10000336, 8) = piece((register, 0x500e, 2), (unique, 0x100001dc, 6)) | (unique, 0x10000336, 8) | (register, 0x500e, 2), (unique, 0x100001dc, 6) | inferred |
| 389 | 0x346d50 | (unique, 0x10000519, 8) = int_right((register, 0x5000, 8), (const, 0x10, 4)) | (unique, 0x10000519, 8) | (register, 0x5000, 8), (const, 0x10, 4) | inferred |
| 390 | 0x346d50 | (unique, 0x10000521, 8) = int_right((register, 0x5000, 8), (const, 0x20, 4)) | (unique, 0x10000521, 8) | (register, 0x5000, 8), (const, 0x20, 4) | inferred |
| 391 | 0x346d50 | (unique, 0x10000529, 8) = int_right((register, 0x5000, 8), (const, 0x20, 4)) | (unique, 0x10000529, 8) | (register, 0x5000, 8), (const, 0x20, 4) | inferred |
| 392 | 0x346d50 | (unique, 0x10000531, 8) = int_right((register, 0x5000, 8), (const, 0x30, 4)) | (unique, 0x10000531, 8) | (register, 0x5000, 8), (const, 0x30, 4) | inferred |
| 393 | 0x346d50 | (unique, 0x10000539, 8) = int_right((register, 0x5008, 8), (const, 0x10, 4)) | (unique, 0x10000539, 8) | (register, 0x5008, 8), (const, 0x10, 4) | inferred |
| 394 | 0x346d50 | (unique, 0x10000541, 8) = int_right((register, 0x5008, 8), (const, 0x20, 4)) | (unique, 0x10000541, 8) | (register, 0x5008, 8), (const, 0x20, 4) | inferred |
| 395 | 0x346d50 | (unique, 0x10000549, 8) = int_right((register, 0x5008, 8), (const, 0x20, 4)) | (unique, 0x10000549, 8) | (register, 0x5008, 8), (const, 0x20, 4) | inferred |
| 396 | 0x346d50 | (unique, 0x10000551, 8) = int_right((register, 0x5008, 8), (const, 0x30, 4)) | (unique, 0x10000551, 8) | (register, 0x5008, 8), (const, 0x30, 4) | inferred |
| 397 | 0x346d54 | (register, 0x5022, 2) = subpiece((unique, 0x10000559, 8), (const, 0x0, 4)) | (register, 0x5022, 2) | (unique, 0x10000559, 8), (const, 0x0, 4) | inferred |
| 398 | 0x346d54 | (register, 0x5024, 2) = subpiece((unique, 0x10000561, 8), (const, 0x0, 4)) | (register, 0x5024, 2) | (unique, 0x10000561, 8), (const, 0x0, 4) | inferred |
| 399 | 0x346d54 | (register, 0x5020, 8) = int_and((register, 0x5020, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 400 | 0x346d54 | (register, 0x5024, 4) = subpiece((unique, 0x10000569, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x10000569, 8), (const, 0x0, 4) | inferred |
| 401 | 0x346d54 | (register, 0x5020, 2) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 2) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 402 | 0x346d54 | (register, 0x5020, 8) = int_and((unique, 0x1000020a, 8), (const, 0xffffffffff00ffff, 8)) | (register, 0x5020, 8) | (unique, 0x1000020a, 8), (const, 0xffffffffff00ffff, 8) | inferred |
| 403 | 0x346d54 | (register, 0x5026, 2) = subpiece((unique, 0x10000571, 8), (const, 0x0, 4)) | (register, 0x5026, 2) | (unique, 0x10000571, 8), (const, 0x0, 4) | inferred |
| 404 | 0x346d54 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 405 | 0x346d54 | (register, 0x5020, 8) = int_and((unique, 0x1000033e, 8), (const, 0xff00ff00ffffffff, 8)) | (register, 0x5020, 8) | (unique, 0x1000033e, 8), (const, 0xff00ff00ffffffff, 8) | inferred |
| 406 | 0x346d54 | (register, 0x502a, 2) = subpiece((unique, 0x10000579, 8), (const, 0x0, 4)) | (register, 0x502a, 2) | (unique, 0x10000579, 8), (const, 0x0, 4) | inferred |
| 407 | 0x346d54 | (register, 0x502c, 2) = subpiece((unique, 0x10000581, 8), (const, 0x0, 4)) | (register, 0x502c, 2) | (unique, 0x10000581, 8), (const, 0x0, 4) | inferred |
| 408 | 0x346d54 | (register, 0x5028, 8) = int_and((register, 0x5028, 8), (const, 0xffffffffffffff00, 8)) | (register, 0x5028, 8) | (register, 0x5028, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 409 | 0x346d54 | (register, 0x502c, 4) = subpiece((unique, 0x10000589, 8), (const, 0x0, 4)) | (register, 0x502c, 4) | (unique, 0x10000589, 8), (const, 0x0, 4) | inferred |
| 410 | 0x346d54 | (register, 0x5028, 2) = subpiece((register, 0x5028, 8), (const, 0x0, 4)) | (register, 0x5028, 2) | (register, 0x5028, 8), (const, 0x0, 4) | inferred |
| 411 | 0x346d54 | (register, 0x5028, 8) = int_and((unique, 0x10000240, 8), (const, 0xffffffffff00ffff, 8)) | (register, 0x5028, 8) | (unique, 0x10000240, 8), (const, 0xffffffffff00ffff, 8) | inferred |
| 412 | 0x346d54 | (register, 0x502e, 2) = subpiece((unique, 0x10000591, 8), (const, 0x0, 4)) | (register, 0x502e, 2) | (unique, 0x10000591, 8), (const, 0x0, 4) | inferred |
| 413 | 0x346d54 | (register, 0x5028, 4) = subpiece((register, 0x5028, 8), (const, 0x0, 4)) | (register, 0x5028, 4) | (register, 0x5028, 8), (const, 0x0, 4) | inferred |
| 414 | 0x346d54 | (register, 0x5028, 8) = int_and((unique, 0x10000346, 8), (const, 0xff00ff00ffffffff, 8)) | (register, 0x5028, 8) | (unique, 0x10000346, 8), (const, 0xff00ff00ffffffff, 8) | inferred |
| 415 | 0x346d54 | (unique, 0x10000206, 4) = piece((register, 0x5022, 2), (register, 0x5020, 2)) | (unique, 0x10000206, 4) | (register, 0x5022, 2), (register, 0x5020, 2) | inferred |
| 416 | 0x346d54 | (unique, 0x1000020a, 8) = piece((register, 0x5024, 4), (unique, 0x10000206, 4)) | (unique, 0x1000020a, 8) | (register, 0x5024, 4), (unique, 0x10000206, 4) | inferred |
| 417 | 0x346d54 | (unique, 0x10000212, 6) = piece((register, 0x5024, 2), (register, 0x5020, 4)) | (unique, 0x10000212, 6) | (register, 0x5024, 2), (register, 0x5020, 4) | inferred |
| 418 | 0x346d54 | (unique, 0x1000023c, 4) = piece((register, 0x502a, 2), (register, 0x5028, 2)) | (unique, 0x1000023c, 4) | (register, 0x502a, 2), (register, 0x5028, 2) | inferred |
| 419 | 0x346d54 | (unique, 0x10000240, 8) = piece((register, 0x502c, 4), (unique, 0x1000023c, 4)) | (unique, 0x10000240, 8) | (register, 0x502c, 4), (unique, 0x1000023c, 4) | inferred |
| 420 | 0x346d54 | (unique, 0x10000248, 6) = piece((register, 0x502c, 2), (register, 0x5028, 4)) | (unique, 0x10000248, 6) | (register, 0x502c, 2), (register, 0x5028, 4) | inferred |
| 421 | 0x346d54 | (unique, 0x1000033e, 8) = piece((register, 0x5026, 2), (unique, 0x10000212, 6)) | (unique, 0x1000033e, 8) | (register, 0x5026, 2), (unique, 0x10000212, 6) | inferred |
| 422 | 0x346d54 | (unique, 0x10000346, 8) = piece((register, 0x502e, 2), (unique, 0x10000248, 6)) | (unique, 0x10000346, 8) | (register, 0x502e, 2), (unique, 0x10000248, 6) | inferred |
| 423 | 0x346d54 | (unique, 0x10000559, 8) = int_right((register, 0x5020, 8), (const, 0x10, 4)) | (unique, 0x10000559, 8) | (register, 0x5020, 8), (const, 0x10, 4) | inferred |
| 424 | 0x346d54 | (unique, 0x10000561, 8) = int_right((register, 0x5020, 8), (const, 0x20, 4)) | (unique, 0x10000561, 8) | (register, 0x5020, 8), (const, 0x20, 4) | inferred |
| 425 | 0x346d54 | (unique, 0x10000569, 8) = int_right((register, 0x5020, 8), (const, 0x20, 4)) | (unique, 0x10000569, 8) | (register, 0x5020, 8), (const, 0x20, 4) | inferred |
| 426 | 0x346d54 | (unique, 0x10000571, 8) = int_right((register, 0x5020, 8), (const, 0x30, 4)) | (unique, 0x10000571, 8) | (register, 0x5020, 8), (const, 0x30, 4) | inferred |
| 427 | 0x346d54 | (unique, 0x10000579, 8) = int_right((register, 0x5028, 8), (const, 0x10, 4)) | (unique, 0x10000579, 8) | (register, 0x5028, 8), (const, 0x10, 4) | inferred |
| 428 | 0x346d54 | (unique, 0x10000581, 8) = int_right((register, 0x5028, 8), (const, 0x20, 4)) | (unique, 0x10000581, 8) | (register, 0x5028, 8), (const, 0x20, 4) | inferred |
| 429 | 0x346d54 | (unique, 0x10000589, 8) = int_right((register, 0x5028, 8), (const, 0x20, 4)) | (unique, 0x10000589, 8) | (register, 0x5028, 8), (const, 0x20, 4) | inferred |
| 430 | 0x346d54 | (unique, 0x10000591, 8) = int_right((register, 0x5028, 8), (const, 0x30, 4)) | (unique, 0x10000591, 8) | (register, 0x5028, 8), (const, 0x30, 4) | inferred |
| 431 | 0x346d58 | (register, 0x5040, 1) = subpiece((unique, 0x10000599, 8), (const, 0x0, 4)) | (register, 0x5040, 1) | (unique, 0x10000599, 8), (const, 0x0, 4) | inferred |
| 432 | 0x346d58 | (register, 0x5044, 1) = subpiece((unique, 0x100005a1, 8), (const, 0x0, 4)) | (register, 0x5044, 1) | (unique, 0x100005a1, 8), (const, 0x0, 4) | inferred |
| 433 | 0x346d58 | (register, 0x5048, 1) = subpiece((unique, 0x100005a9, 8), (const, 0x0, 4)) | (register, 0x5048, 1) | (unique, 0x100005a9, 8), (const, 0x0, 4) | inferred |
| 434 | 0x346d58 | (register, 0x504c, 1) = subpiece((unique, 0x100005b1, 8), (const, 0x0, 4)) | (register, 0x504c, 1) | (unique, 0x100005b1, 8), (const, 0x0, 4) | inferred |
| 435 | 0x346d58 | (unique, 0x10000599, 8) = int_right((register, 0x5000, 8), (const, 0x10, 4)) | (unique, 0x10000599, 8) | (register, 0x5000, 8), (const, 0x10, 4) | inferred |
| 436 | 0x346d58 | (unique, 0x100005a1, 8) = int_right((register, 0x5000, 8), (const, 0x30, 4)) | (unique, 0x100005a1, 8) | (register, 0x5000, 8), (const, 0x30, 4) | inferred |
| 437 | 0x346d58 | (unique, 0x100005a9, 8) = int_right((register, 0x5008, 8), (const, 0x10, 4)) | (unique, 0x100005a9, 8) | (register, 0x5008, 8), (const, 0x10, 4) | inferred |
| 438 | 0x346d58 | (unique, 0x100005b1, 8) = int_right((register, 0x5008, 8), (const, 0x30, 4)) | (unique, 0x100005b1, 8) | (register, 0x5008, 8), (const, 0x30, 4) | inferred |
| 439 | 0x346d5c | (register, 0x5080, 1) = subpiece((unique, 0x100005b9, 8), (const, 0x0, 4)) | (register, 0x5080, 1) | (unique, 0x100005b9, 8), (const, 0x0, 4) | inferred |
| 440 | 0x346d5c | (register, 0x5084, 1) = subpiece((unique, 0x100005c1, 8), (const, 0x0, 4)) | (register, 0x5084, 1) | (unique, 0x100005c1, 8), (const, 0x0, 4) | inferred |
| 441 | 0x346d5c | (register, 0x5088, 1) = subpiece((unique, 0x100005c9, 8), (const, 0x0, 4)) | (register, 0x5088, 1) | (unique, 0x100005c9, 8), (const, 0x0, 4) | inferred |
| 442 | 0x346d5c | (register, 0x508c, 1) = subpiece((unique, 0x100005d1, 8), (const, 0x0, 4)) | (register, 0x508c, 1) | (unique, 0x100005d1, 8), (const, 0x0, 4) | inferred |
| 443 | 0x346d5c | (unique, 0x100005b9, 8) = int_right((register, 0x5020, 8), (const, 0x10, 4)) | (unique, 0x100005b9, 8) | (register, 0x5020, 8), (const, 0x10, 4) | inferred |
| 444 | 0x346d5c | (unique, 0x100005c1, 8) = int_right((register, 0x5020, 8), (const, 0x30, 4)) | (unique, 0x100005c1, 8) | (register, 0x5020, 8), (const, 0x30, 4) | inferred |
| 445 | 0x346d5c | (unique, 0x100005c9, 8) = int_right((register, 0x5028, 8), (const, 0x10, 4)) | (unique, 0x100005c9, 8) | (register, 0x5028, 8), (const, 0x10, 4) | inferred |
| 446 | 0x346d5c | (unique, 0x100005d1, 8) = int_right((register, 0x5028, 8), (const, 0x30, 4)) | (unique, 0x100005d1, 8) | (register, 0x5028, 8), (const, 0x30, 4) | inferred |
| 447 | 0x346d60 | (unique, 0x1000035e, 1) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (unique, 0x1000035e, 1) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 448 | 0x346d60 | (unique, 0x10000360, 1) = subpiece((unique, 0x100005d9, 8), (const, 0x0, 4)) | (unique, 0x10000360, 1) | (unique, 0x100005d9, 8), (const, 0x0, 4) | inferred |
| 449 | 0x346d60 | (unique, 0x10000362, 1) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (unique, 0x10000362, 1) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 450 | 0x346d60 | (unique, 0x10000364, 1) = subpiece((unique, 0x100005e1, 8), (const, 0x0, 4)) | (unique, 0x10000364, 1) | (unique, 0x100005e1, 8), (const, 0x0, 4) | inferred |
| 451 | 0x346d60 | (unique, 0x100005d9, 8) = int_right((register, 0x5000, 8), (const, 0x20, 4)) | (unique, 0x100005d9, 8) | (register, 0x5000, 8), (const, 0x20, 4) | inferred |
| 452 | 0x346d60 | (unique, 0x100005e1, 8) = int_right((register, 0x5008, 8), (const, 0x20, 4)) | (unique, 0x100005e1, 8) | (register, 0x5008, 8), (const, 0x20, 4) | inferred |
| 453 | 0x346d64 | (unique, 0x10000366, 1) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (unique, 0x10000366, 1) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 454 | 0x346d64 | (unique, 0x10000368, 1) = subpiece((unique, 0x100005e9, 8), (const, 0x0, 4)) | (unique, 0x10000368, 1) | (unique, 0x100005e9, 8), (const, 0x0, 4) | inferred |
| 455 | 0x346d64 | (unique, 0x1000036a, 1) = subpiece((register, 0x5028, 8), (const, 0x0, 4)) | (unique, 0x1000036a, 1) | (register, 0x5028, 8), (const, 0x0, 4) | inferred |
| 456 | 0x346d64 | (unique, 0x1000036c, 1) = subpiece((unique, 0x100005f1, 8), (const, 0x0, 4)) | (unique, 0x1000036c, 1) | (unique, 0x100005f1, 8), (const, 0x0, 4) | inferred |
| 457 | 0x346d64 | (unique, 0x100005e9, 8) = int_right((register, 0x5020, 8), (const, 0x20, 4)) | (unique, 0x100005e9, 8) | (register, 0x5020, 8), (const, 0x20, 4) | inferred |
| 458 | 0x346d64 | (unique, 0x100005f1, 8) = int_right((register, 0x5028, 8), (const, 0x20, 4)) | (unique, 0x100005f1, 8) | (register, 0x5028, 8), (const, 0x20, 4) | inferred |
| 459 | 0x346d68 | (register, 0x5001, 1) = subpiece((unique, 0x100005f9, 8), (const, 0x0, 4)) | (register, 0x5001, 1) | (unique, 0x100005f9, 8), (const, 0x0, 4) | inferred |
| 460 | 0x346d68 | (register, 0x5003, 1) = subpiece((unique, 0x10000601, 8), (const, 0x0, 4)) | (register, 0x5003, 1) | (unique, 0x10000601, 8), (const, 0x0, 4) | inferred |
| 461 | 0x346d68 | (register, 0x5005, 1) = subpiece((unique, 0x10000609, 8), (const, 0x0, 4)) | (register, 0x5005, 1) | (unique, 0x10000609, 8), (const, 0x0, 4) | inferred |
| 462 | 0x346d68 | (register, 0x5007, 1) = subpiece((unique, 0x10000611, 8), (const, 0x0, 4)) | (register, 0x5007, 1) | (unique, 0x10000611, 8), (const, 0x0, 4) | inferred |
| 463 | 0x346d68 | (register, 0x5009, 1) = subpiece((unique, 0x10000619, 8), (const, 0x0, 4)) | (register, 0x5009, 1) | (unique, 0x10000619, 8), (const, 0x0, 4) | inferred |
| 464 | 0x346d68 | (register, 0x500b, 1) = subpiece((unique, 0x10000621, 8), (const, 0x0, 4)) | (register, 0x500b, 1) | (unique, 0x10000621, 8), (const, 0x0, 4) | inferred |
| 465 | 0x346d68 | (register, 0x500d, 1) = subpiece((unique, 0x10000629, 8), (const, 0x0, 4)) | (register, 0x500d, 1) | (unique, 0x10000629, 8), (const, 0x0, 4) | inferred |
| 466 | 0x346d68 | (register, 0x500f, 1) = subpiece((unique, 0x10000631, 8), (const, 0x0, 4)) | (register, 0x500f, 1) | (unique, 0x10000631, 8), (const, 0x0, 4) | inferred |
| 467 | 0x346d68 | (unique, 0x100005f9, 8) = int_right((register, 0x5000, 8), (const, 0x8, 4)) | (unique, 0x100005f9, 8) | (register, 0x5000, 8), (const, 0x8, 4) | inferred |
| 468 | 0x346d68 | (unique, 0x10000601, 8) = int_right((register, 0x5000, 8), (const, 0x18, 4)) | (unique, 0x10000601, 8) | (register, 0x5000, 8), (const, 0x18, 4) | inferred |
| 469 | 0x346d68 | (unique, 0x10000609, 8) = int_right((register, 0x5000, 8), (const, 0x28, 4)) | (unique, 0x10000609, 8) | (register, 0x5000, 8), (const, 0x28, 4) | inferred |
| 470 | 0x346d68 | (unique, 0x10000611, 8) = int_right((register, 0x5000, 8), (const, 0x38, 4)) | (unique, 0x10000611, 8) | (register, 0x5000, 8), (const, 0x38, 4) | inferred |
| 471 | 0x346d68 | (unique, 0x10000619, 8) = int_right((register, 0x5008, 8), (const, 0x8, 4)) | (unique, 0x10000619, 8) | (register, 0x5008, 8), (const, 0x8, 4) | inferred |
| 472 | 0x346d68 | (unique, 0x10000621, 8) = int_right((register, 0x5008, 8), (const, 0x18, 4)) | (unique, 0x10000621, 8) | (register, 0x5008, 8), (const, 0x18, 4) | inferred |
| 473 | 0x346d68 | (unique, 0x10000629, 8) = int_right((register, 0x5008, 8), (const, 0x28, 4)) | (unique, 0x10000629, 8) | (register, 0x5008, 8), (const, 0x28, 4) | inferred |
| 474 | 0x346d68 | (unique, 0x10000631, 8) = int_right((register, 0x5008, 8), (const, 0x38, 4)) | (unique, 0x10000631, 8) | (register, 0x5008, 8), (const, 0x38, 4) | inferred |
| 475 | 0x346d6c | (register, 0x5021, 1) = subpiece((unique, 0x10000639, 8), (const, 0x0, 4)) | (register, 0x5021, 1) | (unique, 0x10000639, 8), (const, 0x0, 4) | inferred |
| 476 | 0x346d6c | (register, 0x5023, 1) = subpiece((unique, 0x10000641, 8), (const, 0x0, 4)) | (register, 0x5023, 1) | (unique, 0x10000641, 8), (const, 0x0, 4) | inferred |
| 477 | 0x346d6c | (register, 0x5025, 1) = subpiece((unique, 0x10000649, 8), (const, 0x0, 4)) | (register, 0x5025, 1) | (unique, 0x10000649, 8), (const, 0x0, 4) | inferred |
| 478 | 0x346d6c | (register, 0x5027, 1) = subpiece((unique, 0x10000651, 8), (const, 0x0, 4)) | (register, 0x5027, 1) | (unique, 0x10000651, 8), (const, 0x0, 4) | inferred |
| 479 | 0x346d6c | (register, 0x5029, 1) = subpiece((unique, 0x10000659, 8), (const, 0x0, 4)) | (register, 0x5029, 1) | (unique, 0x10000659, 8), (const, 0x0, 4) | inferred |
| 480 | 0x346d6c | (register, 0x502b, 1) = subpiece((unique, 0x10000661, 8), (const, 0x0, 4)) | (register, 0x502b, 1) | (unique, 0x10000661, 8), (const, 0x0, 4) | inferred |
| 481 | 0x346d6c | (register, 0x502d, 1) = subpiece((unique, 0x10000669, 8), (const, 0x0, 4)) | (register, 0x502d, 1) | (unique, 0x10000669, 8), (const, 0x0, 4) | inferred |
| 482 | 0x346d6c | (register, 0x502f, 1) = subpiece((unique, 0x10000671, 8), (const, 0x0, 4)) | (register, 0x502f, 1) | (unique, 0x10000671, 8), (const, 0x0, 4) | inferred |
| 483 | 0x346d6c | (unique, 0x10000639, 8) = int_right((register, 0x5020, 8), (const, 0x8, 4)) | (unique, 0x10000639, 8) | (register, 0x5020, 8), (const, 0x8, 4) | inferred |
| 484 | 0x346d6c | (unique, 0x10000641, 8) = int_right((register, 0x5020, 8), (const, 0x18, 4)) | (unique, 0x10000641, 8) | (register, 0x5020, 8), (const, 0x18, 4) | inferred |
| 485 | 0x346d6c | (unique, 0x10000649, 8) = int_right((register, 0x5020, 8), (const, 0x28, 4)) | (unique, 0x10000649, 8) | (register, 0x5020, 8), (const, 0x28, 4) | inferred |
| 486 | 0x346d6c | (unique, 0x10000651, 8) = int_right((register, 0x5020, 8), (const, 0x38, 4)) | (unique, 0x10000651, 8) | (register, 0x5020, 8), (const, 0x38, 4) | inferred |
| 487 | 0x346d6c | (unique, 0x10000659, 8) = int_right((register, 0x5028, 8), (const, 0x8, 4)) | (unique, 0x10000659, 8) | (register, 0x5028, 8), (const, 0x8, 4) | inferred |
| 488 | 0x346d6c | (unique, 0x10000661, 8) = int_right((register, 0x5028, 8), (const, 0x18, 4)) | (unique, 0x10000661, 8) | (register, 0x5028, 8), (const, 0x18, 4) | inferred |
| 489 | 0x346d6c | (unique, 0x10000669, 8) = int_right((register, 0x5028, 8), (const, 0x28, 4)) | (unique, 0x10000669, 8) | (register, 0x5028, 8), (const, 0x28, 4) | inferred |
| 490 | 0x346d6c | (unique, 0x10000671, 8) = int_right((register, 0x5028, 8), (const, 0x38, 4)) | (unique, 0x10000671, 8) | (register, 0x5028, 8), (const, 0x38, 4) | inferred |
| 491 | 0x346d70 | (register, 0x5000, 2) = piece((register, 0x5001, 1), (register, 0x5040, 1)) | (register, 0x5000, 2) | (register, 0x5001, 1), (register, 0x5040, 1) | inferred |
| 492 | 0x346d70 | (register, 0x5000, 3) = piece((unique, 0x1000035e, 1), (register, 0x5000, 2)) | (register, 0x5000, 3) | (unique, 0x1000035e, 1), (register, 0x5000, 2) | inferred |
| 493 | 0x346d70 | (register, 0x5000, 4) = piece((register, 0x5003, 1), (register, 0x5000, 3)) | (register, 0x5000, 4) | (register, 0x5003, 1), (register, 0x5000, 3) | inferred |
| 494 | 0x346d70 | (register, 0x5000, 5) = piece((register, 0x5044, 1), (register, 0x5000, 4)) | (register, 0x5000, 5) | (register, 0x5044, 1), (register, 0x5000, 4) | inferred |
| 495 | 0x346d70 | (register, 0x5000, 6) = piece((register, 0x5005, 1), (register, 0x5000, 5)) | (register, 0x5000, 6) | (register, 0x5005, 1), (register, 0x5000, 5) | inferred |
| 496 | 0x346d70 | (register, 0x5008, 2) = piece((register, 0x5009, 1), (register, 0x5048, 1)) | (register, 0x5008, 2) | (register, 0x5009, 1), (register, 0x5048, 1) | inferred |
| 497 | 0x346d70 | (register, 0x5008, 3) = piece((unique, 0x10000362, 1), (register, 0x5008, 2)) | (register, 0x5008, 3) | (unique, 0x10000362, 1), (register, 0x5008, 2) | inferred |
| 498 | 0x346d70 | (register, 0x5008, 4) = piece((register, 0x500b, 1), (register, 0x5008, 3)) | (register, 0x5008, 4) | (register, 0x500b, 1), (register, 0x5008, 3) | inferred |
| 499 | 0x346d70 | (register, 0x5008, 5) = piece((register, 0x504c, 1), (register, 0x5008, 4)) | (register, 0x5008, 5) | (register, 0x504c, 1), (register, 0x5008, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined2 | local | 0 | 0 | 0 |
| -182 | local_b6 | undefined2 | local | 0 | 0 | 0 |
| -179 | local_b3 | undefined1 | local | 0 | 0 | 0 |
| -177 | local_b1 | undefined1 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 79 | **Edges:** 127

```mermaid
flowchart TD
    BB0["Block 0\n0x3469a8\n0x3469fc"]
    BB1["Block 1\n0x346a00\n0x346a08"]
    BB2["Block 2\n0x346a0c\n0x346a20"]
    BB3["Block 3\n0x346a24\n0x346a34"]
    BB4["Block 4\n0x346a38\n0x346a44"]
    BB5["Block 5\n0x346a48\n0x346a54"]
    BB6["Block 6\n0x346a58\n0x346a5c"]
    BB7["Block 7\n0x346a60\n0x346a7c"]
    BB8["Block 8\n0x346a7c\n0x346a7c"]
    BB9["Block 9\n0x346a7c\n0x346a88"]
    BB10["Block 10\n0x346a88\n0x346a88"]
    BB11["Block 11\n0x346a88\n0x346a9c"]
    BB12["Block 12\n0x346aa0\n0x346ac0"]
    BB13["Block 13\n0x346ac0\n0x346ac0"]
    BB14["Block 14\n0x346ac0\n0x346ac8"]
    BB15["Block 15\n0x346afc\n0x346b04"]
    BB16["Block 16\n0x346b08\n0x346b14"]
    BB17["Block 17\n0x346b18\n0x346b24"]
    BB18["Block 18\n0x346b28\n0x346b50"]
    BB19["Block 19\n0x346b50\n0x346b50"]
    BB20["Block 20\n0x346b54\n0x346b54"]
    BB21["Block 21\n0x346b58\n0x346b58"]
    BB22["Block 22\n0x346b5c\n0x346b84"]
    BB23["Block 23\n0x346efc\n0x346f00"]
    BB24["Block 24\n0x346b88\n0x346bac"]
    BB25["Block 25\n0x346bb0\n0x346bb8"]
    BB26["Block 26\n0x346bbc\n0x346bc0"]
    BB27["Block 27\n0x346bc4\n0x346bd4"]
    BB28["Block 28\n0x346acc\n0x346ae8"]
    BB29["Block 29\n0x346bd8\n0x346be4"]
    BB30["Block 30\n0x346c20\n0x346c20"]
    BB31["Block 31\n0x346be8\n0x346bf4"]
    BB32["Block 32\n0x346bf8\n0x346bfc"]
    BB33["Block 33\n0x346aec\n0x346af0"]
    BB34["Block 34\n0x346c00\n0x346c0c"]
    BB35["Block 35\n0x346af4\n0x346af8"]
    BB36["Block 36\n0x346c10\n0x346c1c"]
    BB37["Block 37\n0x346c24\n0x346c48"]
    BB38["Block 38\n0x346c4c\n0x346c78"]
    BB39["Block 39\n0x346c7c\n0x346c84"]
    BB40["Block 40\n0x346c88\n0x346c9c"]
    BB41["Block 41\n0x346ca0\n0x346ca4"]
    BB42["Block 42\n0x346ca8\n0x346cbc"]
    BB43["Block 43\n0x346cf8\n0x346d14"]
    BB44["Block 44\n0x346cc0\n0x346cc4"]
    BB45["Block 45\n0x346cc8\n0x346ccc"]
    BB46["Block 46\n0x346cd0\n0x346cd8"]
    BB47["Block 47\n0x346cd8\n0x346cd8"]
    BB48["Block 48\n0x346cd8\n0x346ce8"]
    BB49["Block 49\n0x346d18\n0x346d20"]
    BB50["Block 50\n0x346d24\n0x346d34"]
    BB51["Block 51\n0x346d38\n0x346d80"]
    BB52["Block 52\n0x346d84\n0x346d84"]
    BB53["Block 53\n0x346cec\n0x346cf4"]
    BB54["Block 54\n0x346d90\n0x346dac"]
    BB55["Block 55\n0x346db0\n0x346db0"]
    BB56["Block 56\n0x346db4\n0x346db8"]
    BB57["Block 57\n0x346dbc\n0x346dc4"]
    BB58["Block 58\n0x346dc8\n0x346df0"]
    BB59["Block 59\n0x346df4\n0x346e18"]
    BB60["Block 60\n0x346e1c\n0x346e20"]
    BB61["Block 61\n0x346e24\n0x346e34"]
    BB62["Block 62\n0x346e68\n0x346e6c"]
    BB63["Block 63\n0x346ef4\n0x346ef4"]
    BB64["Block 64\n0x346e38\n0x346e44"]
    BB65["Block 65\n0x346e44\n0x346e44"]
    BB66["Block 66\n0x346e44\n0x346e50"]
    BB67["Block 67\n0x346e50\n0x346e50"]
    BB68["Block 68\n0x346e50\n0x346e60"]
    BB69["Block 69\n0x346e70\n0x346e7c"]
    BB70["Block 70\n0x346e7c\n0x346e7c"]
    BB71["Block 71\n0x346e7c\n0x346e94"]
    BB72["Block 72\n0x346e98\n0x346ea4"]
    BB73["Block 73\n0x346ea8\n0x346ef0"]
    BB74["Block 74\n0x346f04\n0x346f08"]
    BB75["Block 75\n0x346f0c\n0x346f0c"]
    BB76["Block 76\n0x346f10\n0x346f1c"]
    BB77["Block 77\n0x346f40\n0x346f40"]
    BB78["Block 78\n0x346f20\n0x346f3c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB76
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB76
    BB2 -->|"branch false"| BB75
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB76
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB28
    BB15 -->|"branch false"| BB74
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB74
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB74
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB74
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB74
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB22
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB20
    BB27 -->|"fallthrough"| BB72
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB33
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB37
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"fallthrough"| BB37
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB59
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB62
    BB44 -->|"branch false"| BB55
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB55
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB53
    BB49 -->|"branch false"| BB54
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB51
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB55
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB54
    BB55 -->|"branch false"| BB59
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB59
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB64
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB64
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB69
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB75
    BB63 -->|"branch true"| BB72
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB40
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB76
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB78
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3469a8 | 0x3469fc | 0 | 2 |
| 1 | 0x346a00 | 0x346a08 | 1 | 2 |
| 2 | 0x346a0c | 0x346a20 | 1 | 2 |
| 3 | 0x346a24 | 0x346a34 | 1 | 2 |
| 4 | 0x346a38 | 0x346a44 | 1 | 2 |
| 5 | 0x346a48 | 0x346a54 | 1 | 2 |
| 6 | 0x346a58 | 0x346a5c | 1 | 1 |
| 7 | 0x346a60 | 0x346a7c | 4 | 2 |
| 8 | 0x346a7c | 0x346a7c | 1 | 1 |
| 9 | 0x346a7c | 0x346a88 | 2 | 2 |
| 10 | 0x346a88 | 0x346a88 | 1 | 1 |
| 11 | 0x346a88 | 0x346a9c | 2 | 2 |
| 12 | 0x346aa0 | 0x346ac0 | 1 | 2 |
| 13 | 0x346ac0 | 0x346ac0 | 1 | 1 |
| 14 | 0x346ac0 | 0x346ac8 | 2 | 2 |
| 15 | 0x346afc | 0x346b04 | 1 | 2 |
| 16 | 0x346b08 | 0x346b14 | 1 | 2 |
| 17 | 0x346b18 | 0x346b24 | 1 | 2 |
| 18 | 0x346b28 | 0x346b50 | 1 | 2 |
| 19 | 0x346b50 | 0x346b50 | 1 | 1 |
| 20 | 0x346b54 | 0x346b54 | 3 | 2 |
| 21 | 0x346b58 | 0x346b58 | 1 | 1 |
| 22 | 0x346b5c | 0x346b84 | 2 | 2 |
| 23 | 0x346efc | 0x346f00 | 1 | 1 |
| 24 | 0x346b88 | 0x346bac | 1 | 2 |
| 25 | 0x346bb0 | 0x346bb8 | 1 | 2 |
| 26 | 0x346bbc | 0x346bc0 | 2 | 2 |
| 27 | 0x346bc4 | 0x346bd4 | 1 | 1 |
| 28 | 0x346acc | 0x346ae8 | 1 | 2 |
| 29 | 0x346bd8 | 0x346be4 | 1 | 2 |
| 30 | 0x346c20 | 0x346c20 | 1 | 1 |
| 31 | 0x346be8 | 0x346bf4 | 1 | 2 |
| 32 | 0x346bf8 | 0x346bfc | 1 | 1 |
| 33 | 0x346aec | 0x346af0 | 1 | 2 |
| 34 | 0x346c00 | 0x346c0c | 1 | 2 |
| 35 | 0x346af4 | 0x346af8 | 3 | 1 |
| 36 | 0x346c10 | 0x346c1c | 1 | 1 |
| 37 | 0x346c24 | 0x346c48 | 4 | 2 |
| 38 | 0x346c4c | 0x346c78 | 1 | 1 |
| 39 | 0x346c7c | 0x346c84 | 2 | 1 |
| 40 | 0x346c88 | 0x346c9c | 2 | 2 |
| 41 | 0x346ca0 | 0x346ca4 | 1 | 2 |
| 42 | 0x346ca8 | 0x346cbc | 1 | 2 |
| 43 | 0x346cf8 | 0x346d14 | 2 | 1 |
| 44 | 0x346cc0 | 0x346cc4 | 1 | 2 |
| 45 | 0x346cc8 | 0x346ccc | 1 | 2 |
| 46 | 0x346cd0 | 0x346cd8 | 1 | 2 |
| 47 | 0x346cd8 | 0x346cd8 | 1 | 1 |
| 48 | 0x346cd8 | 0x346ce8 | 2 | 2 |
| 49 | 0x346d18 | 0x346d20 | 1 | 2 |
| 50 | 0x346d24 | 0x346d34 | 1 | 1 |
| 51 | 0x346d38 | 0x346d80 | 2 | 2 |
| 52 | 0x346d84 | 0x346d84 | 1 | 2 |
| 53 | 0x346cec | 0x346cf4 | 1 | 1 |
| 54 | 0x346d90 | 0x346dac | 4 | 2 |
| 55 | 0x346db0 | 0x346db0 | 4 | 2 |
| 56 | 0x346db4 | 0x346db8 | 1 | 2 |
| 57 | 0x346dbc | 0x346dc4 | 1 | 2 |
| 58 | 0x346dc8 | 0x346df0 | 1 | 1 |
| 59 | 0x346df4 | 0x346e18 | 5 | 2 |
| 60 | 0x346e1c | 0x346e20 | 1 | 2 |
| 61 | 0x346e24 | 0x346e34 | 1 | 1 |
| 62 | 0x346e68 | 0x346e6c | 2 | 2 |
| 63 | 0x346ef4 | 0x346ef4 | 1 | 2 |
| 64 | 0x346e38 | 0x346e44 | 2 | 2 |
| 65 | 0x346e44 | 0x346e44 | 1 | 1 |
| 66 | 0x346e44 | 0x346e50 | 2 | 2 |
| 67 | 0x346e50 | 0x346e50 | 1 | 1 |
| 68 | 0x346e50 | 0x346e60 | 2 | 2 |
| 69 | 0x346e70 | 0x346e7c | 2 | 2 |
| 70 | 0x346e7c | 0x346e7c | 1 | 1 |
| 71 | 0x346e7c | 0x346e94 | 2 | 1 |
| 72 | 0x346e98 | 0x346ea4 | 3 | 2 |
| 73 | 0x346ea8 | 0x346ef0 | 1 | 1 |
| 74 | 0x346f04 | 0x346f08 | 6 | 1 |
| 75 | 0x346f0c | 0x346f0c | 3 | 1 |
| 76 | 0x346f10 | 0x346f1c | 5 | 2 |
| 77 | 0x346f40 | 0x346f40 | 1 | 0 |
| 78 | 0x346f20 | 0x346f3c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 71 | **Edges:** 114

```mermaid
flowchart TD
    BB0["Block 0\n0x3469a8\n0x3469ff"]
    BB1["Block 1\n0x346a00\n0x346a0b"]
    BB2["Block 2\n0x346a0c\n0x346a23"]
    BB3["Block 3\n0x346a24\n0x346a37"]
    BB4["Block 4\n0x346a38\n0x346a47"]
    BB5["Block 5\n0x346a48\n0x346a57"]
    BB6["Block 6\n0x346a58\n0x346a5f"]
    BB7["Block 7\n0x346a60\n0x346a9f"]
    BB8["Block 8\n0x346aa0\n0x346acb"]
    BB9["Block 9\n0x346acc\n0x346aeb"]
    BB10["Block 10\n0x346aec\n0x346af3"]
    BB11["Block 11\n0x346af4\n0x346afb"]
    BB12["Block 12\n0x346afc\n0x346b07"]
    BB13["Block 13\n0x346b08\n0x346b17"]
    BB14["Block 14\n0x346b18\n0x346b27"]
    BB15["Block 15\n0x346b28\n0x346b53"]
    BB16["Block 16\n0x346b54\n0x346b57"]
    BB17["Block 17\n0x346b58\n0x346b5b"]
    BB18["Block 18\n0x346b5c\n0x346b87"]
    BB19["Block 19\n0x346b88\n0x346baf"]
    BB20["Block 20\n0x346bb0\n0x346bbb"]
    BB21["Block 21\n0x346bbc\n0x346bc3"]
    BB22["Block 22\n0x346bc4\n0x346bd7"]
    BB23["Block 23\n0x346bd8\n0x346be7"]
    BB24["Block 24\n0x346be8\n0x346bf7"]
    BB25["Block 25\n0x346bf8\n0x346bff"]
    BB26["Block 26\n0x346c00\n0x346c0f"]
    BB27["Block 27\n0x346c10\n0x346c1f"]
    BB28["Block 28\n0x346c20\n0x346c23"]
    BB29["Block 29\n0x346c24\n0x346c4b"]
    BB30["Block 30\n0x346c4c\n0x346c7b"]
    BB31["Block 31\n0x346c7c\n0x346c87"]
    BB32["Block 32\n0x346c88\n0x346c9f"]
    BB33["Block 33\n0x346ca0\n0x346ca7"]
    BB34["Block 34\n0x346ca8\n0x346cbf"]
    BB35["Block 35\n0x346cc0\n0x346cc7"]
    BB36["Block 36\n0x346cc8\n0x346ccf"]
    BB37["Block 37\n0x346cd0\n0x346ceb"]
    BB38["Block 38\n0x346cec\n0x346cf7"]
    BB39["Block 39\n0x346cf8\n0x346d13"]
    BB40["Block 40\n0x346d14\n0x346d17"]
    BB41["Block 41\n0x346d18\n0x346d23"]
    BB42["Block 42\n0x346d24\n0x346d37"]
    BB43["Block 43\n0x346d38\n0x346d83"]
    BB44["Block 44\n0x346d84\n0x346d87"]
    BB45["Block 45\n0x346d88\n0x346d8b"]
    BB46["Block 46\n0x346d8c\n0x346d8f"]
    BB47["Block 47\n0x346d90\n0x346daf"]
    BB48["Block 48\n0x346db0\n0x346db3"]
    BB49["Block 49\n0x346db4\n0x346dbb"]
    BB50["Block 50\n0x346dbc\n0x346dc7"]
    BB51["Block 51\n0x346dc8\n0x346df3"]
    BB52["Block 52\n0x346df4\n0x346e1b"]
    BB53["Block 53\n0x346e1c\n0x346e23"]
    BB54["Block 54\n0x346e24\n0x346e33"]
    BB55["Block 55\n0x346e34\n0x346e37"]
    BB56["Block 56\n0x346e38\n0x346e5b"]
    BB57["Block 57\n0x346e5c\n0x346e63"]
    BB58["Block 58\n0x346e64\n0x346e67"]
    BB59["Block 59\n0x346e68\n0x346e6f"]
    BB60["Block 60\n0x346e70\n0x346e97"]
    BB61["Block 61\n0x346e98\n0x346ea7"]
    BB62["Block 62\n0x346ea8\n0x346ef3"]
    BB63["Block 63\n0x346ef4\n0x346ef7"]
    BB64["Block 64\n0x346ef8\n0x346efb"]
    BB65["Block 65\n0x346efc\n0x346f03"]
    BB66["Block 66\n0x346f04\n0x346f0b"]
    BB67["Block 67\n0x346f0c\n0x346f0f"]
    BB68["Block 68\n0x346f10\n0x346f1f"]
    BB69["Block 69\n0x346f20\n0x346f3f"]
    BB70["Block 70\n0x346f40\n0x346f43"]
    BB0 -->|"CONDITIONAL JUMP"| BB68
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB68
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB67
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB68
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB26
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB29
    BB12 -->|"CONDITIONAL JUMP"| BB66
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB66
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB66
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB65
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB66
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB18
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB16
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB61
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB11
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB29
    BB26 -->|"CONDITIONAL JUMP"| BB11
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB39
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB52
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB48
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB48
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB47
    BB39 -->|"CONDITIONAL JUMP"| BB57
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB59
    BB41 -->|"CONDITIONAL JUMP"| BB46
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB56
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB59
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB32
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB60
    BB59 -->|"CONDITIONAL JUMP"| BB63
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB66
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB68
    BB63 -->|"CONDITIONAL JUMP"| BB67
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB61
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3469a8 | 0x3469ff | 22 |
| 1 | 0x346a00 | 0x346a0b | 3 |
| 2 | 0x346a0c | 0x346a23 | 6 |
| 3 | 0x346a24 | 0x346a37 | 5 |
| 4 | 0x346a38 | 0x346a47 | 4 |
| 5 | 0x346a48 | 0x346a57 | 4 |
| 6 | 0x346a58 | 0x346a5f | 2 |
| 7 | 0x346a60 | 0x346a9f | 16 |
| 8 | 0x346aa0 | 0x346acb | 11 |
| 9 | 0x346acc | 0x346aeb | 8 |
| 10 | 0x346aec | 0x346af3 | 2 |
| 11 | 0x346af4 | 0x346afb | 2 |
| 12 | 0x346afc | 0x346b07 | 3 |
| 13 | 0x346b08 | 0x346b17 | 4 |
| 14 | 0x346b18 | 0x346b27 | 4 |
| 15 | 0x346b28 | 0x346b53 | 11 |
| 16 | 0x346b54 | 0x346b57 | 1 |
| 17 | 0x346b58 | 0x346b5b | 1 |
| 18 | 0x346b5c | 0x346b87 | 11 |
| 19 | 0x346b88 | 0x346baf | 10 |
| 20 | 0x346bb0 | 0x346bbb | 3 |
| 21 | 0x346bbc | 0x346bc3 | 2 |
| 22 | 0x346bc4 | 0x346bd7 | 5 |
| 23 | 0x346bd8 | 0x346be7 | 4 |
| 24 | 0x346be8 | 0x346bf7 | 4 |
| 25 | 0x346bf8 | 0x346bff | 2 |
| 26 | 0x346c00 | 0x346c0f | 4 |
| 27 | 0x346c10 | 0x346c1f | 4 |
| 28 | 0x346c20 | 0x346c23 | 1 |
| 29 | 0x346c24 | 0x346c4b | 10 |
| 30 | 0x346c4c | 0x346c7b | 12 |
| 31 | 0x346c7c | 0x346c87 | 3 |
| 32 | 0x346c88 | 0x346c9f | 6 |
| 33 | 0x346ca0 | 0x346ca7 | 2 |
| 34 | 0x346ca8 | 0x346cbf | 6 |
| 35 | 0x346cc0 | 0x346cc7 | 2 |
| 36 | 0x346cc8 | 0x346ccf | 2 |
| 37 | 0x346cd0 | 0x346ceb | 7 |
| 38 | 0x346cec | 0x346cf7 | 3 |
| 39 | 0x346cf8 | 0x346d13 | 7 |
| 40 | 0x346d14 | 0x346d17 | 1 |
| 41 | 0x346d18 | 0x346d23 | 3 |
| 42 | 0x346d24 | 0x346d37 | 5 |
| 43 | 0x346d38 | 0x346d83 | 19 |
| 44 | 0x346d84 | 0x346d87 | 1 |
| 45 | 0x346d88 | 0x346d8b | 1 |
| 46 | 0x346d8c | 0x346d8f | 1 |
| 47 | 0x346d90 | 0x346daf | 8 |
| 48 | 0x346db0 | 0x346db3 | 1 |
| 49 | 0x346db4 | 0x346dbb | 2 |
| 50 | 0x346dbc | 0x346dc7 | 3 |
| 51 | 0x346dc8 | 0x346df3 | 11 |
| 52 | 0x346df4 | 0x346e1b | 10 |
| 53 | 0x346e1c | 0x346e23 | 2 |
| 54 | 0x346e24 | 0x346e33 | 4 |
| 55 | 0x346e34 | 0x346e37 | 1 |
| 56 | 0x346e38 | 0x346e5b | 9 |
| 57 | 0x346e5c | 0x346e63 | 2 |
| 58 | 0x346e64 | 0x346e67 | 1 |
| 59 | 0x346e68 | 0x346e6f | 2 |
| 60 | 0x346e70 | 0x346e97 | 10 |
| 61 | 0x346e98 | 0x346ea7 | 4 |
| 62 | 0x346ea8 | 0x346ef3 | 19 |
| 63 | 0x346ef4 | 0x346ef7 | 1 |
| 64 | 0x346ef8 | 0x346efb | 1 |
| 65 | 0x346efc | 0x346f03 | 2 |
| 66 | 0x346f04 | 0x346f0b | 2 |
| 67 | 0x346f0c | 0x346f0f | 1 |
| 68 | 0x346f10 | 0x346f1f | 4 |
| 69 | 0x346f20 | 0x346f3f | 8 |
| 70 | 0x346f40 | 0x346f43 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 11 | 12 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 20 | 26 |
| 26 | 27 |
| 14 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 28 | 33 |
| 33 | 34 |
| 28 | 35 |
| 34 | 36 |
| 28 | 37 |
| 37 | 38 |
| 37 | 39 |
| 40 | 41 |
| 41 | 42 |
| 40 | 43 |
| 42 | 44 |
| 44 | 45 |
| 45 | 46 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 48 | 53 |
| 48 | 54 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 59 | 60 |
| 60 | 61 |
| 62 | 63 |
| 59 | 64 |
| 72 | 73 |
| 76 | 77 |
| 76 | 78 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | streamIn | void * |
| parameter | textureIn | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| global_write | addr: (unique, 0x10000703, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31ed80, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x319260, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| global_write | addr: (unique, 0x100000fa, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000010a, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLNativeTextureReadD3D9["_rwOpenGLNativeTextureReadD3D9"]
    _rwOpenGLNativeTextureReadD3D9_caller["_rwOpenGLNativeTextureReadD3D9"]
    _rwOpenGLNativeTextureReadD3D9_caller --> _rwOpenGLNativeTextureReadD3D9
    None_callee[""]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| None_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| RwStreamRead_callee
    RwRasterCreate_callee["RwRasterCreate"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| RwRasterCreate_callee
    RwRasterLock_callee["RwRasterLock"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| RwRasterLock_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| RwStreamRead_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| RwRasterUnlock_callee
    GetTextureSize_callee["GetTextureSize"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| GetTextureSize_callee
    malloc_callee["malloc"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| malloc_callee
    Create_callee["Create"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| Create_callee
    None_callee[""]
    _rwOpenGLNativeTextureReadD3D9 --->|"indirect"| None_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| RwStreamRead_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| RwRasterUnlock_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| RwRasterDestroy_callee
    malloc_callee["malloc"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| memcpy_callee
    None_callee[""]
    _rwOpenGLNativeTextureReadD3D9 --->|"indirect"| None_callee
    None_callee[""]
    _rwOpenGLNativeTextureReadD3D9 --->|"indirect"| None_callee
    free_callee["free"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| free_callee
    RwTextureCreate_callee["RwTextureCreate"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| RwTextureCreate_callee
    RwTextureSetName_callee["RwTextureSetName"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| RwTextureSetName_callee
    RwTextureSetMaskName_callee["RwTextureSetMaskName"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| RwTextureSetMaskName_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| RwRasterUnlock_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| RwRasterDestroy_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    _rwOpenGLNativeTextureReadD3D9 -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLNativeTextureReadD3D9` | `—` | `0x31b140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3469c8` | No | No |  |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3469f0` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x346a18` | No | Yes | RwStreamRead |
| `RwRasterCreate` | `—` | `0x31a980` | `0x346a94` | No | Yes | RwRasterCreate |
| `RwRasterLock` | `—` | `0x3318d0` | `0x346b68` | No | Yes | RwRasterLock |
| `RwStreamRead` | `—` | `0x3291a0` | `0x346b7c` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x346b94` | No | Yes | RwStreamRead |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x346ba4` | No | Yes | RwRasterUnlock |
| `GetTextureSize` | `RQTexture` | `0x31ed80` | `0x346c2c` | No | Yes | GetTextureSize |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x346c38` | No | Yes | malloc |
| `Create` | `RQTexture` | `0x319260` | `0x346c5c` | No | Yes | Create |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x346c78` | Yes | No |  |
| `RwStreamRead` | `—` | `0x3291a0` | `0x346c94` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x346cb0` | No | Yes | RwStreamRead |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x346cfc` | No | Yes | RwRasterUnlock |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x346d04` | No | Yes | RwRasterDestroy |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x346dd8` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x346df0` | No | Yes | memcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x346e0c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x346e8c` | Yes | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x346e94` | No | Yes | free |
| `RwTextureCreate` | `—` | `0x31f950` | `0x346e9c` | No | Yes | RwTextureCreate |
| `RwTextureSetName` | `—` | `0x325fc0` | `0x346ed8` | No | Yes | RwTextureSetName |
| `RwTextureSetMaskName` | `—` | `0x32d470` | `0x346ee4` | No | Yes | RwTextureSetMaskName |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x346f00` | No | Yes | RwRasterUnlock |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x346f08` | No | Yes | RwRasterDestroy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x346f40` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e950` | — | — | DATA | No | Yes |
| `0x31b14c` | _rwOpenGLNativeTextureReadD3D9 | — | COMPUTED_CALL | Yes | Yes |
| `0x8671b8` | — | — | INDIRECTION | No | Yes |
| `0x889020` | — | — | DATA | No | Yes |
