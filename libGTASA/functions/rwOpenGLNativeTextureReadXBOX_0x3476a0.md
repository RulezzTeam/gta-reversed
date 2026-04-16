# Function: `_rwOpenGLNativeTextureReadXBOX`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3476a0` |
| **Signature** | `RwBool _rwOpenGLNativeTextureReadXBOX(void * streamIn, void * textureIn)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 224 |
| **Body Range** | `0x3476a0` .. `0x347a1f` |

## Function Metadata

**Comment:**

xboxtex.cpp:325
DWARF DIE: 33c5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3476a0
 * Signature: RwBool _rwOpenGLNativeTextureReadXBOX(void * streamIn, void * textureIn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: RwRasterLockPalette @ 0x32e9d0 | (global)
 * CALLEE: RwRasterUnlockPalette @ 0x32df60 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: wrapped_glCompressedTexImage2D @ 0x321470 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: RwStreamSkip @ 0x325310 | (global)
 * CALLEE: RwTextureCreate @ 0x31f950 | (global)
 * CALLEE: RwTextureSetName @ 0x325fc0 | (global)
 * CALLEE: RwTextureSetMaskName @ 0x32d470 | (global)
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: RQTexture * * | RQTexture
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: RwTexture * | RwTexture
 * TYPE: void * | void
 * TYPE: typedef GLenum uint | typedef GLenum uint
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwRaster * | RwRaster
 * TYPE: short | short
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

/* xboxtex.cpp:325
   DWARF DIE: 33c5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLNativeTextureReadXBOX(void *streamIn,void *textureIn)

{
  RQTexture **target;
  uint uVar1;
  uint uVar2;
  long lVar3;
  RwUInt32 RVar4;
  RwBool RVar5;
  RwRaster *raster;
  RwUInt8 *pRVar6;
  void *buffer;
  RwTexture *texture;
  GLenum internalformat;
  uint uVar7;
  uint uVar8;
  uint height;
  int iVar9;
  uint local_c8;
  short local_c4;
  short local_c2;
  ushort local_c0;
  ushort local_be;
  byte local_bc;
  byte local_ba;
  byte local_b9;
  int local_b8;
  uint local_b0;
  uint local_ac;
  RwChar aRStack_a8 [32];
  RwChar aRStack_88 [32];
  long local_68;
  
                    /* Unresolved local var: RwStream * stream@[???]
                       Unresolved local var: RwRaster * raster@[???]
                       Unresolved local var: _rwGlRasterExt * rasExt@[???]
                       Unresolved local var: RwTexture * texture@[???]
                       Unresolved local var: _rwXbNativeTexture nativeTexture@[???]
                       Unresolved local var: _rwXbNativeRaster nativeRaster@[???] */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_b0 = 5;
  RVar4 = RwStreamRead(streamIn,(void *)((ulong)&local_b0 | 4),0x44);
  if ((RVar4 == 0x44) && (RVar4 = RwStreamRead(streamIn,&local_c8,0x14), RVar4 == 0x14)) {
    if (local_b9 == 0xc) {
      local_b9 = 1;
    }
    else if (local_b9 == 0xf) {
      local_b9 = 5;
      if (local_c8 != 0x8500) {
        local_b9 = 3;
      }
    }
    else if (1 < local_b9) {
      local_b9 = 5;
    }
    if (local_c2 == 0) {
      raster = RwRasterCreate((uint)local_c0,(uint)local_be,(uint)local_bc,local_c8 | local_ba);
      RVar5 = 0;
      if (raster == (RwRaster *)0x0) goto LAB_003479ec;
    }
    else {
      raster = RwRasterCreate((uint)local_c0,(uint)local_be,(uint)local_bc,
                              local_c8 | local_ba | 0x80);
      raster->cFlags = raster->cFlags & 0x7f;
    }
    target = (RQTexture **)((long)&raster->parent + (long)RasterExtOffset);
    *(byte *)(target + 3) = local_b9;
    *(undefined1 *)((long)target + 0x1a) = (undefined1)local_c4;
    *(undefined1 *)((long)target + 0x19) = (undefined1)local_c2;
    if ((local_c8 >> 0xe & 1) == 0) {
      if ((local_c8 >> 0xd & 1) == 0) {
LAB_00347824:
        if (*(char *)((long)target + 0x19) != '\0') goto LAB_00347984;
                    /* Begin: lexical_block_2
                       Unresolved local var: RwUInt32 mipSize@[???]
                       Unresolved local var: RwUInt8 * topMip@[???]
                       Unresolved local var: RwUInt32 curWidth@[???]
                       Unresolved local var: RwUInt32 curMip@[???]
                       Unresolved local var: RwUInt32 curHeight@[???] */
        uVar7 = raster->height;
                    /* Begin: inline RwUInt32 GetMipSize(RwRaster * raster, RwInt32 format, RwUInt8
                       dxtFormat, RwUInt32 width, RwUInt32 height) */
        if (local_b9 == 0) {
          uVar7 = raster->stride * uVar7;
        }
        else {
          uVar8 = raster->width;
          if (uVar8 < 5) {
            uVar8 = 4;
          }
          if (uVar7 < 5) {
            uVar7 = 4;
          }
          uVar7 = uVar7 * uVar8 >> (local_b9 == 1);
        }
        buffer = malloc((ulong)uVar7);
        RVar4 = RwStreamRead(streamIn,buffer,uVar7);
        if (RVar4 == uVar7) {
          iVar9 = 0;
          uVar8 = raster->width;
          height = raster->height;
          do {
            internalformat = 0x83f1;
            switch(*(char *)(target + 3)) {
            case '\0':
              goto switchD_003478dc_caseD_0;
            case '\x01':
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: GLenum compressedFormat@[???] */
              internalformat = 0x83f0;
              if (local_c4 != 0) {
                internalformat = 0x83f1;
              }
            default:
              break;
            case '\x03':
              internalformat = 0x83f2;
              break;
            case '\x05':
              internalformat = 0x83f3;
            }
            if (iVar9 == 0) {
                    /* Begin: inline RwUInt32 GetMipSize(RwRaster * raster, RwInt32 format, RwUInt8
                       dxtFormat, RwUInt32 width, RwUInt32 height) */
              uVar1 = uVar8;
              if (uVar8 < 5) {
                uVar1 = 4;
              }
              uVar2 = height;
              if (height < 5) {
                uVar2 = 4;
              }
              wrapped_glCompressedTexImage2D
                        (target,0,internalformat,uVar8,height,
                         uVar2 * uVar1 >> (*(char *)(target + 3) == '\x01'),buffer,false);
            }
            else {
switchD_003478dc_caseD_0:
            }
            if ((uVar8 == 1) && (height == 1)) goto LAB_00347968;
            uVar1 = height >> 1;
            uVar2 = uVar8 >> 1;
            if (height < 3) {
              uVar1 = 1;
            }
            if (uVar8 < 3) {
              uVar2 = 1;
            }
            iVar9 = iVar9 + -1;
            uVar8 = uVar2;
            height = uVar1;
          } while( true );
        }
      }
      else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwUInt8 * palette@[???] */
        pRVar6 = RwRasterLockPalette(raster,1);
        RVar4 = RwStreamRead(streamIn,pRVar6,0x400);
        if (RVar4 == 0x400) goto LAB_0034781c;
      }
    }
    else {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwUInt8 * palette@[???] */
      pRVar6 = RwRasterLockPalette(raster,1);
      RVar4 = RwStreamRead(streamIn,pRVar6,0x80);
      if (RVar4 == 0x80) {
LAB_0034781c:
        RwRasterUnlockPalette(raster);
        goto LAB_00347824;
      }
    }
  }
LAB_003479e8:
  RVar5 = 0;
LAB_003479ec:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return RVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00347968:
  free(buffer);
  RwStreamSkip(streamIn,local_b8 - uVar7);
LAB_00347984:
  texture = RwTextureCreate(raster);
  if (texture != (RwTexture *)0x0) {
    texture->filterAddressing =
         texture->filterAddressing & 0xffff0000 | local_ac & 0xff | local_ac & 0xf00 |
         local_ac & 0xf000;
    RwTextureSetName(texture,aRStack_a8);
    RwTextureSetMaskName(texture,aRStack_88);
    RVar5 = 1;
    *(RwTexture **)textureIn = texture;
    goto LAB_003479ec;
  }
  RwRasterDestroy(raster);
  goto LAB_003479e8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3476c0` | **CALLOTHER** | `(unique, 0x100000ab, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3476c4` | **INT_ADD** | `(unique, 0x1000020e, 8)` | `(unique, 0x100000ab, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3476c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3476c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000020e, 8)` | Type cast without changing bit representation |
| 4 | `0x3476c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3476d4` | **INT_OR** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000216, 8), (const, 0x4, 8)` | Bitwise OR |
| 6 | `0x3476d4` | **CAST** | `(unique, 0x10000216, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7 | `0x3476d4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000021e, 8)` | Type cast without changing bit representation |
| 8 | `0x3476e4` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 9 | `0x3476e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 10 | `0x3476e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3476e8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3476e8` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 2)` | `(stack, 0xffffffffffffff3e, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3476e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3476e8` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3476e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3476e8` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3476e8` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3476e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3476e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3476e8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3476e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3476e8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3476ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x44, 4)` | Integer equality comparison (==) |
| 24 | `0x3476f0` | **CBRANCH** | `` | `(ram, 0x3479e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3476f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x347700` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 27 | `0x347700` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x347700` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x347700` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 2)` | `(stack, 0xffffffffffffff3e, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x347700` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x347700` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x347700` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x347700` | **INDIRECT** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x347700` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x347700` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x347700` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x347700` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x347700` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x347700` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x347704` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| 41 | `0x347708` | **CBRANCH** | `` | `(ram, 0x3479e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x347710` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 43 | `0x347714` | **CBRANCH** | `` | `(ram, 0x34773c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x347718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0xf, 1)` | Integer equality comparison (==) |
| 45 | `0x34771c` | **CBRANCH** | `` | `(ram, 0x347744, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x34772c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8500, 4)` | Integer inequality comparison (!=) |
| 47 | `0x347734` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x347734` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 49 | `0x347734` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 50 | `0x34773c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x347740` | **BRANCH** | `` | `(ram, 0x347750, 1)` | Unconditional jump to target address |
| 52 | `0x347744` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 1), (stack, 0xffffffffffffff47, 1)` | Unsigned integer less-than (<) |
| 53 | `0x347748` | **CBRANCH** | `` | `(ram, 0x347754, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 54 | `0x34774c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 55 | `0x347754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (register, 0x4040, 1), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x34776c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x4048, 4)` | Bitwise OR |
| 57 | `0x34776c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff46, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x347770` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff3e, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 59 | `0x347770` | **CBRANCH** | `` | `(ram, 0x347790, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x347770` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(stack, 0xffffffffffffff40, 2)` | Zero-extend integer to a larger bit-width |
| 61 | `0x347770` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(stack, 0xffffffffffffff42, 2)` | Zero-extend integer to a larger bit-width |
| 62 | `0x347770` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(stack, 0xffffffffffffff44, 1)` | Zero-extend integer to a larger bit-width |
| 63 | `0x347774` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x5a100, 4), (const, 0x80, 4)` | Bitwise OR |
| 64 | `0x347778` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 65 | `0x347778` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x347778` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x347778` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 2)` | `(stack, 0xffffffffffffff3e, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x347778` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x347778` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x347778` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x347778` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x347778` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x347778` | **SUBPIECE** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x347778` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x347780` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x347780` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x347784` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7f, 1)` | Bitwise AND |
| 78 | `0x347788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 79 | `0x347788` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x347788` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x34778c` | **BRANCH** | `` | `(ram, 0x34779c, 1)` | Unconditional jump to target address |
| 82 | `0x347790` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 83 | `0x347790` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x347790` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x347790` | **INDIRECT** | `(stack, 0xffffffffffffff3e, 2)` | `(stack, 0xffffffffffffff3e, 2), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x347790` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x347790` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x347790` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x347790` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x347790` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x347790` | **SUBPIECE** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x347790` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x347798` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 94 | `0x347798` | **CBRANCH** | `` | `(ram, 0x3479ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x347798` | **COPY** | `(unique, 0x10000137, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 96 | `0x34779c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x34779c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x34779c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x34779c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x34779c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x34779c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x34779c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x34779c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x34779c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3e, 1)` | `(stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x34779c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3477a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x990108, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x3477ac` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3477ac` | **INT_ADD** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000226, 8), (register, 0x4040, 8)` | Integer addition |
| 109 | `0x3477ac` | **CAST** | `(unique, 0x10000226, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 110 | `0x3477ac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000022e, 8)` | Type cast without changing bit representation |
| 111 | `0x3477b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000236, 8), (stack, 0xffffffffffffff4...` | Store value to memory address |
| 112 | `0x3477b0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3477b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x3477b0` | **CAST** | `(unique, 0x10000236, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 115 | `0x3477b4` | **SUBPIECE** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x3477b8` | **INT_ADD** | `(unique, 0x10000246, 8)` | `(unique, 0x1000023e, 8), (const, 0x1a, 8)` | Integer addition |
| 117 | `0x3477b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff3c, 1)` | Store value to memory address |
| 118 | `0x3477b8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3477b8` | **CAST** | `(unique, 0x1000023e, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 120 | `0x3477b8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000246, 8)` | Type cast without changing bit representation |
| 121 | `0x3477c0` | **INT_ADD** | `(unique, 0x10000256, 8)` | `(unique, 0x1000024e, 8), (const, 0x19, 8)` | Integer addition |
| 122 | `0x3477c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff3e, 1)` | Store value to memory address |
| 123 | `0x3477c0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3477c0` | **CAST** | `(unique, 0x1000024e, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 125 | `0x3477c0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000256, 8)` | Type cast without changing bit representation |
| 126 | `0x3477c8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x3477c8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 128 | `0x3477c8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 129 | `0x3477c8` | **CBRANCH** | `` | `(ram, 0x3477f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3477cc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 131 | `0x3477cc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 132 | `0x3477cc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 133 | `0x3477cc` | **CBRANCH** | `` | `(ram, 0x347824, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 134 | `0x3477d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e9d0, 8), (register, 0x40a8, 8), (const, 0x1, 4)` | Direct function call |
| 135 | `0x3477d8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3477d8` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3477d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3477d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3477d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3477d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3477d8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3477e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 143 | `0x3477e8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3477e8` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3477e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3477e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3477e8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3477e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3477e8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3477ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x400, 4)` | Integer equality comparison (==) |
| 151 | `0x3477f0` | **CBRANCH** | `` | `(ram, 0x34781c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x347800` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e9d0, 8), (register, 0x40a8, 8), (const, 0x1, 4)` | Direct function call |
| 153 | `0x347800` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x347800` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x347800` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x347800` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x347800` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x347800` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x347800` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x347810` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 161 | `0x347810` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x347810` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x347810` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x347810` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x347810` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x347810` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x347810` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x347814` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x80, 4)` | Integer equality comparison (==) |
| 169 | `0x347818` | **CBRANCH** | `` | `(ram, 0x3479e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x34781c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x34781c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x34781c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x34781c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x34781c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x34781c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x34781c` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x347820` | **CALL** | `` | `(ram, 0x32df60, 8), (register, 0x40a8, 8)` | Direct function call |
| 178 | `0x347820` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x347820` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x347820` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x347820` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x347820` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x347820` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x347820` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x347824` | **INT_ADD** | `(unique, 0x10000266, 8)` | `(unique, 0x1000025e, 8), (const, 0x19, 8)` | Integer addition |
| 186 | `0x347824` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 187 | `0x347824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x347824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x347824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x347824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x347824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x347824` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x347824` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x347824` | **CAST** | `(unique, 0x1000025e, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 195 | `0x347824` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000266, 8)` | Type cast without changing bit representation |
| 196 | `0x347828` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 197 | `0x347828` | **CBRANCH** | `` | `(ram, 0x347984, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 198 | `0x347830` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x347830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x347834` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 201 | `0x347834` | **CBRANCH** | `` | `(ram, 0x347864, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 202 | `0x347838` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 203 | `0x347838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x34783c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 205 | `0x34784c` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 206 | `0x34784c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 207 | `0x34784c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 208 | `0x34784c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x347854` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 210 | `0x347854` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 211 | `0x347854` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 212 | `0x347854` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x347858` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 214 | `0x34785c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x55e00, 4), (register, 0x108, 1)` | Unsigned (logical) right bit shift |
| 215 | `0x347860` | **BRANCH** | `` | `(ram, 0x34786c, 1)` | Unconditional jump to target address |
| 216 | `0x347864` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 217 | `0x347864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x347868` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 219 | `0x34786c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 220 | `0x34786c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x50400, 4), (unique, 0x55e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x347870` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 222 | `0x347870` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x347870` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x347870` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x347870` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x347870` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x347870` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x347870` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x347884` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 230 | `0x347884` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x347884` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x347884` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x347884` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x347884` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x347884` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x347884` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x347888` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x40b8, 4)` | Integer equality comparison (==) |
| 238 | `0x34788c` | **CBRANCH** | `` | `(ram, 0x3479e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 239 | `0x347894` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 240 | `0x347894` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 241 | `0x347894` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x347894` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x40a8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x34789c` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 244 | `0x3478a4` | **BRANCH** | `` | `(ram, 0x3478c4, 1)` | Unconditional jump to target address |
| 245 | `0x3478a4` | **COPY** | `(unique, 0x100001fe, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 246 | `0x3478a4` | **COPY** | `(unique, 0x10000206, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 247 | `0x3478a8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 248 | `0x3478b0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 249 | `0x3478b4` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x40d0, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 250 | `0x3478b4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 251 | `0x3478b4` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 252 | `0x3478b4` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3478bc` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x40c8, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 254 | `0x3478bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 255 | `0x3478bc` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 256 | `0x3478bc` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x50c00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3478c0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40e0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 258 | `0x3478c0` | **COPY** | `(unique, 0x10000202, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 259 | `0x3478c0` | **COPY** | `(unique, 0x1000020a, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 260 | `0x3478c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8)` | Load value from memory address |
| 261 | `0x3478c4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100001fe, 4), (unique, 0x10000202, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x3478c4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000206, 4), (unique, 0x1000020a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x3478c4` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x3478c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (unique, 0x100001cd, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3478c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (unique, 0x100001cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x3478c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x100001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x3478c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x100001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x3478c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x100001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x3478c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x100001dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x3478c4` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (unique, 0x100001e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x3478c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x3478c4` | **CAST** | `(unique, 0x1000026e, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 273 | `0x3478c8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x83f1, 4)` | Direct copy/assignment of a value |
| 274 | `0x3478dc` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 275 | `0x3478e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 276 | `0x3478ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x3478ec` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x83f1, 4)` | Direct copy/assignment of a value |
| 278 | `0x3478ec` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x83f0, 4)` | Direct copy/assignment of a value |
| 279 | `0x3478f0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3478fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 281 | `0x347900` | **CBRANCH** | `` | `(ram, 0x3478a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 282 | `0x347908` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x83f2, 4)` | Direct copy/assignment of a value |
| 283 | `0x347914` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x83f3, 4)` | Direct copy/assignment of a value |
| 284 | `0x347918` | **INT_EQUAL** | `(unique, 0x100001eb, 1)` | `(register, 0x40e0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 285 | `0x347918` | **CBRANCH** | `` | `(ram, 0x3478f4, 1), (unique, 0x100001eb, 1)` | Conditional branch based on boolean condition |
| 286 | `0x347918` | **MULTIEQUAL** | `(unique, 0x100001ec, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x34791c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 288 | `0x34792c` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x40c8, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 289 | `0x34792c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 290 | `0x34792c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001f6, 4), (unique, 0x100001fa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x34792c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 292 | `0x34792c` | **COPY** | `(unique, 0x100001f6, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 293 | `0x34792c` | **COPY** | `(unique, 0x100001fa, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 294 | `0x347934` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x40d0, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 295 | `0x347934` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 296 | `0x347934` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 297 | `0x347934` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001f2, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x347934` | **COPY** | `(unique, 0x100001f2, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 299 | `0x347938` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 300 | `0x34793c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x55e00, 4), (register, 0x108, 1)` | Unsigned (logical) right bit shift |
| 301 | `0x347958` | **CALL** | `` | `(ram, 0x321470, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique, 0...` | Direct function call |
| 302 | `0x347958` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 2)` | `(stack, 0xffffffffffffff3c, 2), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x347958` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x347958` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x347958` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x347958` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x347958` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x347958` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x34795c` | **INT_EQUAL** | `(unique, 0x100001cc, 1)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 310 | `0x347960` | **CBRANCH** | `` | `(ram, 0x3478fc, 1), (unique, 0x100001cc, 1)` | Conditional branch based on boolean condition |
| 311 | `0x347960` | **MULTIEQUAL** | `(unique, 0x100001cd, 2)` | `(stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x347960` | **MULTIEQUAL** | `(unique, 0x100001cf, 1)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x347960` | **MULTIEQUAL** | `(unique, 0x100001d0, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x347960` | **MULTIEQUAL** | `(unique, 0x100001d4, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x347960` | **MULTIEQUAL** | `(unique, 0x100001d8, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x347960` | **MULTIEQUAL** | `(unique, 0x100001dc, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x347960` | **MULTIEQUAL** | `(unique, 0x100001e4, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x34796c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 319 | `0x34796c` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(unique, 0x100001cf, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x34796c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100001d0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x34796c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100001d4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x34796c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x100001d8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x34796c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100001dc, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x34796c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(unique, 0x100001e4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x34797c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x40b8, 4)` | Integer subtraction |
| 326 | `0x347980` | **CALL** | `` | `(ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x79a00, 4)` | Direct function call |
| 327 | `0x347980` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x347980` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x347980` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x347980` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x347980` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x347984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x347984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x347984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x347984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x347984` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x347988` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f950, 8), (register, 0x40a8, 8)` | Direct function call |
| 338 | `0x347988` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x347988` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x347988` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x347988` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x347988` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x347990` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 344 | `0x347990` | **CBRANCH** | `` | `(ram, 0x3479e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 345 | `0x347994` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 346 | `0x347994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x3479a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x3479a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 349 | `0x3479a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf00, 4)` | Bitwise AND |
| 350 | `0x3479ac` | **INT_AND** | `(unique, 0x2a400, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xff, 4)` | Bitwise AND |
| 351 | `0x3479ac` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x24300, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 352 | `0x3479b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf000, 4)` | Bitwise AND |
| 353 | `0x3479b4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x2a700, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 354 | `0x3479b8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 355 | `0x3479c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 356 | `0x3479c0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x3479c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x3479c4` | **CALL** | `` | `(ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 359 | `0x3479c4` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x3479c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x3479c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x3479c4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3479c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x3479d0` | **CALL** | `` | `(ram, 0x32d470, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 365 | `0x3479d0` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x3479d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x3479d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x3479d0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x3479d4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 370 | `0x3479d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000276, 8), (register, 0x4000, 8)` | Store value to memory address |
| 371 | `0x3479d8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x3479d8` | **CAST** | `(unique, 0x10000276, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 373 | `0x3479dc` | **BRANCH** | `` | `(ram, 0x3479ec, 1)` | Unconditional jump to target address |
| 374 | `0x3479e4` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x40a8, 8)` | Direct function call |
| 375 | `0x3479e4` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x3479e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x3479e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x3479e4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x3479e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x3479e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x3479e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x3479e8` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x3479e8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 384 | `0x3479ec` | **INT_ADD** | `(unique, 0x1000027e, 8)` | `(unique, 0x100000ab, 8), (const, 0x28, 8)` | Integer addition |
| 385 | `0x3479ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 386 | `0x3479ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x3479ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x3479ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x3479ec` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x3479ec` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x10000137, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x3479ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000027e, 8)` | Type cast without changing bit representation |
| 392 | `0x3479f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 393 | `0x3479f8` | **CBRANCH** | `` | `(ram, 0x347a1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 394 | `0x347a18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 395 | `0x347a18` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 396 | `0x347a18` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 397 | `0x347a1c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 398 | `0x347a1c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 399 | `0x347a1c` | **INDIRECT** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x347a1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x347a1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x347a1c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x347a1c` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |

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
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 653 | 1030 | 377 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 1043 | 2937 | 1894 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 588 | 1043 | 455 |
| uVar1 | (unique, 0x50c00, 4) | ? | — | 569 | 1043 | 474 |
| uVar1 | (unique, 0x100001f6, 4) | ? | — | 1030 | 2932 | 1902 |
| uVar1 | (unique, 0x100001fa, 4) | ? | — | 1030 | 2933 | 1903 |
| target | (unique, 0x24100, 8) | ? | — | 668 | 2948 | 2280 |
| lVar3 | (unique, 0x100000ab, 8) | ? | — | 45 | 798 | 753 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 653 | 1027 | 374 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 651 | 1027 | 376 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 1041 | 2935 | 1894 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 605 | 1041 | 436 |
| uVar2 | (unique, 0x50c00, 4) | ? | — | 581 | 1041 | 460 |
| uVar2 | (unique, 0x100001f2, 4) | ? | — | 1027 | 2931 | 1904 |
| height | (unique, 0x10000206, 4) | ? | — | 2074 | 2936 | 862 |
| height | (unique, 0x1000020a, 4) | ? | — | 2074 | 2937 | 863 |
| height | (register, 0x40d0, 4) | ? | — | 481 | 2931 | 2450 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 382 | 1035 | 653 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 364 | 1035 | 671 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 336 | 1035 | 699 |
| uVar8 | (unique, 0x100001fe, 4) | ? | — | 2070 | 2934 | 864 |
| uVar8 | (unique, 0x10000202, 4) | ? | — | 2070 | 2935 | 865 |
| uVar8 | (register, 0x40c8, 4) | ? | — | 581 | 2932 | 2351 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 607 | 2077 | 1470 |
| iVar9 | (register, 0x40e0, 4) | ? | — | 607 | 2077 | 1470 |
| iVar9 | (register, 0x40e0, 4) | ? | — | 2076 | 2077 | 1 |
| texture | (register, 0x4000, 8) | ? | — | 505 | 2912 | 2407 |
| buffer | (register, 0x4000, 8) | ? | — | 391 | 668 | 277 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 382 | 1033 | 651 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 380 | 1033 | 653 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 331 | 1033 | 702 |
| uVar7 | (unique, 0x50400, 4) | ? | — | 386 | 2062 | 1676 |
| uVar7 | (unique, 0x55e00, 4) | ? | — | 684 | 2062 | 1378 |
| uVar7 | (register, 0x40b8, 4) | ? | — | 389 | 2062 | 1673 |
| internalformat | (unique, 0x34700, 4) | ? | — | 752 | 2087 | 1335 |
| internalformat | (unique, 0x100001ec, 4) | ? | — | 668 | 2928 | 2260 |
| internalformat | (register, 0x4010, 4) | ? | — | 2090 | 2928 | 838 |
| internalformat | (register, 0x4010, 4) | ? | — | 2089 | 2928 | 839 |
| internalformat | (register, 0x4010, 4) | ? | — | 2087 | 2928 | 841 |
| internalformat | (register, 0x4010, 4) | ? | — | 2087 | 2091 | 4 |
| internalformat | (register, 0x4048, 4) | ? | — | 1826 | 2087 | 261 |
| RVar5 | (unique, 0x10000137, 4) | ? | — | 2895 | 2896 | 1 |
| RVar5 | (register, 0x4000, 4) | ? | — | 1470 | 2896 | 1426 |
| RVar5 | (register, 0x4000, 4) | ? | — | 2893 | 2896 | 3 |
| RVar5 | (register, 0x4000, 4) | ? | — | 2894 | 2896 | 2 |
| RVar4 | (register, 0x4000, 4) | ? | — | 65 | 71 | 6 |
| RVar4 | (register, 0x4000, 4) | ? | — | 88 | 94 | 6 |
| RVar4 | (register, 0x4000, 4) | ? | — | 694 | 700 | 6 |
| RVar4 | (register, 0x4000, 4) | ? | — | 240 | 246 | 6 |
| RVar4 | (register, 0x4000, 4) | ? | — | 397 | 402 | 5 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 689 | 694 | 5 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 235 | 240 | 5 |
| raster | (register, 0x4000, 8) | ? | — | 177 | 2900 | 2723 |
| raster | (register, 0x4000, 8) | ? | — | 708 | 1938 | 1230 |
| raster | (register, 0x40a8, 8) | ? | — | 235 | 2908 | 2673 |
| local_c2 | (stack, 0xffffffffffffff3e, 2) | ? | — | 2207 | 2207 | 0 |
| local_c2 | (stack, 0xffffffffffffff3e, 2) | ? | — | 2207 | 2208 | 1 |
| local_c2 | (stack, 0xffffffffffffff3e, 2) | ? | — | 172 | 2210 | 2038 |
| local_c2 | (stack, 0xffffffffffffff3e, 2) | ? | — | 2210 | 2834 | 624 |
| local_c2 | (stack, 0xffffffffffffff3e, 2) | ? | — | 2209 | 2835 | 626 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 2235 | 2235 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 2235 | 2236 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 2) | ? | — | 2026 | 2236 | 210 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2149 | 2149 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2149 | 2150 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 138 | 2152 | 2014 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2152 | 2176 | 24 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 2151 | 2176 | 25 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 222 | 2176 | 1954 |
| local_c4 | (unique, 0x100001cd, 2) | ? | — | 2200 | 2917 | 717 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 2178 | 2178 | 0 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 2178 | 2179 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 2179 | 2181 | 2 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 2181 | 2205 | 24 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 2180 | 2205 | 25 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 2177 | 2205 | 28 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 2184 | 2185 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 2185 | 2203 | 18 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 2182 | 2183 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 2183 | 2203 | 20 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 2186 | 2203 | 17 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 2186 | 2204 | 18 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 2187 | 2204 | 17 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 2187 | 2188 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 2188 | 2200 | 12 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 742 | 2917 | 2175 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | ? | — | 2189 | 2917 | 728 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 2319 | 2319 | 0 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 2319 | 2320 | 1 |
| local_ba | (stack, 0xffffffffffffff46, 1) | ? | — | 1807 | 2320 | 513 |
| local_b9 | (unique, 0x3b200, 1) | ? | — | 2375 | 2854 | 479 |
| local_b9 | (unique, 0x100001cf, 1) | ? | — | 2359 | 2918 | 559 |
| local_b9 | (register, 0x4040, 1) | ? | — | 2375 | 2831 | 456 |
| local_b9 | (register, 0x4040, 1) | ? | — | 2375 | 2832 | 457 |
| local_b9 | (register, 0x4040, 1) | ? | — | 2375 | 2853 | 478 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2347 | 2347 | 0 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2347 | 2371 | 24 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 109 | 2375 | 2266 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2349 | 2375 | 26 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2350 | 2374 | 24 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2349 | 2374 | 25 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 206 | 2374 | 2168 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2353 | 2354 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2354 | 2372 | 18 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2351 | 2352 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2352 | 2372 | 20 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2355 | 2372 | 17 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2355 | 2373 | 18 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 333 | 2373 | 2040 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2356 | 2357 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2357 | 2371 | 14 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2358 | 2918 | 560 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2358 | 2918 | 560 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2359 | 2360 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2360 | 2368 | 8 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2361 | 2368 | 7 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2361 | 2363 | 2 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2363 | 2364 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2364 | 2370 | 6 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2362 | 2371 | 9 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2370 | 2371 | 1 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2365 | 2370 | 5 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | ? | — | 2365 | 2365 | 0 |
| streamIn | (register, 0x4000, 8) | ? | — | 65 | 694 | 629 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 2263 | 2263 | 0 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 2263 | 2264 | 1 |
| local_be | (stack, 0xffffffffffffff42, 2) | ? | — | 2027 | 2264 | 237 |
| textureIn | (register, 0x4008, 8) | ? | — | 2951 | 2951 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 2291 | 2291 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 2291 | 2292 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 1) | ? | — | 2028 | 2292 | 264 |
| local_ac | (unique, 0x100001d8, 4) | ? | — | 2444 | 2921 | 477 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2432 | 2432 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2432 | 2433 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2433 | 2435 | 2 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2435 | 2459 | 24 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2434 | 2459 | 25 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2436 | 2459 | 23 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2438 | 2439 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2439 | 2457 | 18 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2436 | 2437 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2437 | 2457 | 20 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2440 | 2457 | 17 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2440 | 2458 | 18 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2441 | 2458 | 17 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2441 | 2442 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2442 | 2454 | 12 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2443 | 2921 | 478 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2443 | 2921 | 478 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2444 | 2445 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2445 | 2453 | 8 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 2446 | 2453 | 7 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 531 | 2446 | 1915 |
| local_68 | (unique, 0x100001dc, 8) | ? | — | 2472 | 2922 | 450 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 2460 | 2414 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2460 | 2484 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2461 | 2484 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2463 | 2487 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2462 | 2487 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2464 | 2487 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2466 | 2467 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2467 | 2485 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2464 | 2465 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2465 | 2485 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2468 | 2485 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2468 | 2486 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2469 | 2486 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2469 | 2470 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2470 | 2484 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2471 | 2922 | 451 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2471 | 2922 | 451 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2472 | 2473 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2473 | 2481 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2474 | 2481 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2474 | 2476 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2476 | 2477 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2477 | 2483 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2475 | 2484 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2483 | 2484 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 263 | 2483 | 2220 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2478 | 2478 | 0 |
| local_b8 | (unique, 0x100001d0, 4) | ? | — | 2388 | 2919 | 531 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2376 | 2376 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2376 | 2377 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2377 | 2379 | 2 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2379 | 2403 | 24 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2378 | 2403 | 25 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2380 | 2403 | 23 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2382 | 2383 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2383 | 2401 | 18 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2380 | 2381 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2381 | 2401 | 20 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2384 | 2401 | 17 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2384 | 2402 | 18 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2385 | 2402 | 17 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2385 | 2386 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2386 | 2398 | 12 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2387 | 2919 | 532 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 2387 | 2919 | 532 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 499 | 2388 | 1889 |
| local_b0 | (unique, 0x100001d4, 4) | ? | — | 2416 | 2920 | 504 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 63 | 2404 | 2341 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2404 | 2428 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2405 | 2428 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2407 | 2431 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2406 | 2431 | 25 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2408 | 2431 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2410 | 2411 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2411 | 2429 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2408 | 2409 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2409 | 2429 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2412 | 2429 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2412 | 2430 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2413 | 2430 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2413 | 2414 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2414 | 2428 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2415 | 2920 | 505 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2415 | 2920 | 505 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2416 | 2417 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2417 | 2425 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2418 | 2425 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2418 | 2420 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2420 | 2421 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2421 | 2427 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2419 | 2428 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2427 | 2428 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2422 | 2427 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2422 | 2422 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| streamIn | void * | 1 |
| textureIn | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar5 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar5 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar5 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar4 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar4 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar4 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar4 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar4 | typedef RwUInt32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x34792c | INT_MULT@0x347938 |
| uVar1 | (unique, 0x3c500, 4) | 0x3478b4 | COPY@0x3478c0 |
| uVar2 | (unique, 0x3b200, 4) | 0x347934 | INT_MULT@0x347938 |
| uVar2 | (unique, 0x3c500, 4) | 0x3478bc | COPY@0x3478c0 |
| height | (register, 0x40d0, 4) | 0x3478c4 | INT_LESS@0x347934, COPY@0x347934, CALL@0x347958, INT_EQUAL@0x3478fc, INT_RIGHT@0x3478a8... |
| uVar8 | (unique, 0x3b200, 4) | 0x34784c | INT_MULT@0x347858 |
| uVar8 | (register, 0x40c8, 4) | 0x3478c4 | INT_LESS@0x34792c, COPY@0x34792c, CALL@0x347958, INT_EQUAL@0x34795c, INT_RIGHT@0x3478b0... |
| iVar9 | (register, 0x40e0, 4) | 0x3478c4 | INT_EQUAL@0x347918, INT_ADD@0x3478c0 |
| uVar7 | (unique, 0x3b200, 4) | 0x347854 | INT_MULT@0x347858 |
| uVar7 | (register, 0x40b8, 4) | 0x34786c | INT_ZEXT@0x34786c, CALL@0x347884, INT_EQUAL@0x347888, INT_SUB@0x34797c |
| internalformat | (unique, 0x100001ec, 4) | 0x347918 | CALL@0x347958 |
| internalformat | (register, 0x4010, 4) | 0x3478f0 | MULTIEQUAL@0x347918 |
| RVar5 | (register, 0x4000, 4) | 0x3479ec | COPY@0x347a18 |
| raster | (register, 0x40a8, 8) | 0x34779c | PTRSUB@0x3477ac, CALL@0x347800, CALL@0x3477d8, CALL@0x347820, PTRSUB@0x347830, PTRSUB@0... |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x34779c | INT_RIGHT@0x3477c8, INT_RIGHT@0x3477cc |
| local_c4 | (unique, 0x100001cd, 2) | 0x347960 | MULTIEQUAL@0x3478c4 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | 0x34779c | SUBPIECE@0x3477b4, INDIRECT@0x347800, INDIRECT@0x3477d8, MULTIEQUAL@0x347824 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | 0x34781c | INDIRECT@0x347820 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | 0x347824 | INDIRECT@0x347870 |
| local_c4 | (stack, 0xffffffffffffff3c, 2) | 0x3478c4 | INT_NOTEQUAL@0x3478e4, INDIRECT@0x347958, MULTIEQUAL@0x347960 |
| local_b9 | (unique, 0x100001cf, 1) | 0x347960 | MULTIEQUAL@0x3478c4, INDIRECT@0x34796c |
| local_b9 | (stack, 0xffffffffffffff47, 1) | 0x347754 | INDIRECT@0x347790, INDIRECT@0x347778 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | 0x34779c | STORE@0x3477b0, INDIRECT@0x347800, INDIRECT@0x3477d8, MULTIEQUAL@0x347824 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | 0x34781c | INDIRECT@0x347820 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | 0x347824 | INT_EQUAL@0x347834, INT_EQUAL@0x34783c, INDIRECT@0x347870, MULTIEQUAL@0x347984 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | 0x3478c4 | INDIRECT@0x347958, MULTIEQUAL@0x347960 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | 0x347984 | INDIRECT@0x347988 |
| local_b9 | (stack, 0xffffffffffffff47, 1) | 0x3479e8 | MULTIEQUAL@0x3479ec |
| local_b9 | (stack, 0xffffffffffffff47, 1) | 0x3479ec | INDIRECT@0x347a1c |
| local_ac | (unique, 0x100001d8, 4) | 0x347960 | MULTIEQUAL@0x3478c4, INDIRECT@0x34796c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x34779c | INDIRECT@0x347800, INDIRECT@0x3477d8, MULTIEQUAL@0x347824 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x34781c | INDIRECT@0x347820 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x347824 | INDIRECT@0x347870, MULTIEQUAL@0x347984 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x3478c4 | INDIRECT@0x347958, MULTIEQUAL@0x347960 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x347984 | INDIRECT@0x347988 |
| local_68 | (unique, 0x100001dc, 8) | 0x347960 | MULTIEQUAL@0x3478c4, INDIRECT@0x34796c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x34779c | INDIRECT@0x347800, INDIRECT@0x3477d8, MULTIEQUAL@0x347824 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x34781c | INDIRECT@0x347820 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x347824 | INDIRECT@0x347870, MULTIEQUAL@0x347984 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3478c4 | INDIRECT@0x347958, MULTIEQUAL@0x347960 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x347984 | INDIRECT@0x347988 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3479e8 | MULTIEQUAL@0x3479ec |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3479ec | INT_EQUAL@0x3479f4, INDIRECT@0x347a1c |
| local_b8 | (unique, 0x100001d0, 4) | 0x347960 | MULTIEQUAL@0x3478c4, INDIRECT@0x34796c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x34779c | INDIRECT@0x347800, INDIRECT@0x3477d8, MULTIEQUAL@0x347824 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x34781c | INDIRECT@0x347820 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x347824 | INDIRECT@0x347870 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x3478c4 | INDIRECT@0x347958, MULTIEQUAL@0x347960 |
| local_b0 | (unique, 0x100001d4, 4) | 0x347960 | MULTIEQUAL@0x3478c4, INDIRECT@0x34796c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x34779c | INDIRECT@0x347800, INDIRECT@0x3477d8, MULTIEQUAL@0x347824 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x34781c | INDIRECT@0x347820 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x347824 | INDIRECT@0x347870, MULTIEQUAL@0x347984 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3478c4 | INDIRECT@0x347958, MULTIEQUAL@0x347960 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x347984 | INDIRECT@0x347988 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3479e8 | MULTIEQUAL@0x3479ec |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3479ec | INDIRECT@0x347a1c |

### SSA Def-Use Graph

Nodes: 228 | Edges: 560

## Decompiler AST

Nodes: 864 | Edges: 863

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3476a0 | — |
| block_1 | BlockNode | B1 | 0x3476f4 | — |
| block_2 | BlockNode | B2 | 0x34770c | — |
| block_3 | BlockNode | B3 | 0x34773c | — |
| block_4 | BlockNode | B4 | 0x347718 | — |
| block_5 | BlockNode | B5 | 0x347720 | — |
| block_6 | BlockNode | B6 | 0x347734 | — |
| block_7 | BlockNode | B7 | 0x347744 | — |
| block_8 | BlockNode | B8 | 0x34774c | — |
| block_9 | BlockNode | B9 | 0x347754 | — |
| block_10 | BlockNode | B10 | 0x347790 | — |
| block_11 | BlockNode | B11 | 0x347774 | — |
| block_12 | BlockNode | B12 | 0x34779c | — |
| block_13 | BlockNode | B13 | 0x3477f8 | — |
| block_14 | BlockNode | B14 | 0x3477cc | — |
| block_15 | BlockNode | B15 | 0x3477d0 | — |
| block_16 | BlockNode | B16 | 0x34781c | — |
| block_17 | BlockNode | B17 | 0x347824 | — |
| block_18 | BlockNode | B18 | 0x34782c | — |
| block_19 | BlockNode | B19 | 0x347864 | — |
| block_20 | BlockNode | B20 | 0x347838 | — |
| block_21 | BlockNode | B21 | 0x34784c | — |
| block_22 | BlockNode | B22 | 0x34784c | — |
| block_23 | BlockNode | B23 | 0x347854 | — |
| block_24 | BlockNode | B24 | 0x347854 | — |
| block_25 | BlockNode | B25 | 0x34786c | — |
| block_26 | BlockNode | B26 | 0x347890 | — |
| block_27 | BlockNode | B27 | 0x3478c4 | — |
| block_28 | BlockNode | B28 | 0x347914 | — |
| block_29 | BlockNode | B29 | 0x347908 | — |
| block_30 | BlockNode | B30 | 0x3478e0 | — |
| block_31 | BlockNode | B31 | 0x3478ec | — |
| block_32 | BlockNode | B32 | 0x3478f0 | — |
| block_33 | BlockNode | B33 | 0x347918 | — |
| block_34 | BlockNode | B34 | 0x34791c | — |
| block_35 | BlockNode | B35 | 0x34792c | — |
| block_36 | BlockNode | B36 | 0x34792c | — |
| block_37 | BlockNode | B37 | 0x347934 | — |
| block_38 | BlockNode | B38 | 0x347934 | — |
| block_39 | BlockNode | B39 | 0x3478f4 | — |
| block_40 | BlockNode | B40 | 0x347960 | — |
| block_41 | BlockNode | B41 | 0x3478fc | — |
| block_42 | BlockNode | B42 | 0x347904 | — |
| block_43 | BlockNode | B43 | 0x347984 | — |
| block_44 | BlockNode | B44 | 0x347994 | — |
| block_45 | BlockNode | B45 | 0x3479e0 | — |
| block_46 | BlockNode | B46 | 0x3478a8 | — |
| block_47 | BlockNode | B47 | 0x3478b4 | — |
| block_48 | BlockNode | B48 | 0x3478b4 | — |
| block_49 | BlockNode | B49 | 0x3478bc | — |
| block_50 | BlockNode | B50 | 0x3478bc | — |
| block_51 | BlockNode | B51 | 0x3479e8 | — |
| block_52 | BlockNode | B52 | 0x3479ec | — |
| block_53 | BlockNode | B53 | 0x347a1c | — |
| block_54 | BlockNode | B54 | 0x3479fc | — |
| stmt_0 | StmtNode | call | 0x3476c0 | 0 |
| expr_1 | ExprNode | (unique, 0x100000ab, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3476c4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x100000ab, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3476c4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3476c4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3476c8 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3476d4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000216, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3476d4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000216, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3476d4 | 7 |
| expr_15 | ExprNode | (register, 0x4008, 8) (unique, 0x1000021e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3476e4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x5, 4) | — | — |
| stmt_18 | StmtNode | call | 0x3476e8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x3476e8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x41, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3476e8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff3c, 2) (stack, 0xffffffffffffff3c, 2), (const, 0x41, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3476e8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff3e, 2) (stack, 0xffffffffffffff3e, 2), (const, 0x41, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3476e8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff40, 2) (stack, 0xffffffffffffff40, 2), (const, 0x41, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3476e8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff42, 2) (stack, 0xffffffffffffff42, 2), (const, 0x41, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3476e8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff44, 1) (stack, 0xffffffffffffff44, 1), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3476e8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff46, 1) (stack, 0xffffffffffffff46, 1), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3476e8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3476e8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3476e8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x41, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3476e8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x41, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3476e8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x41, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3476e8 | 22 |
| expr_45 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x41, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3476ec | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x44, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3476f0 | 24 |
| expr_49 | ExprNode | None (ram, 0x3479e8, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3476f4 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_52 | StmtNode | call | 0x347700 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_54 | StmtNode | assignment | 0x347700 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x58, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x347700 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff3c, 2) (stack, 0xffffffffffffff3c, 2), (const, 0x58, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x347700 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff3e, 2) (stack, 0xffffffffffffff3e, 2), (const, 0x58, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x347700 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff40, 2) (stack, 0xffffffffffffff40, 2), (const, 0x58, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x347700 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff42, 2) (stack, 0xffffffffffffff42, 2), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x347700 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff44, 1) (stack, 0xffffffffffffff44, 1), (const, 0x58, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x347700 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff46, 1) (stack, 0xffffffffffffff46, 1), (const, 0x58, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x347700 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (const, 0x58, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x347700 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x58, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x347700 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x58, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x347700 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x58, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x347700 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x58, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x347700 | 39 |
| expr_79 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x58, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x347704 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x14, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x347708 | 41 |
| expr_83 | ExprNode | None (ram, 0x3479e8, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x347710 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff47, 1), (const, 0xc, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x347714 | 43 |
| expr_87 | ExprNode | None (ram, 0x34773c, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x347718 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff47, 1), (const, 0xf, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x34771c | 45 |
| expr_91 | ExprNode | None (ram, 0x347744, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x34772c | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff38, 4), (const, 0x8500, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x347734 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x347734 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 1) (const, 0x5, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x347734 | 49 |
| expr_99 | ExprNode | (unique, 0x3b200, 1) (const, 0x3, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x34773c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x347740 | 51 |
| expr_103 | ExprNode | None (ram, 0x347750, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x347744 | 52 |
| expr_105 | ExprNode | (register, 0x105, 1) (const, 0x1, 1), (stack, 0xffffffffffffff47, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x347748 | 53 |
| expr_107 | ExprNode | None (ram, 0x347754, 1), (register, 0x105, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x34774c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 1) (const, 0x5, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x347754 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (register, 0x4... | — | — |
| stmt_112 | StmtNode | assignment | 0x34776c | 56 |
| expr_113 | ExprNode | (unique, 0x5a100, 4) (stack, 0xffffffffffffff38, 4), (register, 0x4048, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34776c | 57 |
| expr_115 | ExprNode | (register, 0x4048, 4) (stack, 0xffffffffffffff46, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x347770 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff3e, 2), (const, 0x0, 2) | — | — |
| stmt_118 | StmtNode | branch | 0x347770 | 59 |
| expr_119 | ExprNode | None (ram, 0x347790, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x347770 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (stack, 0xffffffffffffff40, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x347770 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 4) (stack, 0xffffffffffffff42, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x347770 | 62 |
| expr_125 | ExprNode | (register, 0x4010, 4) (stack, 0xffffffffffffff44, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x347774 | 63 |
| expr_127 | ExprNode | (unique, 0x59b00, 4) (unique, 0x5a100, 4), (const, 0x80, 4) | — | — |
| stmt_128 | StmtNode | call | 0x347778 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x347778 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xb1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x347778 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff3c, 2) (stack, 0xffffffffffffff3c, 2), (const, 0xb1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x347778 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff3e, 2) (stack, 0xffffffffffffff3e, 2), (const, 0xb1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x347778 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (const, 0xb1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x347778 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xb1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x347778 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xb1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x347778 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xb1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x347778 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x347778 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff3e, 1) (stack, 0xffffffffffffff3e, 2), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x347778 | 74 |
| expr_149 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xb1, 4) | — | — |
| stmt_150 | StmtNode | load | 0x347780 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x347780 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x347784 | 77 |
| expr_155 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7f, 1) | — | — |
| stmt_156 | StmtNode | store | 0x347788 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x347788 | 79 |
| expr_159 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xba, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x347788 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x34778c | 81 |
| expr_163 | ExprNode | None (ram, 0x34779c, 1) | — | — |
| stmt_164 | StmtNode | call | 0x347790 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x347790 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x2c4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x347790 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff3c, 2) (stack, 0xffffffffffffff3c, 2), (const, 0x2c4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x347790 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff3e, 2) (stack, 0xffffffffffffff3e, 2), (const, 0x2c4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x347790 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (const, 0x2c4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x347790 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x2c4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x347790 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x2c4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x347790 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x2c4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x347790 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x2c4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x347790 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff3e, 1) (stack, 0xffffffffffffff3e, 2), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x347790 | 92 |
| expr_185 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x2c4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x347798 | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x347798 | 94 |
| expr_189 | ExprNode | None (ram, 0x3479ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x347798 | 95 |
| expr_191 | ExprNode | (unique, 0x10000137, 4) (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x34779c | 96 |
| expr_193 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x34779c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x34779c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff3c, 2) (stack, 0xffffffffffffff3c, 2), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x34779c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x34779c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x34779c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x34779c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x34779c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x34779c | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff3e, 1) (stack, 0xffffffffffffff3e, 1), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x34779c | 105 |
| expr_211 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3477a8 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (ram, 0x990108, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3477ac | 107 |
| expr_215 | ExprNode | (unique, 0x1000015f, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3477ac | 108 |
| expr_217 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000226, 8), (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3477ac | 109 |
| expr_219 | ExprNode | (unique, 0x10000226, 8) (unique, 0x1000015f, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3477ac | 110 |
| expr_221 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000022e, 8) | — | — |
| stmt_222 | StmtNode | store | 0x3477b0 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000236, 8), (stack, 0xffffffffffffff47, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3477b0 | 112 |
| expr_225 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xce, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3477b0 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3477b0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000236, 8) (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3477b4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff3c, 1) (stack, 0xffffffffffffff3c, 2), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3477b8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000246, 8) (unique, 0x1000023e, 8), (const, 0x1a, 8) | — | — |
| stmt_234 | StmtNode | store | 0x3477b8 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff3c, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3477b8 | 118 |
| expr_237 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xd4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3477b8 | 119 |
| expr_239 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x24100, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3477b8 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000246, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3477c0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000256, 8) (unique, 0x1000024e, 8), (const, 0x19, 8) | — | — |
| stmt_244 | StmtNode | store | 0x3477c0 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff3e, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3477c0 | 123 |
| expr_247 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xda, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3477c0 | 124 |
| expr_249 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x24100, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3477c0 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000256, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3477c8 | 126 |
| expr_253 | ExprNode | (unique, 0x30900, 4) (stack, 0xffffffffffffff38, 4), (const, 0xe, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3477c8 | 127 |
| expr_255 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3477c8 | 128 |
| expr_257 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x3477c8 | 129 |
| expr_259 | ExprNode | None (ram, 0x3477f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3477cc | 130 |
| expr_261 | ExprNode | (unique, 0x30900, 4) (stack, 0xffffffffffffff38, 4), (const, 0xd, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3477cc | 131 |
| expr_263 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3477cc | 132 |
| expr_265 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x3477cc | 133 |
| expr_267 | ExprNode | None (ram, 0x347824, 1), (unique, 0x30c00, 1) | — | — |
| stmt_268 | StmtNode | call | 0x3477d8 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (ram, 0x32e9d0, 8), (register, 0x40a8, 8), (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3477d8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff3c, 2) (stack, 0xffffffffffffff3c, 2), (const, 0xeb, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3477d8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (const, 0xeb, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3477d8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xeb, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3477d8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xeb, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3477d8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xeb, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3477d8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xeb, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3477d8 | 141 |
| expr_283 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xeb, 4) | — | — |
| stmt_284 | StmtNode | call | 0x3477e8 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_286 | StmtNode | assignment | 0x3477e8 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff3c, 2) (stack, 0xffffffffffffff3c, 2), (const, 0xf0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3477e8 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (const, 0xf0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3477e8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xf0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3477e8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xf0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3477e8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xf0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3477e8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3477e8 | 149 |
| expr_299 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0xf0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3477ec | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x400, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x3477f0 | 151 |
| expr_303 | ExprNode | None (ram, 0x34781c, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | call | 0x347800 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (ram, 0x32e9d0, 8), (register, 0x40a8, 8), (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x347800 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff3c, 2) (stack, 0xffffffffffffff3c, 2), (const, 0x2b1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x347800 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (const, 0x2b1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x347800 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x2b1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x347800 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x2b1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x347800 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x2b1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x347800 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x2b1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x347800 | 159 |
| expr_319 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x2b1, 4) | — | — |
| stmt_320 | StmtNode | call | 0x347810 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_322 | StmtNode | assignment | 0x347810 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff3c, 2) (stack, 0xffffffffffffff3c, 2), (const, 0x2b6, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x347810 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (const, 0x2b6, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x347810 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x2b6, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x347810 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x2b6, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x347810 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x2b6, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x347810 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x2b6, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x347810 | 167 |
| expr_335 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x2b6, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x347814 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x80, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x347818 | 169 |
| expr_339 | ExprNode | None (ram, 0x3479e8, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x34781c | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff3c, 2) (stack, 0xffffffffffffff3c, 2), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x34781c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x34781c | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x34781c | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x34781c | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x34781c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x34781c | 176 |
| expr_353 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_354 | StmtNode | call | 0x347820 | 177 |
| expr_355 | ExprNode | None (ram, 0x32df60, 8), (register, 0x40a8, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x347820 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff3c, 2) (stack, 0xffffffffffffff3c, 2), (const, 0x141, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x347820 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (const, 0x141, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x347820 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x141, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x347820 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x141, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x347820 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x141, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x347820 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x141, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x347820 | 184 |
| expr_369 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x141, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x347824 | 185 |
| expr_371 | ExprNode | (unique, 0x10000266, 8) (unique, 0x1000025e, 8), (const, 0x19, 8) | — | — |
| stmt_372 | StmtNode | load | 0x347824 | 186 |
| expr_373 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x347824 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff3c, 2) (stack, 0xffffffffffffff3c, 2), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x347824 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff47, 1) (stack, 0xffffffffffffff47, 1), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x347824 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x347824 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x347824 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x347824 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x347824 | 193 |
| expr_387 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x347824 | 194 |
| expr_389 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x24100, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x347824 | 195 |
| expr_391 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000266, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x347828 | 196 |
| expr_393 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_394 | StmtNode | branch | 0x347828 | 197 |
| expr_395 | ExprNode | None (ram, 0x347984, 1), (unique, 0x31300, 1) | — | — |
| stmt_396 | StmtNode | load | 0x347830 | 198 |
| expr_397 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x347830 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x1c, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x347834 | 200 |
| expr_401 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff47, 1), (const, 0x0, 1) | — | — |
| stmt_402 | StmtNode | branch | 0x347834 | 201 |
| expr_403 | ExprNode | None (ram, 0x347864, 1), (unique, 0x31500, 1) | — | — |
| stmt_404 | StmtNode | load | 0x347838 | 202 |
| expr_405 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x347838 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x34783c | 204 |
| expr_409 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff47, 1), (const, 0x1, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x34784c | 205 |
| expr_411 | ExprNode | (unique, 0x3600, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x34784c | 206 |
| expr_413 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x34784c | 207 |
| expr_415 | ExprNode | (unique, 0x3b200, 4) (const, 0x4, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x34784c | 208 |
| expr_417 | ExprNode | (unique, 0x3b200, 4) (unique, 0x48f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x347854 | 209 |
| expr_419 | ExprNode | (unique, 0x3600, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x347854 | 210 |
| expr_421 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x347854 | 211 |
| expr_423 | ExprNode | (unique, 0x3b200, 4) (const, 0x4, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x347854 | 212 |
| expr_425 | ExprNode | (unique, 0x3b200, 4) (unique, 0x48f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x347858 | 213 |
| expr_427 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x34785c | 214 |
| expr_429 | ExprNode | (unique, 0x50400, 4) (unique, 0x55e00, 4), (register, 0x108, 1) | — | — |
| stmt_430 | StmtNode | branch | 0x347860 | 215 |
| expr_431 | ExprNode | None (ram, 0x34786c, 1) | — | — |
| stmt_432 | StmtNode | load | 0x347864 | 216 |
| expr_433 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x347864 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x24, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x347868 | 218 |
| expr_437 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x34786c | 219 |
| expr_439 | ExprNode | (register, 0x4000, 8) (register, 0x40b8, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x34786c | 220 |
| expr_441 | ExprNode | (register, 0x40b8, 4) (unique, 0x50400, 4), (unique, 0x55e00, 4) | — | — |
| stmt_442 | StmtNode | call | 0x347870 | 221 |
| expr_443 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3476c0 | (unique, 0x100000ab, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000ab, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3476c4 | (unique, 0x1000020e, 8) = (unique, 0x100000ab, 8) + (const, 0x28, 8) | (unique, 0x1000020e, 8) | (unique, 0x100000ab, 8), (const, 0x28, 8) | exact |
| 2 | 0x3476c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3476c4 | (unique, 0xc200, 8) = cast((unique, 0x1000020e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020e, 8) | inferred |
| 4 | 0x3476c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 5 | 0x3476d4 | (unique, 0x1000021e, 8) = int_or((unique, 0x10000216, 8), (const, 0x4, 8)) | (unique, 0x1000021e, 8) | (unique, 0x10000216, 8), (const, 0x4, 8) | inferred |
| 6 | 0x3476d4 | (unique, 0x10000216, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000216, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x3476d4 | (register, 0x4008, 8) = cast((unique, 0x1000021e, 8)) | (register, 0x4008, 8) | (unique, 0x1000021e, 8) | inferred |
| 8 | 0x3476e4 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x5, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x5, 4) | inferred |
| 9 | 0x3476e8 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x44, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 10 | 0x3476e8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x41, 4) | inferred |
| 11 | 0x3476e8 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0x41, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0x41, 4) | inferred |
| 12 | 0x3476e8 | (stack, 0xffffffffffffff3e, 2) = indirect((stack, 0xffffffffffffff3e, 2), (const, 0x41, 4)) | (stack, 0xffffffffffffff3e, 2) | (stack, 0xffffffffffffff3e, 2), (const, 0x41, 4) | inferred |
| 13 | 0x3476e8 | (stack, 0xffffffffffffff40, 2) = indirect((stack, 0xffffffffffffff40, 2), (const, 0x41, 4)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff40, 2), (const, 0x41, 4) | inferred |
| 14 | 0x3476e8 | (stack, 0xffffffffffffff42, 2) = indirect((stack, 0xffffffffffffff42, 2), (const, 0x41, 4)) | (stack, 0xffffffffffffff42, 2) | (stack, 0xffffffffffffff42, 2), (const, 0x41, 4) | inferred |
| 15 | 0x3476e8 | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0x41, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0x41, 4) | inferred |
| 16 | 0x3476e8 | (stack, 0xffffffffffffff46, 1) = indirect((stack, 0xffffffffffffff46, 1), (const, 0x41, 4)) | (stack, 0xffffffffffffff46, 1) | (stack, 0xffffffffffffff46, 1), (const, 0x41, 4) | inferred |
| 17 | 0x3476e8 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x41, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x41, 4) | inferred |
| 18 | 0x3476e8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x41, 4) | inferred |
| 19 | 0x3476e8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x41, 4) | inferred |
| 20 | 0x3476e8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x41, 4) | inferred |
| 21 | 0x3476e8 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x41, 4) | inferred |
| 22 | 0x3476e8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x41, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x41, 4) | inferred |
| 23 | 0x3476ec | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x44, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x44, 4) | inferred |
| 24 | 0x3476f0 | if ((register, 0x108, 1)) goto (ram, 0x3479e8, 1) |  | (ram, 0x3479e8, 1), (register, 0x108, 1) | inferred |
| 25 | 0x3476f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 26 | 0x347700 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x14, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 27 | 0x347700 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x58, 4) | inferred |
| 28 | 0x347700 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0x58, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0x58, 4) | inferred |
| 29 | 0x347700 | (stack, 0xffffffffffffff3e, 2) = indirect((stack, 0xffffffffffffff3e, 2), (const, 0x58, 4)) | (stack, 0xffffffffffffff3e, 2) | (stack, 0xffffffffffffff3e, 2), (const, 0x58, 4) | inferred |
| 30 | 0x347700 | (stack, 0xffffffffffffff40, 2) = indirect((stack, 0xffffffffffffff40, 2), (const, 0x58, 4)) | (stack, 0xffffffffffffff40, 2) | (stack, 0xffffffffffffff40, 2), (const, 0x58, 4) | inferred |
| 31 | 0x347700 | (stack, 0xffffffffffffff42, 2) = indirect((stack, 0xffffffffffffff42, 2), (const, 0x58, 4)) | (stack, 0xffffffffffffff42, 2) | (stack, 0xffffffffffffff42, 2), (const, 0x58, 4) | inferred |
| 32 | 0x347700 | (stack, 0xffffffffffffff44, 1) = indirect((stack, 0xffffffffffffff44, 1), (const, 0x58, 4)) | (stack, 0xffffffffffffff44, 1) | (stack, 0xffffffffffffff44, 1), (const, 0x58, 4) | inferred |
| 33 | 0x347700 | (stack, 0xffffffffffffff46, 1) = indirect((stack, 0xffffffffffffff46, 1), (const, 0x58, 4)) | (stack, 0xffffffffffffff46, 1) | (stack, 0xffffffffffffff46, 1), (const, 0x58, 4) | inferred |
| 34 | 0x347700 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x58, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x58, 4) | inferred |
| 35 | 0x347700 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x58, 4) | inferred |
| 36 | 0x347700 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x58, 4) | inferred |
| 37 | 0x347700 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x58, 4) | inferred |
| 38 | 0x347700 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x58, 4) | inferred |
| 39 | 0x347700 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x58, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x58, 4) | inferred |
| 40 | 0x347704 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x14, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x14, 4) | inferred |
| 41 | 0x347708 | if ((register, 0x108, 1)) goto (ram, 0x3479e8, 1) |  | (ram, 0x3479e8, 1), (register, 0x108, 1) | inferred |
| 42 | 0x347710 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff47, 1), (const, 0xc, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff47, 1), (const, 0xc, 1) | inferred |
| 43 | 0x347714 | if ((register, 0x108, 1)) goto (ram, 0x34773c, 1) |  | (ram, 0x34773c, 1), (register, 0x108, 1) | inferred |
| 44 | 0x347718 | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff47, 1), (const, 0xf, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff47, 1), (const, 0xf, 1) | inferred |
| 45 | 0x34771c | if ((register, 0x108, 1)) goto (ram, 0x347744, 1) |  | (ram, 0x347744, 1), (register, 0x108, 1) | inferred |
| 46 | 0x34772c | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff38, 4), (const, 0x8500, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff38, 4), (const, 0x8500, 4) | inferred |
| 47 | 0x347734 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x347734 | (register, 0x4040, 1) = copy((const, 0x5, 1)) | (register, 0x4040, 1) | (const, 0x5, 1) | inferred |
| 49 | 0x347734 | (unique, 0x3b200, 1) = copy((const, 0x3, 1)) | (unique, 0x3b200, 1) | (const, 0x3, 1) | inferred |
| 50 | 0x34773c | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x347740 | branch((ram, 0x347750, 1)) |  | (ram, 0x347750, 1) | inferred |
| 52 | 0x347744 | (register, 0x105, 1) = int_less((const, 0x1, 1), (stack, 0xffffffffffffff47, 1)) | (register, 0x105, 1) | (const, 0x1, 1), (stack, 0xffffffffffffff47, 1) | inferred |
| 53 | 0x347748 | if ((register, 0x105, 1)) goto (ram, 0x347754, 1) |  | (ram, 0x347754, 1), (register, 0x105, 1) | inferred |
| 54 | 0x34774c | (register, 0x4040, 1) = copy((const, 0x5, 1)) | (register, 0x4040, 1) | (const, 0x5, 1) | inferred |
| 55 | 0x347754 | (stack, 0xffffffffffffff47, 1) = phi((stack, 0xffffffffffffff47, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x3b200, 1)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (register, 0x4040, 1), (register, 0... | inferred |
| 56 | 0x34776c | (unique, 0x5a100, 4) = int_or((stack, 0xffffffffffffff38, 4), (register, 0x4048, 4)) | (unique, 0x5a100, 4) | (stack, 0xffffffffffffff38, 4), (register, 0x4048, 4) | inferred |
| 57 | 0x34776c | (register, 0x4048, 4) = int_zext((stack, 0xffffffffffffff46, 1)) | (register, 0x4048, 4) | (stack, 0xffffffffffffff46, 1) | inferred |
| 58 | 0x347770 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff3e, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff3e, 2), (const, 0x0, 2) | inferred |
| 59 | 0x347770 | if ((unique, 0x31500, 1)) goto (ram, 0x347790, 1) |  | (ram, 0x347790, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x347770 | (register, 0x4000, 4) = int_zext((stack, 0xffffffffffffff40, 2)) | (register, 0x4000, 4) | (stack, 0xffffffffffffff40, 2) | inferred |
| 61 | 0x347770 | (register, 0x4008, 4) = int_zext((stack, 0xffffffffffffff42, 2)) | (register, 0x4008, 4) | (stack, 0xffffffffffffff42, 2) | inferred |
| 62 | 0x347770 | (register, 0x4010, 4) = int_zext((stack, 0xffffffffffffff44, 1)) | (register, 0x4010, 4) | (stack, 0xffffffffffffff44, 1) | inferred |
| 63 | 0x347774 | (unique, 0x59b00, 4) = int_or((unique, 0x5a100, 4), (const, 0x80, 4)) | (unique, 0x59b00, 4) | (unique, 0x5a100, 4), (const, 0x80, 4) | inferred |
| 64 | 0x347778 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (unique, 0x59b00, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 65 | 0x347778 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xb1, 4) | inferred |
| 66 | 0x347778 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0xb1, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0xb1, 4) | inferred |
| 67 | 0x347778 | (stack, 0xffffffffffffff3e, 2) = indirect((stack, 0xffffffffffffff3e, 2), (const, 0xb1, 4)) | (stack, 0xffffffffffffff3e, 2) | (stack, 0xffffffffffffff3e, 2), (const, 0xb1, 4) | inferred |
| 68 | 0x347778 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0xb1, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0xb1, 4) | inferred |
| 69 | 0x347778 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xb1, 4) | inferred |
| 70 | 0x347778 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xb1, 4) | inferred |
| 71 | 0x347778 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xb1, 4) | inferred |
| 72 | 0x347778 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb1, 4) | inferred |
| 73 | 0x347778 | (stack, 0xffffffffffffff3e, 1) = subpiece((stack, 0xffffffffffffff3e, 2), (const, 0x0, 4)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 2), (const, 0x0, 4) | inferred |
| 74 | 0x347778 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xb1, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xb1, 4) | inferred |
| 75 | 0x347780 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x347780 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 77 | 0x347784 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7f, 1) | inferred |
| 78 | 0x347788 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 79 | 0x347788 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xba, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xba, 4) | inferred |
| 80 | 0x347788 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 81 | 0x34778c | branch((ram, 0x34779c, 1)) |  | (ram, 0x34779c, 1) | inferred |
| 82 | 0x347790 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (unique, 0x5a100, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 83 | 0x347790 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x2c4, 4) | inferred |
| 84 | 0x347790 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0x2c4, 4) | inferred |
| 85 | 0x347790 | (stack, 0xffffffffffffff3e, 2) = indirect((stack, 0xffffffffffffff3e, 2), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff3e, 2) | (stack, 0xffffffffffffff3e, 2), (const, 0x2c4, 4) | inferred |
| 86 | 0x347790 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x2c4, 4) | inferred |
| 87 | 0x347790 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2c4, 4) | inferred |
| 88 | 0x347790 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2c4, 4) | inferred |
| 89 | 0x347790 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2c4, 4) | inferred |
| 90 | 0x347790 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2c4, 4) | inferred |
| 91 | 0x347790 | (stack, 0xffffffffffffff3e, 1) = subpiece((stack, 0xffffffffffffff3e, 2), (const, 0x0, 4)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 2), (const, 0x0, 4) | inferred |
| 92 | 0x347790 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x2c4, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x2c4, 4) | inferred |
| 93 | 0x347798 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x347798 | if ((unique, 0x31600, 1)) goto (ram, 0x3479ec, 1) |  | (ram, 0x3479ec, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x347798 | (unique, 0x10000137, 4) = copy((const, 0x0, 4)) | (unique, 0x10000137, 4) | (const, 0x0, 4) | inferred |
| 96 | 0x34779c | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x34779c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 98 | 0x34779c | (stack, 0xffffffffffffff3c, 2) = phi((stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2) | inferred |
| 99 | 0x34779c | (stack, 0xffffffffffffff47, 1) = phi((stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1) | inferred |
| 100 | 0x34779c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 101 | 0x34779c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 102 | 0x34779c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 103 | 0x34779c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 104 | 0x34779c | (stack, 0xffffffffffffff3e, 1) = phi((stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1)) | (stack, 0xffffffffffffff3e, 1) | (stack, 0xffffffffffffff3e, 1), (stack, 0xffffffffffffff3e, 1) | inferred |
| 105 | 0x34779c | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 106 | 0x3477a8 | (register, 0x4040, 8) = int_sext((ram, 0x990108, 4)) | (register, 0x4040, 8) | (ram, 0x990108, 4) | inferred |
| 107 | 0x3477ac | (unique, 0x1000015f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 108 | 0x3477ac | (unique, 0x1000022e, 8) = (unique, 0x10000226, 8) + (register, 0x4040, 8) | (unique, 0x1000022e, 8) | (unique, 0x10000226, 8), (register, 0x4040, 8) | exact |
| 109 | 0x3477ac | (unique, 0x10000226, 8) = cast((unique, 0x1000015f, 8)) | (unique, 0x10000226, 8) | (unique, 0x1000015f, 8) | inferred |
| 110 | 0x3477ac | (unique, 0x24100, 8) = cast((unique, 0x1000022e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000022e, 8) | inferred |
| 111 | 0x3477b0 | *((unique, 0x10000236, 8)) = (stack, 0xffffffffffffff47, 1) |  | (const, 0x1b1, 4), (unique, 0x10000236, 8), (stack, 0xfffffffffffff... | exact |
| 112 | 0x3477b0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xce, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xce, 4) | inferred |
| 113 | 0x3477b0 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 114 | 0x3477b0 | (unique, 0x10000236, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000236, 8) | (unique, 0xbc00, 8) | inferred |
| 115 | 0x3477b4 | (stack, 0xffffffffffffff3c, 1) = subpiece((stack, 0xffffffffffffff3c, 2), (const, 0x0, 8)) | (stack, 0xffffffffffffff3c, 1) | (stack, 0xffffffffffffff3c, 2), (const, 0x0, 8) | inferred |
| 116 | 0x3477b8 | (unique, 0x10000246, 8) = (unique, 0x1000023e, 8) + (const, 0x1a, 8) | (unique, 0x10000246, 8) | (unique, 0x1000023e, 8), (const, 0x1a, 8) | exact |
| 117 | 0x3477b8 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff3c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff3c, 1) | exact |
| 118 | 0x3477b8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xd4, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xd4, 4) | inferred |
| 119 | 0x3477b8 | (unique, 0x1000023e, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000023e, 8) | (unique, 0x24100, 8) | inferred |
| 120 | 0x3477b8 | (unique, 0xbc00, 8) = cast((unique, 0x10000246, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000246, 8) | inferred |
| 121 | 0x3477c0 | (unique, 0x10000256, 8) = (unique, 0x1000024e, 8) + (const, 0x19, 8) | (unique, 0x10000256, 8) | (unique, 0x1000024e, 8), (const, 0x19, 8) | exact |
| 122 | 0x3477c0 | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff3e, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff3e, 1) | exact |
| 123 | 0x3477c0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xda, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xda, 4) | inferred |
| 124 | 0x3477c0 | (unique, 0x1000024e, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000024e, 8) | (unique, 0x24100, 8) | inferred |
| 125 | 0x3477c0 | (unique, 0xbc00, 8) = cast((unique, 0x10000256, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000256, 8) | inferred |
| 126 | 0x3477c8 | (unique, 0x30900, 4) = int_right((stack, 0xffffffffffffff38, 4), (const, 0xe, 4)) | (unique, 0x30900, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xe, 4) | inferred |
| 127 | 0x3477c8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 128 | 0x3477c8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 129 | 0x3477c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3477f8, 1) |  | (ram, 0x3477f8, 1), (unique, 0x30c00, 1) | inferred |
| 130 | 0x3477cc | (unique, 0x30900, 4) = int_right((stack, 0xffffffffffffff38, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xd, 4) | inferred |
| 131 | 0x3477cc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 132 | 0x3477cc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 133 | 0x3477cc | if ((unique, 0x30c00, 1)) goto (ram, 0x347824, 1) |  | (ram, 0x347824, 1), (unique, 0x30c00, 1) | inferred |
| 134 | 0x3477d8 | (register, 0x4000, 8) = (ram, 0x32e9d0, 8)((register, 0x40a8, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32e9d0, 8), (register, 0x40a8, 8), (const, 0x1, 4) | inferred |
| 135 | 0x3477d8 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0xeb, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0xeb, 4) | inferred |
| 136 | 0x3477d8 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0xeb, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0xeb, 4) | inferred |
| 137 | 0x3477d8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xeb, 4) | inferred |
| 138 | 0x3477d8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xeb, 4) | inferred |
| 139 | 0x3477d8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xeb, 4) | inferred |
| 140 | 0x3477d8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xeb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xeb, 4) | inferred |
| 141 | 0x3477d8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xeb, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xeb, 4) | inferred |
| 142 | 0x3477e8 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x400, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 143 | 0x3477e8 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0xf0, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0xf0, 4) | inferred |
| 144 | 0x3477e8 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0xf0, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0xf0, 4) | inferred |
| 145 | 0x3477e8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xf0, 4) | inferred |
| 146 | 0x3477e8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xf0, 4) | inferred |
| 147 | 0x3477e8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xf0, 4) | inferred |
| 148 | 0x3477e8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf0, 4) | inferred |
| 149 | 0x3477e8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xf0, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xf0, 4) | inferred |
| 150 | 0x3477ec | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x400, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x400, 4) | inferred |
| 151 | 0x3477f0 | if ((register, 0x108, 1)) goto (ram, 0x34781c, 1) |  | (ram, 0x34781c, 1), (register, 0x108, 1) | inferred |
| 152 | 0x347800 | (register, 0x4000, 8) = (ram, 0x32e9d0, 8)((register, 0x40a8, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32e9d0, 8), (register, 0x40a8, 8), (const, 0x1, 4) | inferred |
| 153 | 0x347800 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0x2b1, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0x2b1, 4) | inferred |
| 154 | 0x347800 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x2b1, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x2b1, 4) | inferred |
| 155 | 0x347800 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2b1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2b1, 4) | inferred |
| 156 | 0x347800 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2b1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2b1, 4) | inferred |
| 157 | 0x347800 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2b1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2b1, 4) | inferred |
| 158 | 0x347800 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2b1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2b1, 4) | inferred |
| 159 | 0x347800 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x2b1, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x2b1, 4) | inferred |
| 160 | 0x347810 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x80, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 161 | 0x347810 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0x2b6, 4) | inferred |
| 162 | 0x347810 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x2b6, 4) | inferred |
| 163 | 0x347810 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2b6, 4) | inferred |
| 164 | 0x347810 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2b6, 4) | inferred |
| 165 | 0x347810 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2b6, 4) | inferred |
| 166 | 0x347810 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2b6, 4) | inferred |
| 167 | 0x347810 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x2b6, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x2b6, 4) | inferred |
| 168 | 0x347814 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x80, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x80, 4) | inferred |
| 169 | 0x347818 | if ((register, 0x108, 1)) goto (ram, 0x3479e8, 1) |  | (ram, 0x3479e8, 1), (register, 0x108, 1) | inferred |
| 170 | 0x34781c | (stack, 0xffffffffffffff3c, 2) = phi((stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2) | inferred |
| 171 | 0x34781c | (stack, 0xffffffffffffff47, 1) = phi((stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1) | inferred |
| 172 | 0x34781c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 173 | 0x34781c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 174 | 0x34781c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 175 | 0x34781c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 176 | 0x34781c | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 177 | 0x347820 | (ram, 0x32df60, 8)((register, 0x40a8, 8)) |  | (ram, 0x32df60, 8), (register, 0x40a8, 8) | inferred |
| 178 | 0x347820 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0x141, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0x141, 4) | inferred |
| 179 | 0x347820 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x141, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x141, 4) | inferred |
| 180 | 0x347820 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x141, 4) | inferred |
| 181 | 0x347820 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x141, 4) | inferred |
| 182 | 0x347820 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x141, 4) | inferred |
| 183 | 0x347820 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x141, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x141, 4) | inferred |
| 184 | 0x347820 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x141, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x141, 4) | inferred |
| 185 | 0x347824 | (unique, 0x10000266, 8) = (unique, 0x1000025e, 8) + (const, 0x19, 8) | (unique, 0x10000266, 8) | (unique, 0x1000025e, 8), (const, 0x19, 8) | exact |
| 186 | 0x347824 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 187 | 0x347824 | (stack, 0xffffffffffffff3c, 2) = phi((stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2) | inferred |
| 188 | 0x347824 | (stack, 0xffffffffffffff47, 1) = phi((stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1) | inferred |
| 189 | 0x347824 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 190 | 0x347824 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 191 | 0x347824 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 192 | 0x347824 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 193 | 0x347824 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 194 | 0x347824 | (unique, 0x1000025e, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000025e, 8) | (unique, 0x24100, 8) | inferred |
| 195 | 0x347824 | (unique, 0xbc00, 8) = cast((unique, 0x10000266, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000266, 8) | inferred |
| 196 | 0x347828 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 197 | 0x347828 | if ((unique, 0x31300, 1)) goto (ram, 0x347984, 1) |  | (ram, 0x347984, 1), (unique, 0x31300, 1) | inferred |
| 198 | 0x347830 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x347830 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x1c, 8) | inferred |
| 200 | 0x347834 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffff47, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x0, 1) | inferred |
| 201 | 0x347834 | if ((unique, 0x31500, 1)) goto (ram, 0x347864, 1) |  | (ram, 0x347864, 1), (unique, 0x31500, 1) | inferred |
| 202 | 0x347838 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 203 | 0x347838 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 204 | 0x34783c | (register, 0x108, 1) = int_equal((stack, 0xffffffffffffff47, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x1, 1) | inferred |
| 205 | 0x34784c | (unique, 0x3600, 1) = int_less((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 206 | 0x34784c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 207 | 0x34784c | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 208 | 0x34784c | (unique, 0x3b200, 4) = phi((unique, 0x48f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | inferred |
| 209 | 0x347854 | (unique, 0x3600, 1) = int_less((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 210 | 0x347854 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 211 | 0x347854 | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 212 | 0x347854 | (unique, 0x3b200, 4) = phi((unique, 0x48f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | inferred |
| 213 | 0x347858 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 214 | 0x34785c | (unique, 0x50400, 4) = int_right((unique, 0x55e00, 4), (register, 0x108, 1)) | (unique, 0x50400, 4) | (unique, 0x55e00, 4), (register, 0x108, 1) | inferred |
| 215 | 0x347860 | branch((ram, 0x34786c, 1)) |  | (ram, 0x34786c, 1) | inferred |
| 216 | 0x347864 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 217 | 0x347864 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x24, 8) | inferred |
| 218 | 0x347868 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 219 | 0x34786c | (register, 0x4000, 8) = int_zext((register, 0x40b8, 4)) | (register, 0x4000, 8) | (register, 0x40b8, 4) | inferred |
| 220 | 0x34786c | (register, 0x40b8, 4) = phi((unique, 0x50400, 4), (unique, 0x55e00, 4)) | (register, 0x40b8, 4) | (unique, 0x50400, 4), (unique, 0x55e00, 4) | inferred |
| 221 | 0x347870 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 222 | 0x347870 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0x187, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0x187, 4) | inferred |
| 223 | 0x347870 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x187, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x187, 4) | inferred |
| 224 | 0x347870 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x187, 4) | inferred |
| 225 | 0x347870 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x187, 4) | inferred |
| 226 | 0x347870 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x187, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x187, 4) | inferred |
| 227 | 0x347870 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x187, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x187, 4) | inferred |
| 228 | 0x347870 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x187, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x187, 4) | inferred |
| 229 | 0x347884 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40b8, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 230 | 0x347884 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0x18d, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0x18d, 4) | inferred |
| 231 | 0x347884 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x18d, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x18d, 4) | inferred |
| 232 | 0x347884 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x18d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x18d, 4) | inferred |
| 233 | 0x347884 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x18d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x18d, 4) | inferred |
| 234 | 0x347884 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x18d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x18d, 4) | inferred |
| 235 | 0x347884 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x18d, 4) | inferred |
| 236 | 0x347884 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x18d, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x18d, 4) | inferred |
| 237 | 0x347888 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x40b8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x40b8, 4) | inferred |
| 238 | 0x34788c | if ((register, 0x108, 1)) goto (ram, 0x3479e8, 1) |  | (ram, 0x3479e8, 1), (register, 0x108, 1) | inferred |
| 239 | 0x347894 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 240 | 0x347894 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 241 | 0x347894 | (unique, 0xef00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 242 | 0x347894 | (unique, 0x47f00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x40a8, 8), (const, 0x1c, 8) | inferred |
| 243 | 0x34789c | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 244 | 0x3478a4 | branch((ram, 0x3478c4, 1)) |  | (ram, 0x3478c4, 1) | inferred |
| 245 | 0x3478a4 | (unique, 0x100001fe, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x100001fe, 4) | (unique, 0x47c00, 4) | inferred |
| 246 | 0x3478a4 | (unique, 0x10000206, 4) = copy((unique, 0x48000, 4)) | (unique, 0x10000206, 4) | (unique, 0x48000, 4) | inferred |
| 247 | 0x3478a8 | (unique, 0x50c00, 4) = int_right((register, 0x40d0, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | inferred |
| 248 | 0x3478b0 | (unique, 0x50c00, 4) = int_right((register, 0x40c8, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | inferred |
| 249 | 0x3478b4 | (unique, 0x3600, 1) = int_less((register, 0x40d0, 4), (const, 0x3, 4)) | (unique, 0x3600, 1) | (register, 0x40d0, 4), (const, 0x3, 4) | inferred |
| 250 | 0x3478b4 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 251 | 0x3478b4 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 252 | 0x3478b4 | (unique, 0x3c500, 4) = phi((unique, 0x50c00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50c00, 4), (unique, 0x3c500, 4) | inferred |
| 253 | 0x3478bc | (unique, 0x3600, 1) = int_less((register, 0x40c8, 4), (const, 0x3, 4)) | (unique, 0x3600, 1) | (register, 0x40c8, 4), (const, 0x3, 4) | inferred |
| 254 | 0x3478bc | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 255 | 0x3478bc | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 256 | 0x3478bc | (unique, 0x3c500, 4) = phi((unique, 0x50c00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x50c00, 4), (unique, 0x3c500, 4) | inferred |
| 257 | 0x3478c0 | (unique, 0x78c00, 4) = (register, 0x40e0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40e0, 4), (const, 0xffffffff, 4) | exact |
| 258 | 0x3478c0 | (unique, 0x10000202, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000202, 4) | (unique, 0x3c500, 4) | inferred |
| 259 | 0x3478c0 | (unique, 0x1000020a, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x1000020a, 4) | (unique, 0x3c500, 4) | inferred |
| 260 | 0x3478c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000026e, 8) | exact |
| 261 | 0x3478c4 | (register, 0x40c8, 4) = phi((unique, 0x100001fe, 4), (unique, 0x10000202, 4)) | (register, 0x40c8, 4) | (unique, 0x100001fe, 4), (unique, 0x10000202, 4) | inferred |
| 262 | 0x3478c4 | (register, 0x40d0, 4) = phi((unique, 0x10000206, 4), (unique, 0x1000020a, 4)) | (register, 0x40d0, 4) | (unique, 0x10000206, 4), (unique, 0x1000020a, 4) | inferred |
| 263 | 0x3478c4 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x78c00, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x78c00, 4) | inferred |
| 264 | 0x3478c4 | (stack, 0xffffffffffffff3c, 2) = phi((stack, 0xffffffffffffff3c, 2), (unique, 0x100001cd, 2)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (unique, 0x100001cd, 2) | inferred |
| 265 | 0x3478c4 | (stack, 0xffffffffffffff47, 1) = phi((stack, 0xffffffffffffff47, 1), (unique, 0x100001cf, 1)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (unique, 0x100001cf, 1) | inferred |
| 266 | 0x3478c4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (unique, 0x100001d0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (unique, 0x100001d0, 4) | inferred |
| 267 | 0x3478c4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (unique, 0x100001d4, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (unique, 0x100001d4, 4) | inferred |
| 268 | 0x3478c4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (unique, 0x100001d8, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (unique, 0x100001d8, 4) | inferred |
| 269 | 0x3478c4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (unique, 0x100001dc, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (unique, 0x100001dc, 8) | inferred |
| 270 | 0x3478c4 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (unique, 0x100001e4, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (unique, 0x100001e4, 4) | inferred |
| 271 | 0x3478c4 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 272 | 0x3478c4 | (unique, 0x1000026e, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000026e, 8) | (unique, 0xbc00, 8) | inferred |
| 273 | 0x3478c8 | (register, 0x4010, 4) = copy((const, 0x83f1, 4)) | (register, 0x4010, 4) | (const, 0x83f1, 4) | inferred |
| 274 | 0x3478dc | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 275 | 0x3478e4 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff3c, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (stack, 0xffffffffffffff3c, 2), (const, 0x0, 2) | inferred |
| 276 | 0x3478ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 277 | 0x3478ec | (unique, 0x34700, 4) = copy((const, 0x83f1, 4)) | (unique, 0x34700, 4) | (const, 0x83f1, 4) | inferred |
| 278 | 0x3478ec | (register, 0x4048, 4) = copy((const, 0x83f0, 4)) | (register, 0x4048, 4) | (const, 0x83f0, 4) | inferred |
| 279 | 0x3478f0 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4048, 4), (unique, 0x34700, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 280 | 0x3478fc | (register, 0x108, 1) = int_equal((register, 0x40d0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40d0, 4), (const, 0x1, 4) | inferred |
| 281 | 0x347900 | if ((register, 0x108, 1)) goto (ram, 0x3478a8, 1) |  | (ram, 0x3478a8, 1), (register, 0x108, 1) | inferred |
| 282 | 0x347908 | (register, 0x4010, 4) = copy((const, 0x83f2, 4)) | (register, 0x4010, 4) | (const, 0x83f2, 4) | inferred |
| 283 | 0x347914 | (register, 0x4010, 4) = copy((const, 0x83f3, 4)) | (register, 0x4010, 4) | (const, 0x83f3, 4) | inferred |
| 284 | 0x347918 | (unique, 0x100001eb, 1) = int_equal((register, 0x40e0, 4), (const, 0x0, 4)) | (unique, 0x100001eb, 1) | (register, 0x40e0, 4), (const, 0x0, 4) | inferred |
| 285 | 0x347918 | if ((unique, 0x100001eb, 1)) goto (ram, 0x3478f4, 1) |  | (ram, 0x3478f4, 1), (unique, 0x100001eb, 1) | inferred |
| 286 | 0x347918 | (unique, 0x100001ec, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (unique, 0x100001ec, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 287 | 0x34791c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 288 | 0x34792c | (unique, 0x3600, 1) = int_less((register, 0x40c8, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (register, 0x40c8, 4), (const, 0x5, 4) | inferred |
| 289 | 0x34792c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 290 | 0x34792c | (unique, 0x3b200, 4) = phi((unique, 0x100001f6, 4), (unique, 0x100001fa, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001f6, 4), (unique, 0x100001fa, 4) | inferred |
| 291 | 0x34792c | (register, 0x4050, 4) = copy((const, 0x4, 4)) | (register, 0x4050, 4) | (const, 0x4, 4) | inferred |
| 292 | 0x34792c | (unique, 0x100001f6, 4) = copy((register, 0x40c8, 4)) | (unique, 0x100001f6, 4) | (register, 0x40c8, 4) | inferred |
| 293 | 0x34792c | (unique, 0x100001fa, 4) = copy((register, 0x4050, 4)) | (unique, 0x100001fa, 4) | (register, 0x4050, 4) | inferred |
| 294 | 0x347934 | (unique, 0x3600, 1) = int_less((register, 0x40d0, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (register, 0x40d0, 4), (const, 0x5, 4) | inferred |
| 295 | 0x347934 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 296 | 0x347934 | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 297 | 0x347934 | (unique, 0x3b200, 4) = phi((unique, 0x100001f2, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001f2, 4), (unique, 0x3b200, 4) | inferred |
| 298 | 0x347934 | (unique, 0x100001f2, 4) = copy((register, 0x40d0, 4)) | (unique, 0x100001f2, 4) | (register, 0x40d0, 4) | inferred |
| 299 | 0x347938 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 300 | 0x34793c | (unique, 0x50400, 4) = int_right((unique, 0x55e00, 4), (register, 0x108, 1)) | (unique, 0x50400, 4) | (unique, 0x55e00, 4), (register, 0x108, 1) | inferred |
| 301 | 0x347958 | (ram, 0x321470, 8)((unique, 0x24100, 8), (const, 0x0, 4), (unique, 0x100001ec, 4), (register, 0x40c8, 4), (register, 0x40d0, 4), (unique, 0x50400, 4), (register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x321470, 8), (unique, 0x24100, 8), (const, 0x0, 4), (unique,... | inferred |
| 302 | 0x347958 | (stack, 0xffffffffffffff3c, 2) = indirect((stack, 0xffffffffffffff3c, 2), (const, 0x29c, 4)) | (stack, 0xffffffffffffff3c, 2) | (stack, 0xffffffffffffff3c, 2), (const, 0x29c, 4) | inferred |
| 303 | 0x347958 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x29c, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x29c, 4) | inferred |
| 304 | 0x347958 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x29c, 4) | inferred |
| 305 | 0x347958 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x29c, 4) | inferred |
| 306 | 0x347958 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x29c, 4) | inferred |
| 307 | 0x347958 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x29c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x29c, 4) | inferred |
| 308 | 0x347958 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x29c, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x29c, 4) | inferred |
| 309 | 0x34795c | (unique, 0x100001cc, 1) = int_equal((register, 0x40c8, 4), (const, 0x1, 4)) | (unique, 0x100001cc, 1) | (register, 0x40c8, 4), (const, 0x1, 4) | inferred |
| 310 | 0x347960 | if ((unique, 0x100001cc, 1)) goto (ram, 0x3478fc, 1) |  | (ram, 0x3478fc, 1), (unique, 0x100001cc, 1) | inferred |
| 311 | 0x347960 | (unique, 0x100001cd, 2) = phi((stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2)) | (unique, 0x100001cd, 2) | (stack, 0xffffffffffffff3c, 2), (stack, 0xffffffffffffff3c, 2) | inferred |
| 312 | 0x347960 | (unique, 0x100001cf, 1) = phi((stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)) | (unique, 0x100001cf, 1) | (stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1) | inferred |
| 313 | 0x347960 | (unique, 0x100001d0, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x100001d0, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 314 | 0x347960 | (unique, 0x100001d4, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x100001d4, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 315 | 0x347960 | (unique, 0x100001d8, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (unique, 0x100001d8, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 316 | 0x347960 | (unique, 0x100001dc, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (unique, 0x100001dc, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 317 | 0x347960 | (unique, 0x100001e4, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (unique, 0x100001e4, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 318 | 0x34796c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 319 | 0x34796c | (stack, 0xffffffffffffff47, 1) = indirect((unique, 0x100001cf, 1), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff47, 1) | (unique, 0x100001cf, 1), (const, 0x1eb, 4) | inferred |
| 320 | 0x34796c | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x100001d0, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x100001d0, 4), (const, 0x1eb, 4) | inferred |
| 321 | 0x34796c | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x100001d4, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x100001d4, 4), (const, 0x1eb, 4) | inferred |
| 322 | 0x34796c | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x100001d8, 4), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x100001d8, 4), (const, 0x1eb, 4) | inferred |
| 323 | 0x34796c | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100001dc, 8), (const, 0x1eb, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100001dc, 8), (const, 0x1eb, 4) | inferred |
| 324 | 0x34796c | (ram, 0x990108, 4) = indirect((unique, 0x100001e4, 4), (const, 0x1eb, 4)) | (ram, 0x990108, 4) | (unique, 0x100001e4, 4), (const, 0x1eb, 4) | inferred |
| 325 | 0x34797c | (unique, 0x79a00, 4) = (stack, 0xffffffffffffff48, 4) - (register, 0x40b8, 4) | (unique, 0x79a00, 4) | (stack, 0xffffffffffffff48, 4), (register, 0x40b8, 4) | exact |
| 326 | 0x347980 | (ram, 0x325310, 8)((register, 0x4000, 8), (unique, 0x79a00, 4)) |  | (ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x79a00, 4) | inferred |
| 327 | 0x347980 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x1f6, 4) | inferred |
| 328 | 0x347980 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1f6, 4) | inferred |
| 329 | 0x347980 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1f6, 4) | inferred |
| 330 | 0x347980 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1f6, 4) | inferred |
| 331 | 0x347980 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1f6, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1f6, 4) | inferred |
| 332 | 0x347984 | (stack, 0xffffffffffffff47, 1) = phi((stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1) | inferred |
| 333 | 0x347984 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 334 | 0x347984 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 335 | 0x347984 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 336 | 0x347984 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 337 | 0x347988 | (register, 0x4000, 8) = (ram, 0x31f950, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x31f950, 8), (register, 0x40a8, 8) | inferred |
| 338 | 0x347988 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x1f9, 4) | inferred |
| 339 | 0x347988 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1f9, 4) | inferred |
| 340 | 0x347988 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1f9, 4) | inferred |
| 341 | 0x347988 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1f9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1f9, 4) | inferred |
| 342 | 0x347988 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1f9, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1f9, 4) | inferred |
| 343 | 0x347990 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 344 | 0x347990 | if ((unique, 0x31600, 1)) goto (ram, 0x3479e0, 1) |  | (ram, 0x3479e0, 1), (unique, 0x31600, 1) | inferred |
| 345 | 0x347994 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 346 | 0x347994 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 347 | 0x3479a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 348 | 0x3479a4 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xffff0000, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xffff0000, 4) | inferred |
| 349 | 0x3479a8 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffff54, 4), (const, 0xf00, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xf00, 4) | inferred |
| 350 | 0x3479ac | (unique, 0x2a400, 4) = int_and((stack, 0xffffffffffffff54, 4), (const, 0xff, 4)) | (unique, 0x2a400, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xff, 4) | inferred |
| 351 | 0x3479ac | (unique, 0x2a700, 4) = int_or((unique, 0x24300, 4), (unique, 0x2a400, 4)) | (unique, 0x2a700, 4) | (unique, 0x24300, 4), (unique, 0x2a400, 4) | inferred |
| 352 | 0x3479b0 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffff54, 4), (const, 0xf000, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xf000, 4) | inferred |
| 353 | 0x3479b4 | (unique, 0x5a100, 4) = int_or((unique, 0x2a700, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x2a700, 4), (unique, 0x24300, 4) | inferred |
| 354 | 0x3479b8 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x24300, 4) | inferred |
| 355 | 0x3479c0 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 356 | 0x3479c0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x225, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x225, 4) | inferred |
| 357 | 0x3479c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 358 | 0x3479c4 | (ram, 0x325fc0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 359 | 0x3479c4 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x227, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x227, 4) | inferred |
| 360 | 0x3479c4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x227, 4) | inferred |
| 361 | 0x3479c4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x227, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x227, 4) | inferred |
| 362 | 0x3479c4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x227, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x227, 4) | inferred |
| 363 | 0x3479c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 364 | 0x3479d0 | (ram, 0x32d470, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d470, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 365 | 0x3479d0 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x231, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x231, 4) | inferred |
| 366 | 0x3479d0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x231, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x231, 4) | inferred |
| 367 | 0x3479d0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x231, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x231, 4) | inferred |
| 368 | 0x3479d0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x231, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x231, 4) | inferred |
| 369 | 0x3479d4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 370 | 0x3479d8 | *((unique, 0x10000276, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000276, 8), (register, 0x4000, 8) | exact |
| 371 | 0x3479d8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x234, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x234, 4) | inferred |
| 372 | 0x3479d8 | (unique, 0x10000276, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000276, 8) | (register, 0x4008, 8) | inferred |
| 373 | 0x3479dc | branch((ram, 0x3479ec, 1)) |  | (ram, 0x3479ec, 1) | inferred |
| 374 | 0x3479e4 | (ram, 0x31a780, 8)((register, 0x40a8, 8)) |  | (ram, 0x31a780, 8), (register, 0x40a8, 8) | inferred |
| 375 | 0x3479e4 | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x238, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x238, 4) | inferred |
| 376 | 0x3479e4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x238, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x238, 4) | inferred |
| 377 | 0x3479e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x238, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x238, 4) | inferred |
| 378 | 0x3479e4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x238, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x238, 4) | inferred |
| 379 | 0x3479e8 | (stack, 0xffffffffffffff47, 1) = phi((stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1), (st... | inferred |
| 380 | 0x3479e8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 381 | 0x3479e8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 382 | 0x3479e8 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0... | inferred |
| 383 | 0x3479e8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 384 | 0x3479ec | (unique, 0x1000027e, 8) = (unique, 0x100000ab, 8) + (const, 0x28, 8) | (unique, 0x1000027e, 8) | (unique, 0x100000ab, 8), (const, 0x28, 8) | exact |
| 385 | 0x3479ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 386 | 0x3479ec | (stack, 0xffffffffffffff47, 1) = phi((stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff47, 1), (st... | inferred |
| 387 | 0x3479ec | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 388 | 0x3479ec | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 389 | 0x3479ec | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 390 | 0x3479ec | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x10000137, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x10000137, 4) | inferred |
| 391 | 0x3479ec | (unique, 0xc200, 8) = cast((unique, 0x1000027e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027e, 8) | inferred |
| 392 | 0x3479f4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 393 | 0x3479f8 | if ((register, 0x108, 1)) goto (ram, 0x347a1c, 1) |  | (ram, 0x347a1c, 1), (register, 0x108, 1) | inferred |
| 394 | 0x347a18 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 395 | 0x347a18 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 396 | 0x347a18 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 397 | 0x347a1c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 398 | 0x347a1c | return  |  | (const, 0x1, 4) | inferred |
| 399 | 0x347a1c | (stack, 0xffffffffffffff47, 1) = indirect((stack, 0xffffffffffffff47, 1), (const, 0x13c, 4)) | (stack, 0xffffffffffffff47, 1) | (stack, 0xffffffffffffff47, 1), (const, 0x13c, 4) | inferred |
| 400 | 0x347a1c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x13c, 4) | inferred |
| 401 | 0x347a1c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x13c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x13c, 4) | inferred |
| 402 | 0x347a1c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x13c, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x13c, 4) | inferred |
| 403 | 0x347a1c | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined2 | local | 0 | 0 | 0 |
| -194 | local_c2 | undefined2 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined2 | local | 0 | 0 | 0 |
| -190 | local_be | undefined2 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined1 | local | 0 | 0 | 0 |
| -186 | local_ba | undefined1 | local | 0 | 0 | 0 |
| -185 | local_b9 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 55 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x3476a0\n0x3476f0"]
    BB1["Block 1\n0x3476f4\n0x347708"]
    BB2["Block 2\n0x34770c\n0x347714"]
    BB3["Block 3\n0x34773c\n0x347740"]
    BB4["Block 4\n0x347718\n0x34771c"]
    BB5["Block 5\n0x347720\n0x347734"]
    BB6["Block 6\n0x347734\n0x347734"]
    BB7["Block 7\n0x347744\n0x347748"]
    BB8["Block 8\n0x34774c\n0x34774c"]
    BB9["Block 9\n0x347754\n0x347770"]
    BB10["Block 10\n0x347790\n0x347798"]
    BB11["Block 11\n0x347774\n0x34778c"]
    BB12["Block 12\n0x34779c\n0x3477c8"]
    BB13["Block 13\n0x3477f8\n0x347818"]
    BB14["Block 14\n0x3477cc\n0x3477cc"]
    BB15["Block 15\n0x3477d0\n0x3477f0"]
    BB16["Block 16\n0x34781c\n0x347820"]
    BB17["Block 17\n0x347824\n0x347828"]
    BB18["Block 18\n0x34782c\n0x347834"]
    BB19["Block 19\n0x347864\n0x347868"]
    BB20["Block 20\n0x347838\n0x34784c"]
    BB21["Block 21\n0x34784c\n0x34784c"]
    BB22["Block 22\n0x34784c\n0x347854"]
    BB23["Block 23\n0x347854\n0x347854"]
    BB24["Block 24\n0x347854\n0x347860"]
    BB25["Block 25\n0x34786c\n0x34788c"]
    BB26["Block 26\n0x347890\n0x3478a4"]
    BB27["Block 27\n0x3478c4\n0x3478dc"]
    BB28["Block 28\n0x347914\n0x347918"]
    BB29["Block 29\n0x347908\n0x34790c"]
    BB30["Block 30\n0x3478e0\n0x3478ec"]
    BB31["Block 31\n0x3478ec\n0x3478ec"]
    BB32["Block 32\n0x3478f0\n0x3478f0"]
    BB33["Block 33\n0x347918\n0x347918"]
    BB34["Block 34\n0x34791c\n0x34792c"]
    BB35["Block 35\n0x34792c\n0x34792c"]
    BB36["Block 36\n0x34792c\n0x347934"]
    BB37["Block 37\n0x347934\n0x347934"]
    BB38["Block 38\n0x347934\n0x347960"]
    BB39["Block 39\n0x3478f4\n0x3478f8"]
    BB40["Block 40\n0x347960\n0x347960"]
    BB41["Block 41\n0x3478fc\n0x347900"]
    BB42["Block 42\n0x347904\n0x347980"]
    BB43["Block 43\n0x347984\n0x347990"]
    BB44["Block 44\n0x347994\n0x3479dc"]
    BB45["Block 45\n0x3479e0\n0x3479e4"]
    BB46["Block 46\n0x3478a8\n0x3478b4"]
    BB47["Block 47\n0x3478b4\n0x3478b4"]
    BB48["Block 48\n0x3478b4\n0x3478bc"]
    BB49["Block 49\n0x3478bc\n0x3478bc"]
    BB50["Block 50\n0x3478bc\n0x3478c0"]
    BB51["Block 51\n0x3479e8\n0x3479e8"]
    BB52["Block 52\n0x3479ec\n0x3479f8"]
    BB53["Block 53\n0x347a1c\n0x347a1c"]
    BB54["Block 54\n0x3479fc\n0x347a18"]
    BB0 -->|"branch false"| BB51
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB51
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB52
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB51
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB51
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB43
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB25
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB51
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"switch case"| BB39
    BB27 -->|"switch case"| BB30
    BB27 -->|"switch case"| BB32
    BB27 -->|"switch case"| BB29
    BB27 -->|"switch case"| BB28
    BB28 -->|"fallthrough"| BB33
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB52
    BB45 -->|"fallthrough"| BB51
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB27
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB54
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3476a0 | 0x3476f0 | 0 | 2 |
| 1 | 0x3476f4 | 0x347708 | 1 | 2 |
| 2 | 0x34770c | 0x347714 | 1 | 2 |
| 3 | 0x34773c | 0x347740 | 1 | 1 |
| 4 | 0x347718 | 0x34771c | 1 | 2 |
| 5 | 0x347720 | 0x347734 | 1 | 2 |
| 6 | 0x347734 | 0x347734 | 1 | 1 |
| 7 | 0x347744 | 0x347748 | 1 | 2 |
| 8 | 0x34774c | 0x34774c | 1 | 1 |
| 9 | 0x347754 | 0x347770 | 5 | 2 |
| 10 | 0x347790 | 0x347798 | 1 | 2 |
| 11 | 0x347774 | 0x34778c | 1 | 1 |
| 12 | 0x34779c | 0x3477c8 | 2 | 2 |
| 13 | 0x3477f8 | 0x347818 | 1 | 2 |
| 14 | 0x3477cc | 0x3477cc | 1 | 2 |
| 15 | 0x3477d0 | 0x3477f0 | 1 | 2 |
| 16 | 0x34781c | 0x347820 | 2 | 1 |
| 17 | 0x347824 | 0x347828 | 2 | 2 |
| 18 | 0x34782c | 0x347834 | 1 | 2 |
| 19 | 0x347864 | 0x347868 | 1 | 1 |
| 20 | 0x347838 | 0x34784c | 1 | 2 |
| 21 | 0x34784c | 0x34784c | 1 | 1 |
| 22 | 0x34784c | 0x347854 | 2 | 2 |
| 23 | 0x347854 | 0x347854 | 1 | 1 |
| 24 | 0x347854 | 0x347860 | 2 | 1 |
| 25 | 0x34786c | 0x34788c | 2 | 2 |
| 26 | 0x347890 | 0x3478a4 | 1 | 1 |
| 27 | 0x3478c4 | 0x3478dc | 2 | 5 |
| 28 | 0x347914 | 0x347918 | 1 | 1 |
| 29 | 0x347908 | 0x34790c | 1 | 1 |
| 30 | 0x3478e0 | 0x3478ec | 1 | 2 |
| 31 | 0x3478ec | 0x3478ec | 1 | 1 |
| 32 | 0x3478f0 | 0x3478f0 | 3 | 1 |
| 33 | 0x347918 | 0x347918 | 3 | 2 |
| 34 | 0x34791c | 0x34792c | 1 | 2 |
| 35 | 0x34792c | 0x34792c | 1 | 1 |
| 36 | 0x34792c | 0x347934 | 2 | 2 |
| 37 | 0x347934 | 0x347934 | 1 | 1 |
| 38 | 0x347934 | 0x347960 | 2 | 1 |
| 39 | 0x3478f4 | 0x3478f8 | 2 | 1 |
| 40 | 0x347960 | 0x347960 | 2 | 2 |
| 41 | 0x3478fc | 0x347900 | 1 | 2 |
| 42 | 0x347904 | 0x347980 | 1 | 1 |
| 43 | 0x347984 | 0x347990 | 2 | 2 |
| 44 | 0x347994 | 0x3479dc | 1 | 1 |
| 45 | 0x3479e0 | 0x3479e4 | 1 | 1 |
| 46 | 0x3478a8 | 0x3478b4 | 2 | 2 |
| 47 | 0x3478b4 | 0x3478b4 | 1 | 1 |
| 48 | 0x3478b4 | 0x3478bc | 2 | 2 |
| 49 | 0x3478bc | 0x3478bc | 1 | 1 |
| 50 | 0x3478bc | 0x3478c0 | 2 | 1 |
| 51 | 0x3479e8 | 0x3479e8 | 6 | 1 |
| 52 | 0x3479ec | 0x3479f8 | 3 | 2 |
| 53 | 0x347a1c | 0x347a1c | 1 | 0 |
| 54 | 0x3479fc | 0x347a18 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 46 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x3476a0\n0x3476f3"]
    BB1["Block 1\n0x3476f4\n0x34770b"]
    BB2["Block 2\n0x34770c\n0x347717"]
    BB3["Block 3\n0x347718\n0x34771f"]
    BB4["Block 4\n0x347720\n0x34773b"]
    BB5["Block 5\n0x34773c\n0x347743"]
    BB6["Block 6\n0x347744\n0x34774b"]
    BB7["Block 7\n0x34774c\n0x34774f"]
    BB8["Block 8\n0x347750\n0x347753"]
    BB9["Block 9\n0x347754\n0x347773"]
    BB10["Block 10\n0x347774\n0x34778f"]
    BB11["Block 11\n0x347790\n0x34779b"]
    BB12["Block 12\n0x34779c\n0x3477cb"]
    BB13["Block 13\n0x3477cc\n0x3477cf"]
    BB14["Block 14\n0x3477d0\n0x3477f3"]
    BB15["Block 15\n0x3477f4\n0x3477f7"]
    BB16["Block 16\n0x3477f8\n0x34781b"]
    BB17["Block 17\n0x34781c\n0x347823"]
    BB18["Block 18\n0x347824\n0x34782b"]
    BB19["Block 19\n0x34782c\n0x347837"]
    BB20["Block 20\n0x347838\n0x347863"]
    BB21["Block 21\n0x347864\n0x34786b"]
    BB22["Block 22\n0x34786c\n0x34788f"]
    BB23["Block 23\n0x347890\n0x3478a7"]
    BB24["Block 24\n0x3478a8\n0x3478c3"]
    BB25["Block 25\n0x3478c4\n0x3478d3"]
    BB26["Block 26\n0x3478d4\n0x3478db"]
    BB27["Block 27\n0x3478dc\n0x3478df"]
    BB28["Block 28\n0x3478e0\n0x3478ef"]
    BB29["Block 29\n0x3478f0\n0x3478f3"]
    BB30["Block 30\n0x3478f4\n0x3478fb"]
    BB31["Block 31\n0x3478fc\n0x347903"]
    BB32["Block 32\n0x347904\n0x347907"]
    BB33["Block 33\n0x347908\n0x34790f"]
    BB34["Block 34\n0x347910\n0x347913"]
    BB35["Block 35\n0x347914\n0x34791b"]
    BB36["Block 36\n0x34791c\n0x347963"]
    BB37["Block 37\n0x347964\n0x347967"]
    BB38["Block 38\n0x347968\n0x347983"]
    BB39["Block 39\n0x347984\n0x347993"]
    BB40["Block 40\n0x347994\n0x3479df"]
    BB41["Block 41\n0x3479e0\n0x3479e7"]
    BB42["Block 42\n0x3479e8\n0x3479eb"]
    BB43["Block 43\n0x3479ec\n0x3479fb"]
    BB44["Block 44\n0x3479fc\n0x347a1b"]
    BB45["Block 45\n0x347a1c\n0x347a1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB42
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB42
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"CONDITIONAL JUMP"| BB43
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB42
    BB16 -->|"CONDITIONAL JUMP"| BB42
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB39
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB42
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"COMPUTED JUMP"| BB30
    BB27 -->|"COMPUTED JUMP"| BB28
    BB27 -->|"COMPUTED JUMP"| BB29
    BB27 -->|"COMPUTED JUMP"| BB33
    BB27 -->|"COMPUTED JUMP"| BB35
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB36
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB24
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB24
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB38
    BB33 -->|"CONDITIONAL JUMP"| BB30
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"CONDITIONAL JUMP"| BB30
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB31
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB24
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3476a0 | 0x3476f3 | 21 |
| 1 | 0x3476f4 | 0x34770b | 6 |
| 2 | 0x34770c | 0x347717 | 3 |
| 3 | 0x347718 | 0x34771f | 2 |
| 4 | 0x347720 | 0x34773b | 7 |
| 5 | 0x34773c | 0x347743 | 2 |
| 6 | 0x347744 | 0x34774b | 2 |
| 7 | 0x34774c | 0x34774f | 1 |
| 8 | 0x347750 | 0x347753 | 1 |
| 9 | 0x347754 | 0x347773 | 8 |
| 10 | 0x347774 | 0x34778f | 7 |
| 11 | 0x347790 | 0x34779b | 3 |
| 12 | 0x34779c | 0x3477cb | 12 |
| 13 | 0x3477cc | 0x3477cf | 1 |
| 14 | 0x3477d0 | 0x3477f3 | 9 |
| 15 | 0x3477f4 | 0x3477f7 | 1 |
| 16 | 0x3477f8 | 0x34781b | 9 |
| 17 | 0x34781c | 0x347823 | 2 |
| 18 | 0x347824 | 0x34782b | 2 |
| 19 | 0x34782c | 0x347837 | 3 |
| 20 | 0x347838 | 0x347863 | 11 |
| 21 | 0x347864 | 0x34786b | 2 |
| 22 | 0x34786c | 0x34788f | 9 |
| 23 | 0x347890 | 0x3478a7 | 6 |
| 24 | 0x3478a8 | 0x3478c3 | 7 |
| 25 | 0x3478c4 | 0x3478d3 | 4 |
| 26 | 0x3478d4 | 0x3478db | 2 |
| 27 | 0x3478dc | 0x3478df | 1 |
| 28 | 0x3478e0 | 0x3478ef | 4 |
| 29 | 0x3478f0 | 0x3478f3 | 1 |
| 30 | 0x3478f4 | 0x3478fb | 2 |
| 31 | 0x3478fc | 0x347903 | 2 |
| 32 | 0x347904 | 0x347907 | 1 |
| 33 | 0x347908 | 0x34790f | 2 |
| 34 | 0x347910 | 0x347913 | 1 |
| 35 | 0x347914 | 0x34791b | 2 |
| 36 | 0x34791c | 0x347963 | 18 |
| 37 | 0x347964 | 0x347967 | 1 |
| 38 | 0x347968 | 0x347983 | 7 |
| 39 | 0x347984 | 0x347993 | 4 |
| 40 | 0x347994 | 0x3479df | 19 |
| 41 | 0x3479e0 | 0x3479e7 | 2 |
| 42 | 0x3479e8 | 0x3479eb | 1 |
| 43 | 0x3479ec | 0x3479fb | 4 |
| 44 | 0x3479fc | 0x347a1b | 8 |
| 45 | 0x347a1c | 0x347a1f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 2 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 12 | 16 |
| 12 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 25 | 26 |
| 27 | 28 |
| 27 | 29 |
| 27 | 30 |
| 30 | 31 |
| 27 | 32 |
| 27 | 33 |
| 33 | 34 |
| 27 | 39 |
| 40 | 41 |
| 41 | 42 |
| 43 | 44 |
| 43 | 45 |
| 40 | 46 |
| 52 | 53 |
| 52 | 54 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 27 | — | 5 | 0..4 | 39, 30, 32, 29, 28 | out_edges=5 |
| jump_table_candidate | 27 | 0x3478dc | None | unknown |  | PTRADD |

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
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| global_write | addr: (unique, 0x10000236, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32e9d0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x32e9d0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x32df60, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x321470, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x325310, 8) |
| call_arg | callee: (ram, 0x31f950, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325fc0, 8) |
| call_arg | callee: (ram, 0x32d470, 8) |
| global_write | addr: (unique, 0x10000276, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLNativeTextureReadXBOX["_rwOpenGLNativeTextureReadXBOX"]
    _rwOpenGLNativeTextureReadXBOX_caller["_rwOpenGLNativeTextureReadXBOX"]
    _rwOpenGLNativeTextureReadXBOX_caller --> _rwOpenGLNativeTextureReadXBOX
    None_callee[""]
    _rwOpenGLNativeTextureReadXBOX -->|"call"| None_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwOpenGLNativeTextureReadXBOX -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwOpenGLNativeTextureReadXBOX -->|"call"| RwStreamRead_callee
    RwRasterCreate_callee["RwRasterCreate"]
    _rwOpenGLNativeTextureReadXBOX -->|"call"| RwRasterCreate_callee
    RwRasterCreate_callee["RwRasterCreate"]
    _rwOpenGLNativeTextureReadXBOX -->|"call"| RwRasterCreate_callee
    RwRasterLockPalette_callee["RwRasterLockPalette"]
    _rwOpenGLNativeTextureReadXBOX -->|"call"| RwRasterLockPalette_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwOpenGLNativeTextureReadXBOX -->|"call"| RwStreamRead_callee
    RwRasterLockPalette_callee["RwRasterLockPalette"]
    _rwOpenGLNativeTextureReadXBOX -->|"call"| RwRasterLockPalette_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwOpenGLNativeTextureReadXBOX -->|"call"| RwStreamRead_callee
    RwRasterUnlockPalette_callee["RwRasterUnlockPalette"]
    _rwOpenGLNativeTextureReadXBOX -->|"call"| RwRasterUnlockPalette_callee
    malloc_callee["malloc"]
    _rwOpenGLNativeTextureReadXBOX -->|"call"| malloc_callee
    RwStreamRead_callee["RwStreamRead"]
    _rwOpenGLNativeTextureReadXBOX -->|"call"| RwStreamRead_callee
    wrapped_glCompressedTexImage2D_callee["wrapped_glCompressedTexImage2D"]
    _rwOpenGLNativeTextureReadXBOX -->|"call"| wrapped_glCompressedTexImage2D_callee
    free_callee["free"]
    _rwOpenGLNativeTextureReadXBOX -->|"call"| free_callee
    RwStreamSkip_callee["RwStreamSkip"]
    _rwOpenGLNativeTextureReadXBOX -->|"call"| RwStreamSkip_callee
    RwTextureCreate_callee["RwTextureCreate"]
    _rwOpenGLNativeTextureReadXBOX -->|"call"| RwTextureCreate_callee
    RwTextureSetName_callee["RwTextureSetName"]
    _rwOpenGLNativeTextureReadXBOX -->|"call"| RwTextureSetName_callee
    RwTextureSetMaskName_callee["RwTextureSetMaskName"]
    _rwOpenGLNativeTextureReadXBOX -->|"call"| RwTextureSetMaskName_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    _rwOpenGLNativeTextureReadXBOX -->|"call"| RwRasterDestroy_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    _rwOpenGLNativeTextureReadXBOX -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwOpenGLNativeTextureReadXBOX` | `—` | `0x32f6a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3476c0` | No | No |  |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3476e8` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x347700` | No | Yes | RwStreamRead |
| `RwRasterCreate` | `—` | `0x31a980` | `0x347778` | No | Yes | RwRasterCreate |
| `RwRasterCreate` | `—` | `0x31a980` | `0x347790` | No | Yes | RwRasterCreate |
| `RwRasterLockPalette` | `—` | `0x32e9d0` | `0x3477d8` | No | Yes | RwRasterLockPalette |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3477e8` | No | Yes | RwStreamRead |
| `RwRasterLockPalette` | `—` | `0x32e9d0` | `0x347800` | No | Yes | RwRasterLockPalette |
| `RwStreamRead` | `—` | `0x3291a0` | `0x347810` | No | Yes | RwStreamRead |
| `RwRasterUnlockPalette` | `—` | `0x32df60` | `0x347820` | No | Yes | RwRasterUnlockPalette |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x347870` | No | Yes | malloc |
| `RwStreamRead` | `—` | `0x3291a0` | `0x347884` | No | Yes | RwStreamRead |
| `wrapped_glCompressedTexImage2D` | `—` | `0x321470` | `0x347958` | No | Yes | wrapped_glCompressedTexImage2D |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34796c` | No | Yes | free |
| `RwStreamSkip` | `—` | `0x325310` | `0x347980` | No | Yes | RwStreamSkip |
| `RwTextureCreate` | `—` | `0x31f950` | `0x347988` | No | Yes | RwTextureCreate |
| `RwTextureSetName` | `—` | `0x325fc0` | `0x3479c4` | No | Yes | RwTextureSetName |
| `RwTextureSetMaskName` | `—` | `0x32d470` | `0x3479d0` | No | Yes | RwTextureSetMaskName |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x3479e4` | No | Yes | RwRasterDestroy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x347a1c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948c00` | — | — | DATA | No | Yes |
| `0x32f6ac` | _rwOpenGLNativeTextureReadXBOX | — | COMPUTED_CALL | Yes | Yes |
| `0x8671d0` | — | — | INDIRECTION | No | Yes |
| `0x8890b0` | — | — | DATA | No | Yes |
