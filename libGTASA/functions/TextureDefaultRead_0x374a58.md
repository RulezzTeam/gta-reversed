# Function: `TextureDefaultRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x374a58` |
| **Signature** | `RwTexture * TextureDefaultRead(RwChar * name, RwChar * maskName)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 618 |
| **Body Range** | `0x374a58` .. `0x3753ff` |

## Function Metadata

**Comment:**

batextur.cpp:929
DWARF DIE: f3259
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x374a58
 * Signature: RwTexture * TextureDefaultRead(RwChar * name, RwChar * maskName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: ? @ (unique, 0x100009a5, 8) | (global)
 * CALLEE: TextureImageReadAndSize @ 0x375748 | (global)
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: RwImageGammaCorrect @ 0x32cab0 | (global)
 * CALLEE: RwRasterGetNumLevels @ 0x321d20 | (global)
 * CALLEE: RwRasterLock @ 0x3318d0 | (global)
 * CALLEE: RwRasterUnlock @ 0x329db0 | (global)
 * CALLEE: RwRasterSetFromImage @ 0x325080 | (global)
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * CALLEE: PalettizeMipmaps @ 0x375a64 | (global)
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: undefined1 | undefined1
 * TYPE: ulong | ulong
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwChar[255] | RwChar[255
 * TYPE: RwTexture * | RwTexture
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
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwError * | RwError
 * TYPE: undefined * | undefined
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: long | long
 * TYPE: RwChar * | RwChar
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwInt32[2] | RwInt32[2
 * TYPE: RwError[16] | RwError[16
 */

/* batextur.cpp:929
   DWARF DIE: f3259
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * TextureDefaultRead(RwChar *name,RwChar *maskName)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  RwInt32 RVar4;
  RwInt32 RVar5;
  uint uVar6;
  ulong uVar7;
  RwError RVar8;
  RwRaster *raster;
  ulong uVar9;
  RwRaster *pRVar10;
  RwTexture *object;
  RwError *pRVar11;
  RwUInt8 *pRVar12;
  RwUInt32 RVar13;
  code *pcVar14;
  RwChar *pRVar15;
  long lVar16;
  RwRGBA aRStack_700 [256];
  RwError local_300 [16];
  uint local_280;
  RwInt32 local_27c;
  RwInt32 local_278 [2];
  RwError local_270;
  RwChar local_268 [255];
  byte local_169;
  RwChar aRStack_168 [255];
  byte local_69;
  long local_68;
  
                    /* Unresolved local var: RwTexture * texture@[???] */
                    /* Begin: inline RwTexture * TextureDefaultNormalRead(RwChar * name, RwChar *
                       maskName)
                       Unresolved local var: RwRGBA[256] MipPalette@[DW_OP_breg31(sp): +16]
                       Unresolved local var: RwChar[256] mipName@[DW_OP_breg31(sp): +1448]
                       Unresolved local var: RwChar[256] mipmaskName@[DW_OP_breg31(sp): +1192]
                       Unresolved local var: RwInt32 rasterWidth@[???]
                       Unresolved local var: RwInt32 rasterHeight@[???]
                       Unresolved local var: RwInt32 rasterFlags@[???]
                       Unresolved local var: RwInt32 rasterDepth@[???]
                       Unresolved local var: RwImage * image@[???]
                       Unresolved local var: RwRaster * raster@[???]
                       Begin: inline RwTexture * RwTextureSetMaskName(RwTexture * texture, RwChar *
                       maskName)
                       Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: size_t n@[???]
                       Begin: lexical_block_0_0_0_0 - Disjoint
                       Unresolved local var: size_t trunc@[???]
                       Begin: lexical_block_0_0_0_0_0 - Disjoint
                       Unresolved local var: RwError _rwErrorCode@[???] */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (*(int *)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x38) == 0) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: size_t n@[???] */
    (**(code **)((long)RwEngineInstance + 0x1e8))(aRStack_168,name,0x100);
    uVar7 = (**(code **)((long)RwEngineInstance + 0x220))(name);
    if (0xff < uVar7) {
                    /* Begin: lexical_block_0_2_0
                       Unresolved local var: size_t trunc@[???]
                       Begin: lexical_block_0_2_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_300[0] = (RwError)((ulong)local_300[0] & 0xffffffff00000000);
      RVar4 = _rwerror(-0x7fffffe2,name,0x100,0xff,(ulong)name[0xff]);
      local_300[0].errorCode = RVar4;
      RwErrorSet(local_300);
      local_69 = 0;
    }
    local_268[0] = '\0';
    if ((maskName != (RwChar *)0x0) && (*maskName != '\0')) {
                    /* Begin: lexical_block_0_3
                       Unresolved local var: size_t n@[???] */
      (**(code **)((long)RwEngineInstance + 0x1e8))(local_268,maskName,0x100);
      uVar7 = (**(code **)((long)RwEngineInstance + 0x220))(maskName);
      if (0xff < uVar7) {
                    /* Begin: lexical_block_0_3_0
                       Unresolved local var: size_t trunc@[???]
                       Begin: lexical_block_0_3_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
        local_300[0] = (RwError)((ulong)local_300[0] & 0xffffffff00000000);
        RVar4 = _rwerror(-0x7fffffe2,maskName,0x100,0xff,(ulong)maskName[0xff]);
        local_300[0].errorCode = RVar4;
        RwErrorSet(local_300);
        local_169 = 0;
      }
    }
                    /* Begin: inline RwBool RwTextureGenerateMipmapName(RwChar * name, RwChar *
                       maskName, RwUInt8 mipLevel, RwInt32 format) */
    pcVar14 = *(code **)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x58);
    if (pcVar14 != (code *)0x0) {
      (*pcVar14)(aRStack_168,local_268,0,4);
    }
    local_278[0] = 0;
    local_278[1] = 0;
    RVar8 = (RwError)TextureImageReadAndSize
                               (aRStack_168,local_268,4,local_278 + 1,local_278,&local_27c,
                                (RwInt32 *)&local_280);
    pRVar11 = (RwError *)0x0;
    object = (RwTexture *)0x0;
    local_270 = RVar8;
    if (RVar8 == (RwError)0x0) goto LAB_003751f0;
    raster = RwRasterCreate(local_278[1],local_278[0],local_27c,local_280);
    if (raster == (RwRaster *)0x0) goto LAB_003751e4;
    uVar6 = (uint)raster->cFormat << 8;
    if ((uVar6 & 0x6000) != 0) {
      if ((uVar6 >> 0xe & 1) == 0) {
        RVar4 = 8;
      }
      else {
        RVar4 = 4;
      }
      PalettizeMipmaps(aRStack_700,(RwImage *)0x0,(RwImage **)&local_270,1,RVar4);
      *(RwRGBA **)((long)local_270 + 0x20) = aRStack_700;
      RVar8 = local_270;
    }
    RwImageGammaCorrect((RwImage *)RVar8);
    pRVar10 = RwRasterSetFromImage(raster,(RwImage *)RVar8);
    if (pRVar10 != (RwRaster *)0x0) {
      RwImageDestroy((RwImage *)RVar8);
                    /* Begin: inline RwTexture * RwTextureCreate(RwRaster * raster) */
      object = (RwTexture *)
               (**(code **)((long)RwEngineInstance + 0x268))
                         (*(undefined8 *)
                           ((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x10));
      if (object == (RwTexture *)0x0) goto LAB_00375224;
      object->raster = raster;
      object->dict = (RwTexDictionary *)0x0;
      object->name[0] = '\0';
      pRVar15 = object->mask;
      *pRVar15 = '\0';
      object->filterAddressing = 0;
      object->refCount = 1;
      RVar13 = 0x3302;
      if (raster->cType != '\x05') {
        RVar13 = 0x1102;
      }
      object->filterAddressing = RVar13;
      _rwPluginRegistryInitObject(&textureTKList,object);
                    /* Begin: inline RwTexture * RwTextureSetName(RwTexture * texture, RwChar *
                       name)
                       Begin: lexical_block_0_6_0
                       Unresolved local var: size_t n@[???] */
      (**(code **)((long)RwEngineInstance + 0x1e8))(object->name,name,0x20);
      uVar7 = (**(code **)((long)RwEngineInstance + 0x220))(name);
      if (0x1f < uVar7) {
                    /* Begin: lexical_block_0_6_0_0
                       Unresolved local var: size_t trunc@[???]
                       Begin: lexical_block_0_6_0_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
        local_300[0] = (RwError)((ulong)local_300[0] & 0xffffffff00000000);
        RVar4 = _rwerror(-0x7fffffe2,name,0x20,0x1f,(ulong)name[0x1f]);
        local_300[0].errorCode = RVar4;
        RwErrorSet(local_300);
        object->name[0x1f] = '\0';
      }
                    /* Begin: inline RwTexture * RwTextureSetMaskName(RwTexture * texture, RwChar *
                       maskName)
                       Begin: lexical_block_0_1_0 - Disjoint
                       Unresolved local var: size_t n@[???] */
      if (maskName == (RwChar *)0x0) {
        (**(code **)((long)RwEngineInstance + 0x1e8))(pRVar15,"",0x20);
        pRVar11 = (RwError *)(**(code **)((long)RwEngineInstance + 0x220))("");
        if (pRVar11 < (RwError *)0x20) goto LAB_003751f0;
        uVar7 = 0;
        maskName = (RwChar *)"";
      }
      else {
        (**(code **)((long)RwEngineInstance + 0x1e8))(pRVar15,maskName,0x20);
        pRVar11 = (RwError *)(**(code **)((long)RwEngineInstance + 0x220))(maskName);
        if (pRVar11 < (RwError *)0x20) goto LAB_003751f0;
        uVar7 = (ulong)maskName[0x1f];
      }
                    /* Begin: lexical_block_0_1_0_0
                       Unresolved local var: size_t trunc@[???] */
      local_300[0] = (RwError)((ulong)local_300[0] & 0xffffffff00000000);
      RVar4 = _rwerror(-0x7fffffe2,maskName,0x20,0x1f,uVar7);
      local_300[0].errorCode = RVar4;
      pRVar11 = local_300;
      goto LAB_003752ec;
    }
LAB_003751dc:
    RwRasterDestroy(raster);
  }
  else {
                    /* Begin: inline RwTexture * TextureDefaultMipmapRead(RwChar * name, RwChar *
                       maskName)
                       Unresolved local var: RwImage *[16] mipArray@[DW_OP_breg31(sp): +1040]
                       Unresolved local var: RwRGBA[256] MipPalette@[DW_OP_breg31(sp): +16]
                       Unresolved local var: RwChar[256] mipName@[DW_OP_breg31(sp): +1448]
                       Unresolved local var: RwChar[256] mipmaskName@[DW_OP_breg31(sp): +1192]
                       Unresolved local var: RwInt32 format@[???]
                       Unresolved local var: RwInt32 rasterWidth@[???]
                       Unresolved local var: RwInt32 rasterHeight@[???]
                       Unresolved local var: RwInt32 rasterFlags@[???]
                       Unresolved local var: RwInt32 rasterDepth@[???]
                       Unresolved local var: RwRaster * raster@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: size_t n@[???] */
    (**(code **)((long)RwEngineInstance + 0x1e8))(aRStack_168,name,0x100);
    uVar7 = (**(code **)((long)RwEngineInstance + 0x220))(name);
    if (0xff < uVar7) {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: size_t trunc@[???]
                       Begin: lexical_block_1_0_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_300[0] = (RwError)((ulong)local_300[0] & 0xffffffff00000000);
      RVar4 = _rwerror(-0x7fffffe2,name,0x100,0xff,(ulong)name[0xff]);
      local_300[0].errorCode = RVar4;
      RwErrorSet(local_300);
      local_69 = 0;
    }
    local_268[0] = '\0';
    if ((maskName != (RwChar *)0x0) && (*maskName != '\0')) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: size_t n@[???] */
      (**(code **)((long)RwEngineInstance + 0x1e8))(local_268,maskName,0x100);
      uVar7 = (**(code **)((long)RwEngineInstance + 0x220))(maskName);
      if (0xff < uVar7) {
                    /* Begin: lexical_block_1_1_0
                       Unresolved local var: size_t trunc@[???]
                       Begin: lexical_block_1_1_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
        local_300[0] = (RwError)((ulong)local_300[0] & 0xffffffff00000000);
        RVar4 = _rwerror(-0x7fffffe2,maskName,0x100,0xff,(ulong)maskName[0xff]);
        local_300[0].errorCode = RVar4;
        RwErrorSet(local_300);
        local_169 = 0;
      }
    }
    if (*(int *)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x38) == 0) {
      RVar4 = 4;
      pcVar14 = *(code **)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x58);
    }
    else {
      RVar4 = 0x8004;
      if (*(int *)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x3c) != 0) {
        RVar4 = 0x9004;
      }
                    /* Begin: inline RwBool RwTextureGenerateMipmapName(RwChar * name, RwChar *
                       maskName, RwUInt8 mipLevel, RwInt32 format) */
      pcVar14 = *(code **)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x58);
    }
    if (pcVar14 != (code *)0x0) {
      (*pcVar14)(aRStack_168,local_268,0,RVar4);
    }
    local_278[0] = 0;
    local_278[1] = 0;
    RVar8 = (RwError)TextureImageReadAndSize
                               (aRStack_168,local_268,RVar4,local_278 + 1,local_278,&local_27c,
                                (RwInt32 *)&local_280);
    pRVar11 = (RwError *)0x0;
    object = (RwTexture *)0x0;
    local_300[0] = RVar8;
    if (RVar8 == (RwError)0x0) goto LAB_003751f0;
    raster = RwRasterCreate(local_278[1],local_278[0],local_27c,local_280);
    if (raster != (RwRaster *)0x0) {
      if ((local_280 >> 0xf & 1) == 0) {
        RwImageGammaCorrect((RwImage *)RVar8);
LAB_00374f50:
        pRVar10 = RwRasterSetFromImage(raster,(RwImage *)RVar8);
        if (pRVar10 == (RwRaster *)0x0) goto LAB_003751dc;
        RwImageDestroy((RwImage *)RVar8);
      }
      else {
        if ((local_280 >> 0xc & 1) != 0) goto LAB_00374f50;
                    /* Begin: lexical_block_1_3 - Disjoint
                       Unresolved local var: RwInt32 mipLevel@[???]
                       Unresolved local var: RwInt32 totalMipLevels@[???] */
        uVar6 = RwRasterGetNumLevels(raster);
        if (1 < (int)uVar6) {
          uVar7 = 1;
          do {
                    /* Begin: lexical_block_1_3_0
                       Unresolved local var: size_t n@[???] */
            (**(code **)((long)RwEngineInstance + 0x1e8))(aRStack_168,name,0x100);
            uVar9 = (**(code **)((long)RwEngineInstance + 0x220))(name);
            if (0xff < uVar9) {
                    /* Begin: lexical_block_1_3_0_0
                       Unresolved local var: size_t trunc@[???]
                       Begin: lexical_block_1_3_0_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
              local_270 = (RwError)((ulong)local_270 & 0xffffffff00000000);
              RVar5 = _rwerror(-0x7fffffe2,name,0x100,0xff,(ulong)name[0xff]);
              local_270.errorCode = RVar5;
              RwErrorSet(&local_270);
              local_69 = 0;
            }
            local_268[0] = '\0';
            if ((maskName != (RwChar *)0x0) && (*maskName != '\0')) {
                    /* Begin: lexical_block_1_3_1
                       Unresolved local var: size_t n@[???] */
              (**(code **)((long)RwEngineInstance + 0x1e8))(local_268,maskName,0x100);
              uVar9 = (**(code **)((long)RwEngineInstance + 0x220))(maskName);
              if (0xff < uVar9) {
                    /* Begin: lexical_block_1_3_1_0
                       Unresolved local var: size_t trunc@[???]
                       Begin: lexical_block_1_3_1_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
                local_270 = (RwError)((ulong)local_270 & 0xffffffff00000000);
                RVar5 = _rwerror(-0x7fffffe2,maskName,0x100,0xff,(ulong)maskName[0xff]);
                local_270.errorCode = RVar5;
                RwErrorSet(&local_270);
                local_169 = 0;
              }
            }
                    /* Begin: inline RwBool RwTextureGenerateMipmapName(RwChar * name, RwChar *
                       maskName, RwUInt8 mipLevel, RwInt32 format) */
            pcVar14 = *(code **)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x58);
            if (pcVar14 != (code *)0x0) {
              (*pcVar14)(aRStack_168,local_268,uVar7 & 0xffffffff,RVar4);
            }
            RwRasterLock(raster,(RwUInt8)uVar7,5);
            local_278[1] = raster->width;
            local_278[0] = raster->height;
            local_27c = raster->depth;
            local_280 = (uint)CONCAT11(raster->cFormat,raster->cType);
            RwRasterUnlock(raster);
            RVar8 = (RwError)TextureImageReadAndSize
                                       (aRStack_168,local_268,RVar4,local_278 + 1,local_278,
                                        &local_27c,(RwInt32 *)&local_280);
            local_300[uVar7] = RVar8;
            if (RVar8 == (RwError)0x0) {
              if (0 < (int)uVar7) {
                do {
                  RwImageDestroy((RwImage *)local_300[uVar7 - 1]);
                  bVar1 = 1 < (long)uVar7;
                  uVar7 = uVar7 - 1;
                } while (bVar1);
              }
              goto LAB_003753f0;
            }
            uVar7 = uVar7 + 1;
          } while ((long)uVar7 < (long)(int)uVar6);
        }
        uVar2 = (uint)raster->cFormat << 8;
        if ((uVar2 & 0x6000) == 0) {
          if (0 < (int)uVar6) {
            uVar7 = (ulong)uVar6;
            pRVar11 = local_300;
            do {
              RwImageGammaCorrect((RwImage *)*pRVar11);
              uVar7 = uVar7 - 1;
              pRVar11 = pRVar11 + 1;
            } while (uVar7 != 0);
            goto LAB_00375368;
          }
        }
        else {
          if ((uVar2 >> 0xe & 1) == 0) {
            RVar4 = 8;
          }
          else {
            RVar4 = 4;
          }
          PalettizeMipmaps(aRStack_700,(RwImage *)0x0,(RwImage **)local_300,uVar6,RVar4);
          RwImageGammaCorrect((RwImage *)local_300[0]);
LAB_00375368:
          if (0 < (int)uVar6) {
            lVar16 = 0;
            pRVar11 = local_300;
LAB_00375380:
            pRVar12 = RwRasterLock(raster,(RwUInt8)lVar16,5);
            RVar8 = *pRVar11;
            if (pRVar12 == (RwUInt8 *)0x0) goto LAB_003753b0;
            pRVar10 = RwRasterSetFromImage(raster,(RwImage *)RVar8);
            if (pRVar10 != (RwRaster *)0x0) {
              RwRasterUnlock(raster);
              goto LAB_003753b0;
            }
            if ((int)lVar16 < (int)uVar6) {
              uVar7 = (ulong)uVar6 - lVar16;
              do {
                RwImageDestroy((RwImage *)*pRVar11);
                uVar6 = (int)uVar7 - 1;
                uVar7 = (ulong)uVar6;
                pRVar11 = pRVar11 + 1;
              } while (uVar6 != 0);
            }
LAB_003753f0:
            uVar6 = RwRasterDestroy(raster);
            goto LAB_003751ec;
          }
        }
      }
LAB_00374f68:
                    /* Begin: inline RwTexture * RwTextureCreate(RwRaster * raster) */
      object = (RwTexture *)
               (**(code **)((long)RwEngineInstance + 0x268))
                         (*(undefined8 *)
                           ((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x10));
      if (object == (RwTexture *)0x0) {
LAB_00375224:
        uVar6 = RwRasterDestroy(raster);
        pRVar11 = (RwError *)(ulong)uVar6;
        goto LAB_003751f0;
      }
      object->raster = raster;
      object->dict = (RwTexDictionary *)0x0;
      object->name[0] = '\0';
      pRVar15 = object->mask;
      *pRVar15 = '\0';
      object->filterAddressing = 0;
      object->refCount = 1;
      RVar13 = 0x3302;
      if (raster->cType != '\x05') {
        RVar13 = 0x1102;
      }
      object->filterAddressing = RVar13;
      _rwPluginRegistryInitObject(&textureTKList,object);
                    /* Begin: inline RwTexture * RwTextureSetName(RwTexture * texture, RwChar *
                       name)
                       Begin: lexical_block_1_5_0
                       Unresolved local var: size_t n@[???] */
      (**(code **)((long)RwEngineInstance + 0x1e8))(object->name,name,0x20);
      uVar7 = (**(code **)((long)RwEngineInstance + 0x220))(name);
      if (0x1f < uVar7) {
                    /* Begin: lexical_block_1_5_0_0
                       Unresolved local var: size_t trunc@[???]
                       Begin: lexical_block_1_5_0_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
        local_270 = (RwError)((ulong)local_270 & 0xffffffff00000000);
        RVar4 = _rwerror(-0x7fffffe2,name,0x20,0x1f,(ulong)name[0x1f]);
        local_270.errorCode = RVar4;
        RwErrorSet(&local_270);
        object->name[0x1f] = '\0';
      }
                    /* Begin: inline RwTexture * RwTextureSetMaskName(RwTexture * texture, RwChar *
                       maskName)
                       Begin: lexical_block_1_6_0
                       Unresolved local var: size_t n@[???] */
      if (maskName == (RwChar *)0x0) {
                    /* Begin: inline RwTexture * RwTextureSetMaskName(RwTexture * texture, RwChar *
                       maskName)
                       Begin: lexical_block_1_7_0
                       Unresolved local var: size_t n@[???] */
        (**(code **)((long)RwEngineInstance + 0x1e8))(pRVar15,"",0x20);
        pRVar11 = (RwError *)(**(code **)((long)RwEngineInstance + 0x220))("");
        if (pRVar11 < (RwError *)0x20) goto LAB_003751f0;
                    /* Begin: lexical_block_1_7_0_0
                       Unresolved local var: size_t trunc@[???]
                       Begin: lexical_block_1_7_0_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
        uVar7 = 0;
        maskName = (RwChar *)"";
      }
      else {
        (**(code **)((long)RwEngineInstance + 0x1e8))(pRVar15,maskName,0x20);
        pRVar11 = (RwError *)(**(code **)((long)RwEngineInstance + 0x220))(maskName);
        if (pRVar11 < (RwError *)0x20) goto LAB_003751f0;
        uVar7 = (ulong)maskName[0x1f];
      }
                    /* Begin: lexical_block_1_6_0_0
                       Unresolved local var: size_t trunc@[???] */
      local_270 = (RwError)((ulong)local_270 & 0xffffffff00000000);
      RVar4 = _rwerror(-0x7fffffe2,maskName,0x20,0x1f,uVar7);
      local_270.errorCode = RVar4;
      pRVar11 = &local_270;
LAB_003752ec:
      pRVar11 = RwErrorSet(pRVar11);
      object->mask[0x1f] = '\0';
      goto LAB_003751f0;
    }
  }
LAB_003751e4:
  uVar6 = RwImageDestroy((RwImage *)RVar8);
LAB_003751ec:
  pRVar11 = (RwError *)(ulong)uVar6;
  object = (RwTexture *)0x0;
LAB_003751f0:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pRVar11);
  }
  return object;
LAB_003753b0:
  RwImageDestroy((RwImage *)RVar8);
  lVar16 = lVar16 + 1;
  pRVar11 = pRVar11 + 1;
  if ((int)uVar6 <= lVar16) goto LAB_00374f68;
  goto LAB_00375380;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x374a78` | **CALLOTHER** | `(unique, 0x100002c7, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x374a7c` | **INT_ADD** | `(unique, 0x10000ae2, 8)` | `(unique, 0x100002c7, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x374a7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x374a7c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000ae2, 8)` | Type cast without changing bit representation |
| 4 | `0x374a90` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x374aa4` | **INT_ADD** | `(unique, 0x10000af2, 8)` | `(unique, 0x10000aea, 8), (unique, 0x1000069d, 8)` | Integer addition |
| 6 | `0x374aa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x374aa4` | **INT_ADD** | `(unique, 0x1000069d, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Integer addition |
| 8 | `0x374aa4` | **CAST** | `(unique, 0x10000aea, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 9 | `0x374aa4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000af2, 8)` | Type cast without changing bit representation |
| 10 | `0x374aa8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x374aa8` | **CBRANCH** | `` | `(ram, 0x374c1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x374aac` | **INT_ADD** | `(unique, 0x10000c62, 8)` | `(unique, 0x10000c5a, 8), (const, 0x1e8, 8)` | Integer addition |
| 13 | `0x374aac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x374aac` | **CAST** | `(unique, 0x10000c5a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 15 | `0x374aac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000c62, 8)` | Type cast without changing bit representation |
| 16 | `0x374ab0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x374abc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (...` | Indirect (virtual/computed) function call |
| 18 | `0x374abc` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x374abc` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x374abc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x374abc` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x374abc` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x374abc` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x374abc` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x374abc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x374abc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x374ac8` | **INT_ADD** | `(unique, 0x10000c72, 8)` | `(unique, 0x10000c6a, 8), (const, 0x220, 8)` | Integer addition |
| 28 | `0x374ac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x374ac8` | **CAST** | `(unique, 0x10000c6a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 30 | `0x374ac8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000c72, 8)` | Type cast without changing bit representation |
| 31 | `0x374acc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x374acc` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x374acc` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x374acc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x374acc` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x374acc` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x374acc` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x374acc` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x374acc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x374acc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x374ad0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xff, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 42 | `0x374ad4` | **CBRANCH** | `` | `(ram, 0x374b08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 43 | `0x374ad8` | **INT_AND** | `(unique, 0x10000c82, 8)` | `(unique, 0x10000c7a, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 44 | `0x374ad8` | **CAST** | `(unique, 0x10000c7a, 8)` | `(stack, 0xfffffffffffffd00, 8)` | Type cast without changing bit representation |
| 45 | `0x374ad8` | **CAST** | `(stack, 0xfffffffffffffd00, 8)` | `(unique, 0x10000c82, 8)` | Type cast without changing bit representation |
| 46 | `0x374adc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x374adc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x374adc` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x374af4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, 0x4000, 8), (c...` | Direct function call |
| 50 | `0x374af4` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x374af4` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x374af4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x374af4` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x374af4` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x374af4` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x374af4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x374af4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x374af8` | **SUBPIECE** | `(stack, 0xfffffffffffffd00, 4)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x374af8` | **PIECE** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd04, 4), (stack, 0xfffffffffffffd00, 4)` | Concatenate two values into a larger one |
| 60 | `0x374af8` | **COPY** | `(stack, 0xfffffffffffffd04, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 61 | `0x374afc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd00, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x374b00` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 63 | `0x374b00` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x374b00` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x374b00` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x374b00` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x374b00` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x374b00` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x374b00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x374b00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x374b04` | **COPY** | `(stack, 0xffffffffffffff97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 72 | `0x374b08` | **COPY** | `(stack, 0xfffffffffffffd98, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x374b08` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x374b08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x374b08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x374b08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x374b08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x374b08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x374b08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x374b08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x374b08` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x374b0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x374b0c` | **CBRANCH** | `` | `(ram, 0x374b78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x374b10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 85 | `0x374b14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 86 | `0x374b14` | **CBRANCH** | `` | `(ram, 0x374b78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x374b1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x374b28` | **INT_ADD** | `(unique, 0x10000c92, 8)` | `(unique, 0x10000c8a, 8), (const, 0x1e8, 8)` | Integer addition |
| 89 | `0x374b28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x374b28` | **CAST** | `(unique, 0x10000c8a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 91 | `0x374b28` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000c92, 8)` | Type cast without changing bit representation |
| 92 | `0x374b2c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (...` | Indirect (virtual/computed) function call |
| 93 | `0x374b2c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x374b2c` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x374b2c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x374b2c` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x374b2c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x374b2c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x374b2c` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x374b2c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x374b2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x374b2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x374b38` | **INT_ADD** | `(unique, 0x10000ca2, 8)` | `(unique, 0x10000c9a, 8), (const, 0x220, 8)` | Integer addition |
| 104 | `0x374b38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x374b38` | **CAST** | `(unique, 0x10000c9a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 106 | `0x374b38` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000ca2, 8)` | Type cast without changing bit representation |
| 107 | `0x374b3c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 108 | `0x374b3c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x374b3c` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x374b3c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x374b3c` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x374b3c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x374b3c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x374b3c` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x374b3c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x374b3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x374b3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x374b40` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xff, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 119 | `0x374b44` | **CBRANCH** | `` | `(ram, 0x374b78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 120 | `0x374b48` | **INT_AND** | `(unique, 0x10000cb2, 8)` | `(unique, 0x10000caa, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 121 | `0x374b48` | **CAST** | `(unique, 0x10000caa, 8)` | `(stack, 0xfffffffffffffd00, 8)` | Type cast without changing bit representation |
| 122 | `0x374b48` | **CAST** | `(stack, 0xfffffffffffffd00, 8)` | `(unique, 0x10000cb2, 8)` | Type cast without changing bit representation |
| 123 | `0x374b4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x374b4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x374b4c` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0x374b64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, 0x4008, 8), (c...` | Direct function call |
| 127 | `0x374b64` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x374b64` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x374b64` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x374b64` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x374b64` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x374b64` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x374b64` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x374b64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x374b64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x374b68` | **SUBPIECE** | `(stack, 0xfffffffffffffd00, 4)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x374b68` | **PIECE** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd04, 4), (stack, 0xfffffffffffffd00, 4)` | Concatenate two values into a larger one |
| 138 | `0x374b68` | **COPY** | `(stack, 0xfffffffffffffd04, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 139 | `0x374b6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd00, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x374b70` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 141 | `0x374b70` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x374b70` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x374b70` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x374b70` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x374b70` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x374b70` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x374b70` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x374b70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x374b70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x374b74` | **COPY** | `(stack, 0xfffffffffffffe97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 151 | `0x374b78` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x374b78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x374b78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x374b78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x374b78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x374b78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x374b78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x374b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x374b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x374b78` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x374b7c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 162 | `0x374b7c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 163 | `0x374b7c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 164 | `0x374b7c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 165 | `0x374b84` | **INT_ADD** | `(unique, 0x10000cc2, 8)` | `(unique, 0x10000cba, 8), (unique, 0x100006c5, 8)` | Integer addition |
| 166 | `0x374b84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x374b84` | **INT_ADD** | `(unique, 0x100006c5, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Integer addition |
| 168 | `0x374b84` | **CAST** | `(unique, 0x10000cba, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 169 | `0x374b84` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000cc2, 8)` | Type cast without changing bit representation |
| 170 | `0x374b88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 171 | `0x374b88` | **CBRANCH** | `` | `(ram, 0x374d84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 172 | `0x374b8c` | **INT_ADD** | `(unique, 0x10000ce2, 8)` | `(unique, 0x10000cda, 8), (unique, 0x100006cd, 8)` | Integer addition |
| 173 | `0x374b8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x374b8c` | **INT_ADD** | `(unique, 0x100006cd, 8)` | `(register, 0x4048, 8), (const, 0x3c, 8)` | Integer addition |
| 175 | `0x374b8c` | **CAST** | `(unique, 0x10000cda, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 176 | `0x374b8c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ce2, 8)` | Type cast without changing bit representation |
| 177 | `0x374b94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 178 | `0x374b9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x374b9c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x374b9c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x8004, 4)` | Direct copy/assignment of a value |
| 181 | `0x374b9c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x9004, 4)` | Direct copy/assignment of a value |
| 182 | `0x374ba0` | **INT_ADD** | `(unique, 0x10000cf2, 8)` | `(unique, 0x10000cea, 8), (unique, 0x100006d5, 8)` | Integer addition |
| 183 | `0x374ba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x374ba0` | **INT_ADD** | `(unique, 0x100006d5, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Integer addition |
| 185 | `0x374ba0` | **CAST** | `(unique, 0x10000cea, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 186 | `0x374ba0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000cf2, 8)` | Type cast without changing bit representation |
| 187 | `0x374ba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x374bac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x374bb8` | **CALLIND** | `` | `(unique, 0x100009a5, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), ...` | Indirect (virtual/computed) function call |
| 190 | `0x374bb8` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x374bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x374bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x374bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x374bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x374bb8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x374bb8` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x374bb8` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x374bb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x374bb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x374bbc` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x374bbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x374bbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x374bbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x374bbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x374bbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x374bbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x374bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x374bbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x374bbc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x374bbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x374bc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x374bc4` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd88, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x374bc4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000705, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x374bc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd88, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x374bcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd84, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x374bd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x374bd8` | **PIECE** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd88, 4)` | Concatenate two values into a larger one |
| 218 | `0x374bd8` | **COPY** | `(stack, 0xfffffffffffffd88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 219 | `0x374bd8` | **COPY** | `(stack, 0xfffffffffffffd8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 220 | `0x374bdc` | **CALL** | `(unique, 0x10000d02, 8)` | `(ram, 0x375748, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 221 | `0x374bdc` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x374bdc` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x374bdc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x374bdc` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x374bdc` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x374bdc` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x374bdc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x374bdc` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x374bdc` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x374bdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x374bdc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x374bdc` | **CAST** | `(unique, 0x10000cfa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 233 | `0x374bdc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000d02, 8)` | Type cast without changing bit representation |
| 234 | `0x374be8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 235 | `0x374be8` | **CBRANCH** | `` | `(ram, 0x3751f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 236 | `0x374be8` | **COPY** | `(unique, 0x1000065d, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 237 | `0x374be8` | **COPY** | `(unique, 0x10000665, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 238 | `0x374be8` | **COPY** | `(unique, 0x10000a9a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 239 | `0x374be8` | **COPY** | `(unique, 0x10000aaa, 8)` | `(stack, 0xfffffffffffffd90, 8)` | Direct copy/assignment of a value |
| 240 | `0x374bec` | **SUBPIECE** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 241 | `0x374bf0` | **SUBPIECE** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 242 | `0x374bfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffff...` | Direct function call |
| 243 | `0x374bfc` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x374bfc` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(unique, 0x10000a9a, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x374bfc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x374bfc` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x374bfc` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x374bfc` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x374bfc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x374bfc` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x374bfc` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x374bfc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x374bfc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x374c04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 255 | `0x374c04` | **CBRANCH** | `` | `(ram, 0x3751e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 256 | `0x374c0c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 257 | `0x374c0c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 258 | `0x374c0c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 259 | `0x374c0c` | **CBRANCH** | `` | `(ram, 0x374d94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 260 | `0x374c14` | **CALL** | `` | `(ram, 0x32cab0, 8), (unique, 0x10000dea, 8)` | Direct function call |
| 261 | `0x374c14` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x374c14` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x374c14` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x374c14` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x374c14` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x374c14` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x374c14` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x374c14` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x374c14` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x374c14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x374c14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x374c14` | **CAST** | `(unique, 0x10000dea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 273 | `0x374c18` | **BRANCH** | `` | `(ram, 0x374f50, 1)` | Unconditional jump to target address |
| 274 | `0x374c1c` | **INT_ADD** | `(unique, 0x10000b02, 8)` | `(unique, 0x10000afa, 8), (const, 0x1e8, 8)` | Integer addition |
| 275 | `0x374c1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 276 | `0x374c1c` | **CAST** | `(unique, 0x10000afa, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 277 | `0x374c1c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b02, 8)` | Type cast without changing bit representation |
| 278 | `0x374c20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x374c2c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (...` | Indirect (virtual/computed) function call |
| 280 | `0x374c2c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x374c2c` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x374c2c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x374c2c` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x374c2c` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x374c2c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x374c2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x374c2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x374c38` | **INT_ADD** | `(unique, 0x10000b12, 8)` | `(unique, 0x10000b0a, 8), (const, 0x220, 8)` | Integer addition |
| 289 | `0x374c38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x374c38` | **CAST** | `(unique, 0x10000b0a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 291 | `0x374c38` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b12, 8)` | Type cast without changing bit representation |
| 292 | `0x374c3c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 293 | `0x374c3c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x374c3c` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x374c3c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x374c3c` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x374c3c` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x374c3c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x374c3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x374c3c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x374c40` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xff, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 302 | `0x374c44` | **CBRANCH** | `` | `(ram, 0x374c78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 303 | `0x374c48` | **INT_AND** | `(unique, 0x10000b22, 8)` | `(unique, 0x10000b1a, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 304 | `0x374c48` | **CAST** | `(unique, 0x10000b1a, 8)` | `(stack, 0xfffffffffffffd00, 8)` | Type cast without changing bit representation |
| 305 | `0x374c48` | **CAST** | `(stack, 0xfffffffffffffd00, 8)` | `(unique, 0x10000b22, 8)` | Type cast without changing bit representation |
| 306 | `0x374c4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x374c4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 308 | `0x374c4c` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 309 | `0x374c64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, 0x4000, 8), (c...` | Direct function call |
| 310 | `0x374c64` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x374c64` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x374c64` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x374c64` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x374c64` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x374c64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x374c64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x374c68` | **SUBPIECE** | `(stack, 0xfffffffffffffd00, 4)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 318 | `0x374c68` | **PIECE** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd04, 4), (stack, 0xfffffffffffffd00, 4)` | Concatenate two values into a larger one |
| 319 | `0x374c68` | **COPY** | `(stack, 0xfffffffffffffd04, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 320 | `0x374c6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd00, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x374c70` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 322 | `0x374c70` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x374c70` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x374c70` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x374c70` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x374c70` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x374c70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x374c70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x374c74` | **COPY** | `(stack, 0xffffffffffffff97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 330 | `0x374c78` | **COPY** | `(stack, 0xfffffffffffffd98, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 331 | `0x374c78` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x374c78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x374c78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x374c78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x374c78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x374c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x374c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x374c78` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x374c7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 340 | `0x374c7c` | **CBRANCH** | `` | `(ram, 0x374ce8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 341 | `0x374c80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 342 | `0x374c84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 343 | `0x374c84` | **CBRANCH** | `` | `(ram, 0x374ce8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 344 | `0x374c8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x374c98` | **INT_ADD** | `(unique, 0x10000b32, 8)` | `(unique, 0x10000b2a, 8), (const, 0x1e8, 8)` | Integer addition |
| 346 | `0x374c98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 347 | `0x374c98` | **CAST** | `(unique, 0x10000b2a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 348 | `0x374c98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b32, 8)` | Type cast without changing bit representation |
| 349 | `0x374c9c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (...` | Indirect (virtual/computed) function call |
| 350 | `0x374c9c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x374c9c` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x374c9c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x374c9c` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x374c9c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x374c9c` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x374c9c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x374c9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x374c9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x374ca8` | **INT_ADD** | `(unique, 0x10000b42, 8)` | `(unique, 0x10000b3a, 8), (const, 0x220, 8)` | Integer addition |
| 360 | `0x374ca8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 361 | `0x374ca8` | **CAST** | `(unique, 0x10000b3a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 362 | `0x374ca8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b42, 8)` | Type cast without changing bit representation |
| 363 | `0x374cac` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 364 | `0x374cac` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x374cac` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x374cac` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x374cac` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x374cac` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x374cac` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x374cac` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x374cac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x374cac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x374cb0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xff, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 374 | `0x374cb4` | **CBRANCH** | `` | `(ram, 0x374ce8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 375 | `0x374cb8` | **INT_AND** | `(unique, 0x10000b52, 8)` | `(unique, 0x10000b4a, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 376 | `0x374cb8` | **CAST** | `(unique, 0x10000b4a, 8)` | `(stack, 0xfffffffffffffd00, 8)` | Type cast without changing bit representation |
| 377 | `0x374cb8` | **CAST** | `(stack, 0xfffffffffffffd00, 8)` | `(unique, 0x10000b52, 8)` | Type cast without changing bit representation |
| 378 | `0x374cbc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x374cbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 380 | `0x374cbc` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 381 | `0x374cd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, 0x4008, 8), (c...` | Direct function call |
| 382 | `0x374cd4` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x374cd4` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x374cd4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x374cd4` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x374cd4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x374cd4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x374cd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x374cd4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x374cd8` | **SUBPIECE** | `(stack, 0xfffffffffffffd00, 4)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 391 | `0x374cd8` | **PIECE** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd04, 4), (stack, 0xfffffffffffffd00, 4)` | Concatenate two values into a larger one |
| 392 | `0x374cd8` | **COPY** | `(stack, 0xfffffffffffffd04, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 393 | `0x374cdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd00, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x374ce0` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 395 | `0x374ce0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x374ce0` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x374ce0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x374ce0` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x374ce0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x374ce0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x374ce0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x374ce0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x57d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x374ce4` | **COPY** | `(stack, 0xfffffffffffffe97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 404 | `0x374ce8` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x374ce8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x374ce8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x374ce8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x374ce8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x374ce8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x374ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x374ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x374ce8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x374cec` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 414 | `0x374cf4` | **INT_ADD** | `(unique, 0x10000b62, 8)` | `(unique, 0x10000b5a, 8), (unique, 0x1000074d, 8)` | Integer addition |
| 415 | `0x374cf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 416 | `0x374cf4` | **INT_ADD** | `(unique, 0x1000074d, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Integer addition |
| 417 | `0x374cf4` | **CAST** | `(unique, 0x10000b5a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 418 | `0x374cf4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b62, 8)` | Type cast without changing bit representation |
| 419 | `0x374cf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 420 | `0x374cf8` | **CBRANCH** | `` | `(ram, 0x374d10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 421 | `0x374cfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x374d00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x374d0c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (c...` | Indirect (virtual/computed) function call |
| 424 | `0x374d0c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x374d0c` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x374d0c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x374d0c` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x374d0c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x374d0c` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x374d0c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x374d0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x374d0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x374d10` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x374d10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x374d10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x374d10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x374d10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x374d10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x374d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x374d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x374d10` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x374d10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x374d14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x374d1c` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd88, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x374d1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000775, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x374d20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd88, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x374d24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd84, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x374d28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x374d2c` | **PIECE** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd88, 4)` | Concatenate two values into a larger one |
| 450 | `0x374d2c` | **COPY** | `(stack, 0xfffffffffffffd88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 451 | `0x374d2c` | **COPY** | `(stack, 0xfffffffffffffd8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 452 | `0x374d30` | **CALL** | `(unique, 0x10000b72, 8)` | `(ram, 0x375748, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 453 | `0x374d30` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x374d30` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x374d30` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x374d30` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x374d30` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x374d30` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x374d30` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x374d30` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x374d30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x374d30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x374d30` | **CAST** | `(unique, 0x10000b6a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 464 | `0x374d30` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b72, 8)` | Type cast without changing bit representation |
| 465 | `0x374d3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 466 | `0x374d3c` | **CBRANCH** | `` | `(ram, 0x3751f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 467 | `0x374d3c` | **COPY** | `(unique, 0x1000064d, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 468 | `0x374d3c` | **COPY** | `(unique, 0x10000655, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 469 | `0x374d3c` | **COPY** | `(unique, 0x10000ada, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 470 | `0x374d40` | **SUBPIECE** | `(stack, 0xfffffffffffffd8c, 4)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 471 | `0x374d44` | **SUBPIECE** | `(stack, 0xfffffffffffffd88, 4)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 472 | `0x374d50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffff...` | Direct function call |
| 473 | `0x374d50` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x374d50` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x374d50` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x374d50` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x374d50` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x374d50` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(unique, 0x10000ada, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x374d50` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x374d50` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x374d50` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x374d50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x374d50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x374d58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 485 | `0x374d58` | **CBRANCH** | `` | `(ram, 0x3751e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 486 | `0x374d5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 487 | `0x374d5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x374d60` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Left bit shift |
| 489 | `0x374d60` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 490 | `0x374d64` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0x6000, 4)` | Bitwise AND |
| 491 | `0x374d68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 492 | `0x374d68` | **CBRANCH** | `` | `(ram, 0x3750a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 493 | `0x374d68` | **COPY** | `(unique, 0x10000a6a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 494 | `0x374d6c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x4fd00, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 495 | `0x374d6c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 496 | `0x374d6c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 497 | `0x374d6c` | **CBRANCH** | `` | `(ram, 0x375080, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 498 | `0x374d70` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff900, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x374d74` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x374d7c` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 501 | `0x374d80` | **BRANCH** | `` | `(ram, 0x375090, 1)` | Unconditional jump to target address |
| 502 | `0x374d84` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 503 | `0x374d88` | **INT_ADD** | `(unique, 0x10000cd2, 8)` | `(unique, 0x10000cca, 8), (unique, 0x100006dd, 8)` | Integer addition |
| 504 | `0x374d88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 505 | `0x374d88` | **INT_ADD** | `(unique, 0x100006dd, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Integer addition |
| 506 | `0x374d88` | **CAST** | `(unique, 0x10000cca, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 507 | `0x374d88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000cd2, 8)` | Type cast without changing bit representation |
| 508 | `0x374d8c` | **INT_NOTEQUAL** | `(unique, 0x100009ad, 1)` | `(unique, 0x100009a5, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 509 | `0x374d8c` | **CBRANCH** | `` | `(ram, 0x374ba8, 1), (unique, 0x100009ad, 1)` | Conditional branch based on boolean condition |
| 510 | `0x374d8c` | **MULTIEQUAL** | `(unique, 0x100009a5, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x374d8c` | **MULTIEQUAL** | `(unique, 0x100009ae, 4)` | `(register, 0x40b8, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x374d94` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 513 | `0x374d94` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 514 | `0x374d94` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 515 | `0x374d94` | **CBRANCH** | `` | `(ram, 0x374f50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 516 | `0x374d9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321d20, 8), (register, 0x4000, 8)` | Direct function call |
| 517 | `0x374d9c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 518 | `0x374d9c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x374d9c` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x374d9c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x374d9c` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x374d9c` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x374d9c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x374d9c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x374d9c` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x374d9c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x374d9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x374d9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x374da8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x1, 4), (unique, 0x10000d0a, 4)` | Signed integer less-than (<) |
| 530 | `0x374da8` | **CBRANCH** | `` | `(ram, 0x374f28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 531 | `0x374da8` | **CAST** | `(unique, 0x10000d0a, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 532 | `0x374db0` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 533 | `0x374db8` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x10000d0e, 4)` | Sign-extend integer to a larger bit-width |
| 534 | `0x374db8` | **CAST** | `(unique, 0x10000d0e, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 535 | `0x374dbc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x374dbc` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x374dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x374dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x374dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x374dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x374dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x374dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x374dbc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x374dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x374dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x374dbc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x374dc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x374dcc` | **INT_ADD** | `(unique, 0x10000d1a, 8)` | `(unique, 0x10000d12, 8), (const, 0x1e8, 8)` | Integer addition |
| 549 | `0x374dcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 550 | `0x374dcc` | **CAST** | `(unique, 0x10000d12, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 551 | `0x374dcc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000d1a, 8)` | Type cast without changing bit representation |
| 552 | `0x374dd0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (...` | Indirect (virtual/computed) function call |
| 553 | `0x374dd0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x374dd0` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x374dd0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x374dd0` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x374dd0` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x374dd0` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x374dd0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x374dd0` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x374dd0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x374dd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x374dd0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x374ddc` | **INT_ADD** | `(unique, 0x10000d2a, 8)` | `(unique, 0x10000d22, 8), (const, 0x220, 8)` | Integer addition |
| 565 | `0x374ddc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 566 | `0x374ddc` | **CAST** | `(unique, 0x10000d22, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 567 | `0x374ddc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000d2a, 8)` | Type cast without changing bit representation |
| 568 | `0x374de0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 569 | `0x374de0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x374de0` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x374de0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x374de0` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x374de0` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x374de0` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x374de0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x374de0` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x374de0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x374de0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x374de0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x374de4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xff, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 581 | `0x374de8` | **CBRANCH** | `` | `(ram, 0x374e1c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 582 | `0x374dec` | **INT_AND** | `(unique, 0x10000d3a, 8)` | `(unique, 0x10000d32, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 583 | `0x374dec` | **CAST** | `(unique, 0x10000d32, 8)` | `(stack, 0xfffffffffffffd90, 8)` | Type cast without changing bit representation |
| 584 | `0x374dec` | **CAST** | `(stack, 0xfffffffffffffd90, 8)` | `(unique, 0x10000d3a, 8)` | Type cast without changing bit representation |
| 585 | `0x374df0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x374df0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 587 | `0x374df0` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 588 | `0x374e08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, 0x4000, 8), (c...` | Direct function call |
| 589 | `0x374e08` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x374e08` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x374e08` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x374e08` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x374e08` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x374e08` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x374e08` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x374e08` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x374e08` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x374e08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x374e08` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x374e0c` | **SUBPIECE** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 601 | `0x374e0c` | **PIECE** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd90, 4)` | Concatenate two values into a larger one |
| 602 | `0x374e0c` | **COPY** | `(stack, 0xfffffffffffffd94, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 603 | `0x374e10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x374e14` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 605 | `0x374e14` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x374e14` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x374e14` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x374e14` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x374e14` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x374e14` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x374e14` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x374e14` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x374e14` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x374e14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x374e14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x374e18` | **COPY** | `(stack, 0xffffffffffffff97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 617 | `0x374e1c` | **COPY** | `(stack, 0xfffffffffffffd98, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 618 | `0x374e1c` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x374e1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x374e1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x374e1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x374e1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x374e1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x374e1c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x374e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x374e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x374e1c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x374e20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 629 | `0x374e20` | **CBRANCH** | `` | `(ram, 0x374e8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 630 | `0x374e24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 631 | `0x374e28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 632 | `0x374e28` | **CBRANCH** | `` | `(ram, 0x374e8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 633 | `0x374e30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x374e3c` | **INT_ADD** | `(unique, 0x10000d4a, 8)` | `(unique, 0x10000d42, 8), (const, 0x1e8, 8)` | Integer addition |
| 635 | `0x374e3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 636 | `0x374e3c` | **CAST** | `(unique, 0x10000d42, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 637 | `0x374e3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000d4a, 8)` | Type cast without changing bit representation |
| 638 | `0x374e40` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (...` | Indirect (virtual/computed) function call |
| 639 | `0x374e40` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x374e40` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x374e40` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x374e40` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x374e40` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x374e40` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x374e40` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x374e40` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x374e40` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x374e40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x374e40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x374e4c` | **INT_ADD** | `(unique, 0x10000d5a, 8)` | `(unique, 0x10000d52, 8), (const, 0x220, 8)` | Integer addition |
| 651 | `0x374e4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 652 | `0x374e4c` | **CAST** | `(unique, 0x10000d52, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 653 | `0x374e4c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000d5a, 8)` | Type cast without changing bit representation |
| 654 | `0x374e50` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 655 | `0x374e50` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x374e50` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x374e50` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x374e50` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x374e50` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x374e50` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x374e50` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x374e50` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x374e50` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x374e50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x374e50` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x374e54` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xff, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 667 | `0x374e58` | **CBRANCH** | `` | `(ram, 0x374e8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 668 | `0x374e5c` | **INT_AND** | `(unique, 0x10000d6a, 8)` | `(unique, 0x10000d62, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 669 | `0x374e5c` | **CAST** | `(unique, 0x10000d62, 8)` | `(stack, 0xfffffffffffffd90, 8)` | Type cast without changing bit representation |
| 670 | `0x374e5c` | **CAST** | `(stack, 0xfffffffffffffd90, 8)` | `(unique, 0x10000d6a, 8)` | Type cast without changing bit representation |
| 671 | `0x374e60` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x374e60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 673 | `0x374e60` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 674 | `0x374e78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, 0x4008, 8), (c...` | Direct function call |
| 675 | `0x374e78` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x374e78` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x374e78` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x374e78` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x374e78` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x374e78` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x374e78` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x374e78` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x374e78` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x374e78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x374e78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x374e7c` | **SUBPIECE** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 687 | `0x374e7c` | **PIECE** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd90, 4)` | Concatenate two values into a larger one |
| 688 | `0x374e7c` | **COPY** | `(stack, 0xfffffffffffffd94, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 689 | `0x374e80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x374e84` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 691 | `0x374e84` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x374e84` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x374e84` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x374e84` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x374e84` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x374e84` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x374e84` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x374e84` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x374e84` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x374e84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x374e84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x374e88` | **COPY** | `(stack, 0xfffffffffffffe97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 703 | `0x374e8c` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x374e8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x374e8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x374e8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x374e8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x374e8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x374e8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x374e8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x374e8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x374e8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x374e8c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x374e90` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 715 | `0x374e98` | **INT_ADD** | `(unique, 0x10000d7a, 8)` | `(unique, 0x10000d72, 8), (unique, 0x100007dd, 8)` | Integer addition |
| 716 | `0x374e98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 717 | `0x374e98` | **INT_ADD** | `(unique, 0x100007dd, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Integer addition |
| 718 | `0x374e98` | **CAST** | `(unique, 0x10000d72, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 719 | `0x374e98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000d7a, 8)` | Type cast without changing bit representation |
| 720 | `0x374e9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 721 | `0x374e9c` | **CBRANCH** | `` | `(ram, 0x374eb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 722 | `0x374ea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x374ea4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x374ea8` | **INT_AND** | `(register, 0x4010, 8)` | `(register, 0x40c0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 725 | `0x374eb0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (r...` | Indirect (virtual/computed) function call |
| 726 | `0x374eb0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x374eb0` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x374eb0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x374eb0` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x374eb0` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x374eb0` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x374eb0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x374eb0` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x374eb0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x374eb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x374eb0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x374eb4` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x374eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x374eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x374eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x374eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x374eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x374eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x374eb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x374eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x374eb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x374eb4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x374ec0` | **CALL** | `` | `(ram, 0x3318d0, 8), (register, 0x4000, 8), (unique, 0x100003ff, 1), (...` | Direct function call |
| 749 | `0x374ec0` | **SUBPIECE** | `(unique, 0x100003ff, 1)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 750 | `0x374ec0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x374ec0` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x374ec0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x374ec0` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x374ec0` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x374ec0` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x374ec0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x374ec0` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x374ec0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x374ec0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x374ec0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x374ec4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 762 | `0x374ec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x374ed0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 764 | `0x374ed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x374ed4` | **PIECE** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd88, 4)` | Concatenate two values into a larger one |
| 766 | `0x374ed4` | **COPY** | `(stack, 0xfffffffffffffd8c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 767 | `0x374ed4` | **COPY** | `(stack, 0xfffffffffffffd88, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 768 | `0x374ed8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 769 | `0x374ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x374ee0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 771 | `0x374ee0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x374ee4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 773 | `0x374ee4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x374ee8` | **INT_ZEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000533, 2)` | Zero-extend integer to a larger bit-width |
| 775 | `0x374ee8` | **PIECE** | `(unique, 0x10000533, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 776 | `0x374ef0` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4000, 8)` | Direct function call |
| 777 | `0x374ef0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x374ef0` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x374ef0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(unique, 0x28400, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x374ef0` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(unique, 0x48f00, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x374ef0` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x374ef0` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x374ef0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x374ef0` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x374ef0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x374ef0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x374ef0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x374ef4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x374ef8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x374efc` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd88, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x374efc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000082d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 792 | `0x374f00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd88, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x374f04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd84, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x374f08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd80, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x374f10` | **CALL** | `(unique, 0x10000d8a, 8)` | `(ram, 0x375748, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 796 | `0x374f10` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x374f10` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x374f10` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x374f10` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x374f10` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x374f10` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x374f10` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x374f10` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x374f10` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x374f10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x374f10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x374f10` | **CAST** | `(unique, 0x10000d82, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 808 | `0x374f10` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000d8a, 8)` | Type cast without changing bit representation |
| 809 | `0x374f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 810 | `0x374f14` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x374f14` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x374f14` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x374f14` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x374f14` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x374f14` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x374f14` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x374f14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x374f14` | **PTRSUB** | `(unique, 0x100009e0, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd00, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x374f14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009e0, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 820 | `0x374f18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 821 | `0x374f18` | **CBRANCH** | `` | `(ram, 0x375324, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 822 | `0x374f1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 823 | `0x374f24` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000da2, 8), (register, 0x40e0, 8)` | Signed integer less-than (<) |
| 824 | `0x374f24` | **CBRANCH** | `` | `(ram, 0x374dbc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 825 | `0x374f24` | **CAST** | `(unique, 0x10000da2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 826 | `0x374f28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 827 | `0x374f28` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x374f28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x374f28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x374f28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x374f28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x374f28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x374f28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x374f28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x374f28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x374f28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x374f28` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x374f28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x374f2c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Left bit shift |
| 840 | `0x374f2c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 841 | `0x374f30` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0x6000, 4)` | Bitwise AND |
| 842 | `0x374f34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 843 | `0x374f34` | **CBRANCH** | `` | `(ram, 0x3752f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 844 | `0x374f3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff900, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x374f40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd00, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x374f44` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x4fd00, 4), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 847 | `0x374f44` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 848 | `0x374f44` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 849 | `0x374f44` | **CBRANCH** | `` | `(ram, 0x375350, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 850 | `0x374f48` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 851 | `0x374f4c` | **BRANCH** | `` | `(ram, 0x375354, 1)` | Unconditional jump to target address |
| 852 | `0x374f50` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x374f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x374f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x374f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x374f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x374f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x374f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x374f50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x374f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x374f50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x374f50` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x374f58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325080, 8), (register, 0x4000, 8), (unique, 0x10000df2, 8)` | Direct function call |
| 864 | `0x374f58` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x374f58` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x374f58` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x374f58` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x374f58` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x374f58` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x374f58` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x374f58` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x374f58` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x374f58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x374f58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x374f58` | **CAST** | `(unique, 0x10000df2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 876 | `0x374f5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 877 | `0x374f5c` | **CBRANCH** | `` | `(ram, 0x3751dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 878 | `0x374f64` | **CALL** | `` | `(ram, 0x32edd0, 8), (unique, 0x10000dfa, 8)` | Direct function call |
| 879 | `0x374f64` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x374f64` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x374f64` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x374f64` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x374f64` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x374f64` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x374f64` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x374f64` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x374f64` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x374f64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x374f64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x374f64` | **CAST** | `(unique, 0x10000dfa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 891 | `0x374f68` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x374f68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x374f68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x374f68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x374f68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x374f68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x374f68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x374f68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x374f68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x374f68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x374f68` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x374f6c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 903 | `0x374f70` | **INT_ADD** | `(unique, 0x10000e0a, 8)` | `(unique, 0x10000e02, 8), (const, 0x268, 8)` | Integer addition |
| 904 | `0x374f70` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 905 | `0x374f70` | **CAST** | `(unique, 0x10000e02, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 906 | `0x374f70` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000e0a, 8)` | Type cast without changing bit representation |
| 907 | `0x374f78` | **INT_ADD** | `(unique, 0x10000e1a, 8)` | `(unique, 0x10000e12, 8), (unique, 0x10000885, 8)` | Integer addition |
| 908 | `0x374f78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 909 | `0x374f78` | **INT_ADD** | `(unique, 0x10000885, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 910 | `0x374f78` | **CAST** | `(unique, 0x10000e12, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 911 | `0x374f78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000e1a, 8)` | Type cast without changing bit representation |
| 912 | `0x374f7c` | **CALLIND** | `(unique, 0x10000e22, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 913 | `0x374f7c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x374f7c` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x374f7c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x374f7c` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x374f7c` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x374f7c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x374f7c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x374f7c` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x374f7c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x374f7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x374f7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x374f7c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e22, 8)` | Type cast without changing bit representation |
| 925 | `0x374f84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 926 | `0x374f84` | **CBRANCH** | `` | `(ram, 0x375224, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 927 | `0x374f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000088d, 8), (register, 0x4000, 8)` | Store value to memory address |
| 928 | `0x374f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 929 | `0x374f94` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x374f94` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x374f94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x374f94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x374f94` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x374f94` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x374f98` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 936 | `0x374f98` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x374f98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x374f98` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x374f9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 940 | `0x374f9c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x374f9c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x374f9c` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x374fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a22, 8), (const, 0x0, 4)` | Store value to memory address |
| 944 | `0x374fa0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x374fa0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x374fa0` | **PTRSUB** | `(unique, 0x10000a22, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x374fa0` | **PTRSUB** | `(unique, 0x10000a2a, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x374fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a2a, 8), (const, 0x1, 4)` | Store value to memory address |
| 949 | `0x374fa4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 950 | `0x374fa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x374fb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 952 | `0x374fbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 953 | `0x374fbc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x374fbc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3302, 4)` | Direct copy/assignment of a value |
| 955 | `0x374fbc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1102, 4)` | Direct copy/assignment of a value |
| 956 | `0x374fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 957 | `0x374fc0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x374fc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x374fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x374fc8` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x1000068d, 8), (register, 0x4000, 8)` | Direct function call |
| 961 | `0x374fc8` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x374fc8` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x374fc8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x374fc8` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x374fc8` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x374fc8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x374fc8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x374fc8` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x374fc8` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x374fc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x374fc8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x374fc8` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(const, 0x0, 8), (const, 0x95a6a8, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x374fdc` | **INT_ADD** | `(unique, 0x10000e3a, 8)` | `(unique, 0x10000e32, 8), (const, 0x1e8, 8)` | Integer addition |
| 974 | `0x374fdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 975 | `0x374fdc` | **CAST** | `(unique, 0x10000e32, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 976 | `0x374fdc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000e3a, 8)` | Type cast without changing bit representation |
| 977 | `0x374fe0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40c0, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 978 | `0x374fe0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x374fe0` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x374fe0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x374fe0` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x374fe0` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x374fe0` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x374fe0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x374fe0` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x374fe0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x374fe0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x374fe0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x374fec` | **INT_ADD** | `(unique, 0x10000e4a, 8)` | `(unique, 0x10000e42, 8), (const, 0x220, 8)` | Integer addition |
| 990 | `0x374fec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 991 | `0x374fec` | **CAST** | `(unique, 0x10000e42, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 992 | `0x374fec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000e4a, 8)` | Type cast without changing bit representation |
| 993 | `0x374ff0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 994 | `0x374ff0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x374ff0` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x374ff0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x374ff0` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x374ff0` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x374ff0` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x374ff0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x374ff0` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x374ff0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x374ff0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x374ff0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x374ff8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x1f, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 1006 | `0x374ff8` | **CBRANCH** | `` | `(ram, 0x37502c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1007 | `0x374ffc` | **INT_AND** | `(unique, 0x10000e5a, 8)` | `(unique, 0x10000e52, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 1008 | `0x374ffc` | **CAST** | `(unique, 0x10000e52, 8)` | `(stack, 0xfffffffffffffd90, 8)` | Type cast without changing bit representation |
| 1009 | `0x374ffc` | **CAST** | `(stack, 0xfffffffffffffd90, 8)` | `(unique, 0x10000e5a, 8)` | Type cast without changing bit representation |
| 1010 | `0x375000` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1011 | `0x375000` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1012 | `0x375000` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1013 | `0x375018` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, 0x4000, 8), (c...` | Direct function call |
| 1014 | `0x375018` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x375018` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x375018` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x375018` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x375018` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x375018` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x375018` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x375018` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x375018` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x375018` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x375018` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x37501c` | **SUBPIECE** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1026 | `0x37501c` | **PIECE** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd90, 4)` | Concatenate two values into a larger one |
| 1027 | `0x37501c` | **COPY** | `(stack, 0xfffffffffffffd94, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1028 | `0x375020` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x375024` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 1030 | `0x375024` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x375024` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x375024` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x375024` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x375024` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x375024` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x375024` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x375024` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x375024` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x375024` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x375024` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x375028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1042 | `0x375028` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x375028` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x375028` | **PTRSUB** | `(unique, 0x100008cd, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x375028` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100008cd, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1046 | `0x37502c` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x37502c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x37502c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x37502c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x37502c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x37502c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x37502c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x37502c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x37502c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x37502c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x37502c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x375030` | **INT_ADD** | `(unique, 0x10000e6a, 8)` | `(unique, 0x10000e62, 8), (const, 0x1e8, 8)` | Integer addition |
| 1058 | `0x375030` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1059 | `0x375030` | **CAST** | `(unique, 0x10000e62, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1060 | `0x375030` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000e6a, 8)` | Type cast without changing bit representation |
| 1061 | `0x375034` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1062 | `0x375034` | **CBRANCH** | `` | `(ram, 0x375230, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1063 | `0x375044` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b8, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 1064 | `0x375044` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x375044` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x375044` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x375044` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x375044` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x375044` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x375044` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x375044` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x375044` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x375044` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x375044` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x375050` | **INT_ADD** | `(unique, 0x10000e9a, 8)` | `(unique, 0x10000e92, 8), (const, 0x220, 8)` | Integer addition |
| 1076 | `0x375050` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1077 | `0x375050` | **CAST** | `(unique, 0x10000e92, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1078 | `0x375050` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000e9a, 8)` | Type cast without changing bit representation |
| 1079 | `0x375054` | **CALLIND** | `(unique, 0x10000ea2, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 1080 | `0x375054` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x375054` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x375054` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x375054` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x375054` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x375054` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x375054` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x375054` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x375054` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x375054` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x375054` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x375054` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ea2, 8)` | Type cast without changing bit representation |
| 1092 | `0x375058` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 1093 | `0x37505c` | **CBRANCH** | `` | `(ram, 0x3751f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1094 | `0x37505c` | **COPY** | `(unique, 0x10000ab2, 8)` | `(stack, 0xfffffffffffffd90, 8)` | Direct copy/assignment of a value |
| 1095 | `0x375060` | **INT_AND** | `(unique, 0x10000eb2, 8)` | `(unique, 0x10000eaa, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 1096 | `0x375060` | **CAST** | `(unique, 0x10000eaa, 8)` | `(unique, 0x10000618, 8)` | Type cast without changing bit representation |
| 1097 | `0x375060` | **CAST** | `(stack, 0xfffffffffffffd90, 8)` | `(unique, 0x10000eb2, 8)` | Type cast without changing bit representation |
| 1098 | `0x375064` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1099 | `0x375064` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1100 | `0x375064` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1101 | `0x37507c` | **BRANCH** | `` | `(ram, 0x375280, 1)` | Unconditional jump to target address |
| 1102 | `0x37508c` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1103 | `0x375090` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x375094` | **CALL** | `` | `(ram, 0x375a64, 8), (register, 0x4000, 8), (const, 0x0, 8), (unique, ...` | Direct function call |
| 1105 | `0x375094` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x375094` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x375094` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x375094` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x375094` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x375094` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x375094` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x375094` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x375094` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x375094` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x375094` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x375094` | **CAST** | `(unique, 0x10000b7a, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 1117 | `0x37509c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff900, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x3750a0` | **INT_ADD** | `(unique, 0x10000b8a, 8)` | `(unique, 0x10000b82, 8), (const, 0x20, 8)` | Integer addition |
| 1119 | `0x3750a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1120 | `0x3750a0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x3750a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x3750a0` | **COPY** | `(unique, 0x10000a72, 8)` | `(stack, 0xfffffffffffffd90, 8)` | Direct copy/assignment of a value |
| 1123 | `0x3750a0` | **CAST** | `(unique, 0x10000b82, 8)` | `(stack, 0xfffffffffffffd90, 8)` | Type cast without changing bit representation |
| 1124 | `0x3750a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b8a, 8)` | Type cast without changing bit representation |
| 1125 | `0x3750a4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000a6a, 8), (unique, 0x10000a72, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x3750a4` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x3750a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x3750a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x3750a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x3750a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x3750a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x3750a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x3750a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x3750a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x3750a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x3750a4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x3750a8` | **CALL** | `` | `(ram, 0x32cab0, 8), (unique, 0x10000b92, 8)` | Direct function call |
| 1138 | `0x3750a8` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x3750a8` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x3750a8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x3750a8` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x3750a8` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x3750a8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x3750a8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x3750a8` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x3750a8` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x3750a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x3750a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x3750a8` | **CAST** | `(unique, 0x10000b92, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1150 | `0x3750b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325080, 8), (register, 0x4000, 8), (unique, 0x10000b9a, 8)` | Direct function call |
| 1151 | `0x3750b4` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x3750b4` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x3750b4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x3750b4` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x3750b4` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x3750b4` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x3750b4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x3750b4` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x3750b4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x3750b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x3750b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x3750b4` | **CAST** | `(unique, 0x10000b9a, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1163 | `0x3750b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1164 | `0x3750b8` | **CBRANCH** | `` | `(ram, 0x3751dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1165 | `0x3750c0` | **CALL** | `` | `(ram, 0x32edd0, 8), (unique, 0x10000ba2, 8)` | Direct function call |
| 1166 | `0x3750c0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x3750c0` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x3750c0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x3750c0` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x3750c0` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x3750c0` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x3750c0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x3750c0` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x3750c0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x3750c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x3750c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x3750c0` | **CAST** | `(unique, 0x10000ba2, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1178 | `0x3750c8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 1179 | `0x3750cc` | **INT_ADD** | `(unique, 0x10000bb2, 8)` | `(unique, 0x10000baa, 8), (const, 0x268, 8)` | Integer addition |
| 1180 | `0x3750cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1181 | `0x3750cc` | **CAST** | `(unique, 0x10000baa, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1182 | `0x3750cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000bb2, 8)` | Type cast without changing bit representation |
| 1183 | `0x3750d4` | **INT_ADD** | `(unique, 0x10000bc2, 8)` | `(unique, 0x10000bba, 8), (unique, 0x100008e5, 8)` | Integer addition |
| 1184 | `0x3750d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1185 | `0x3750d4` | **INT_ADD** | `(unique, 0x100008e5, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 1186 | `0x3750d4` | **CAST** | `(unique, 0x10000bba, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1187 | `0x3750d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000bc2, 8)` | Type cast without changing bit representation |
| 1188 | `0x3750d8` | **CALLIND** | `(unique, 0x10000bca, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1189 | `0x3750d8` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x3750d8` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x3750d8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x3750d8` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x3750d8` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x3750d8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x3750d8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x3750d8` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x3750d8` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x3750d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x3750d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x3750d8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000bca, 8)` | Type cast without changing bit representation |
| 1201 | `0x3750e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1202 | `0x3750e0` | **CBRANCH** | `` | `(ram, 0x375224, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1203 | `0x3750f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ed, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1204 | `0x3750f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 1205 | `0x3750f0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x3750f0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x3750f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x3750f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x645, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x3750f0` | **PTRSUB** | `(unique, 0x100008ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x3750f0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x3750f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 1212 | `0x3750f4` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x3750f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x3750f4` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x3750f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 1)` | Store value to memory address |
| 1216 | `0x3750f8` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x3750f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x3750f8` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x3750fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a32, 8), (const, 0x0, 4)` | Store value to memory address |
| 1220 | `0x3750fc` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x3750fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x3750fc` | **PTRSUB** | `(unique, 0x10000a32, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x3750fc` | **PTRSUB** | `(unique, 0x10000a3a, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x3750fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a3a, 8), (const, 0x1, 4)` | Store value to memory address |
| 1225 | `0x375100` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1226 | `0x375100` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x375110` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 1228 | `0x375118` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1229 | `0x375118` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x375118` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3302, 4)` | Direct copy/assignment of a value |
| 1231 | `0x375118` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1102, 4)` | Direct copy/assignment of a value |
| 1232 | `0x37511c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 1233 | `0x37511c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x37511c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x37511c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x375124` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x10000695, 8), (register, 0x4000, 8)` | Direct function call |
| 1237 | `0x375124` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x375124` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x375124` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x375124` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x375124` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x375124` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x375124` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x375124` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x375124` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x375124` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x375124` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x375124` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(const, 0x0, 8), (const, 0x95a6a8, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x375138` | **INT_ADD** | `(unique, 0x10000bda, 8)` | `(unique, 0x10000bd2, 8), (const, 0x1e8, 8)` | Integer addition |
| 1250 | `0x375138` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1251 | `0x375138` | **CAST** | `(unique, 0x10000bd2, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1252 | `0x375138` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000bda, 8)` | Type cast without changing bit representation |
| 1253 | `0x37513c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40c0, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 1254 | `0x37513c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x37513c` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x37513c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x37513c` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x37513c` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x37513c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x37513c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x37513c` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x37513c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x37513c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x37513c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x375148` | **INT_ADD** | `(unique, 0x10000bea, 8)` | `(unique, 0x10000be2, 8), (const, 0x220, 8)` | Integer addition |
| 1266 | `0x375148` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1267 | `0x375148` | **CAST** | `(unique, 0x10000be2, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1268 | `0x375148` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000bea, 8)` | Type cast without changing bit representation |
| 1269 | `0x37514c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1270 | `0x37514c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x37514c` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x37514c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x37514c` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x37514c` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x37514c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x37514c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x37514c` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x37514c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x37514c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x37514c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x375154` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x1f, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 1282 | `0x375154` | **CBRANCH** | `` | `(ram, 0x375188, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1283 | `0x375158` | **INT_AND** | `(unique, 0x10000bfa, 8)` | `(unique, 0x10000bf2, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 1284 | `0x375158` | **CAST** | `(unique, 0x10000bf2, 8)` | `(stack, 0xfffffffffffffd00, 8)` | Type cast without changing bit representation |
| 1285 | `0x375158` | **CAST** | `(stack, 0xfffffffffffffd00, 8)` | `(unique, 0x10000bfa, 8)` | Type cast without changing bit representation |
| 1286 | `0x37515c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1287 | `0x37515c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1288 | `0x37515c` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1289 | `0x375174` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, 0x4000, 8), (c...` | Direct function call |
| 1290 | `0x375174` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x375174` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x375174` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x375174` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x375174` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x375174` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x375174` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x375174` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x375174` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x375174` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x375174` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x375178` | **SUBPIECE** | `(stack, 0xfffffffffffffd00, 4)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1302 | `0x375178` | **PIECE** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd04, 4), (stack, 0xfffffffffffffd00, 4)` | Concatenate two values into a larger one |
| 1303 | `0x375178` | **COPY** | `(stack, 0xfffffffffffffd04, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1304 | `0x37517c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd00, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x375180` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 1306 | `0x375180` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x375180` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x375180` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x375180` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x375180` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x375180` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x375180` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x375180` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x375180` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x375180` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x375180` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x375184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1318 | `0x375184` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x375184` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x375184` | **PTRSUB** | `(unique, 0x1000092d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x375184` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000092d, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1322 | `0x375188` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x375188` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x375188` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x375188` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x375188` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x375188` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x375188` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x375188` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x375188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x375188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x375188` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x37518c` | **INT_ADD** | `(unique, 0x10000c0a, 8)` | `(unique, 0x10000c02, 8), (const, 0x1e8, 8)` | Integer addition |
| 1334 | `0x37518c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1335 | `0x37518c` | **CAST** | `(unique, 0x10000c02, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1336 | `0x37518c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000c0a, 8)` | Type cast without changing bit representation |
| 1337 | `0x375190` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1338 | `0x375190` | **CBRANCH** | `` | `(ram, 0x375290, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1339 | `0x3751a0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b8, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 1340 | `0x3751a0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x3751a0` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x3751a0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x3751a0` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x3751a0` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x3751a0` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x3751a0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x3751a0` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x3751a0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x3751a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x3751a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x3751ac` | **INT_ADD** | `(unique, 0x10000c3a, 8)` | `(unique, 0x10000c32, 8), (const, 0x220, 8)` | Integer addition |
| 1352 | `0x3751ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1353 | `0x3751ac` | **CAST** | `(unique, 0x10000c32, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1354 | `0x3751ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000c3a, 8)` | Type cast without changing bit representation |
| 1355 | `0x3751b0` | **CALLIND** | `(unique, 0x10000c42, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 1356 | `0x3751b0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x3751b0` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x3751b0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x3751b0` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x3751b0` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x3751b0` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x3751b0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x3751b0` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x3751b0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x3751b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x3751b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x3751b0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c42, 8)` | Type cast without changing bit representation |
| 1368 | `0x3751b4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 1369 | `0x3751b8` | **CBRANCH** | `` | `(ram, 0x3751f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1370 | `0x3751bc` | **INT_AND** | `(unique, 0x10000c52, 8)` | `(unique, 0x10000c4a, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 1371 | `0x3751bc` | **CAST** | `(unique, 0x10000c4a, 8)` | `(unique, 0x10000640, 8)` | Type cast without changing bit representation |
| 1372 | `0x3751bc` | **CAST** | `(stack, 0xfffffffffffffd00, 8)` | `(unique, 0x10000c52, 8)` | Type cast without changing bit representation |
| 1373 | `0x3751c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1374 | `0x3751c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1375 | `0x3751c0` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1376 | `0x3751d8` | **BRANCH** | `` | `(ram, 0x3752e0, 1)` | Unconditional jump to target address |
| 1377 | `0x3751dc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x3751dc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x3751dc` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x3751dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x3751dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x3751dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x3751dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x3751dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x3751dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x3751dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x3751dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x3751dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x3751dc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x3751e0` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x40a8, 8)` | Direct function call |
| 1391 | `0x3751e0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x3751e0` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x3751e0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x3751e0` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x3751e0` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x3751e0` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x3751e0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x3751e0` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x3751e0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x3751e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x3751e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x3751e4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x3751e4` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x3751e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x3751e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1406 | `0x3751e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x3751e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x3751e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x3751e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x3751e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x3751e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x3751e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x3751e4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x3751e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32edd0, 8), (unique, 0x10000eba, 8)` | Direct function call |
| 1415 | `0x3751e8` | **INT_ZEXT** | `(unique, 0x10000ec2, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1416 | `0x3751e8` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x3751e8` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x3751e8` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x3751e8` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x3751e8` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x3751e8` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x3751e8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x3751e8` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x3751e8` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x3751e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x3751e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x3751e8` | **CAST** | `(unique, 0x10000eba, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1428 | `0x3751e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ec2, 8)` | Type cast without changing bit representation |
| 1429 | `0x3751ec` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1430 | `0x3751ec` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x3751ec` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x3751ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x3751ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x3751ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x3751ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x3751ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x3751ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x3751ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x3751ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x3751ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x3751ec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x3751ec` | **COPY** | `(unique, 0x10000ad2, 8)` | `(stack, 0xfffffffffffffd90, 8)` | Direct copy/assignment of a value |
| 1443 | `0x3751f0` | **INT_ADD** | `(unique, 0x10000eca, 8)` | `(unique, 0x100002c7, 8), (const, 0x28, 8)` | Integer addition |
| 1444 | `0x3751f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1445 | `0x3751f0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000065d, 8), (register, 0x4000, 8), (register, 0x4000, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x3751f0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000665, 8), (register, 0x4000, 8), (register, 0x40b0, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x3751f0` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x3751f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(unique, 0x10000a9a, 8), (stack, 0xfffffffffffffd00, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x3751f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x3751f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x3751f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x3751f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(unique, 0x10000aaa, 8), (unique, 0x10000ab2, 8), (unique, 0x10000aba...` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x3751f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x3751f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x3751f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x3751f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x3751f0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x3751f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000eca, 8)` | Type cast without changing bit representation |
| 1459 | `0x3751f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 1460 | `0x3751fc` | **CBRANCH** | `` | `(ram, 0x3753fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1461 | `0x375200` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 1462 | `0x375220` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1463 | `0x375220` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 1464 | `0x375220` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1465 | `0x375224` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x375224` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x375224` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x375224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x375224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x375224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x375224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x375224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x375224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x375224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x375224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x375224` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x375224` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x375228` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a780, 8), (register, 0x40a8, 8)` | Direct function call |
| 1479 | `0x375228` | **INT_ZEXT** | `(unique, 0x10000e2a, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1480 | `0x375228` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x375228` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x375228` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x375228` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x375228` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x375228` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x375228` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x375228` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x375228` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x375228` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x375228` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x375228` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e2a, 8)` | Type cast without changing bit representation |
| 1492 | `0x37522c` | **BRANCH** | `` | `(ram, 0x3751f0, 1)` | Unconditional jump to target address |
| 1493 | `0x37522c` | **COPY** | `(unique, 0x10000aca, 8)` | `(stack, 0xfffffffffffffd90, 8)` | Direct copy/assignment of a value |
| 1494 | `0x375244` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b8, 8), (unique, 0x1000066d, 8)...` | Indirect (virtual/computed) function call |
| 1495 | `0x375244` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x375244` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x375244` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x375244` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x375244` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x375244` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x375244` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x375244` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x375244` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x375244` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x375244` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x375244` | **COPY** | `(unique, 0x1000066d, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 1507 | `0x375250` | **INT_ADD** | `(unique, 0x10000e7a, 8)` | `(unique, 0x10000e72, 8), (const, 0x220, 8)` | Integer addition |
| 1508 | `0x375250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1509 | `0x375250` | **CAST** | `(unique, 0x10000e72, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1510 | `0x375250` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000e7a, 8)` | Type cast without changing bit representation |
| 1511 | `0x375254` | **CALLIND** | `(unique, 0x10000e82, 8)` | `(register, 0x4040, 8), (unique, 0x10000675, 8)` | Indirect (virtual/computed) function call |
| 1512 | `0x375254` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x375254` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x375254` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x375254` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x375254` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x375254` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x375254` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x375254` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x375254` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x375254` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x375254` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x375254` | **COPY** | `(unique, 0x10000675, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 1524 | `0x375254` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e82, 8)` | Type cast without changing bit representation |
| 1525 | `0x375258` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 1526 | `0x37525c` | **CBRANCH** | `` | `(ram, 0x3751f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1527 | `0x37525c` | **COPY** | `(unique, 0x10000ac2, 8)` | `(stack, 0xfffffffffffffd90, 8)` | Direct copy/assignment of a value |
| 1528 | `0x375268` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 1529 | `0x375278` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1530 | `0x37527c` | **COPY** | `(unique, 0x10000a4a, 8)` | `(unique, 0x10000e8a, 8)` | Direct copy/assignment of a value |
| 1531 | `0x37527c` | **CAST** | `(unique, 0x10000e8a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1532 | `0x375280` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, 0x4008, 8), (c...` | Direct function call |
| 1533 | `0x375280` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x10000a4a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x375280` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x375280` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x375280` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x375280` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x375280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x375280` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x375280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x375280` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x375280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x375280` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x375280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x375280` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x375280` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x375280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x375280` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x375280` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x375280` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x375280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x375280` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x375280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x375280` | **MULTIEQUAL** | `(unique, 0x10000618, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x375280` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x375280` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x375284` | **SUBPIECE** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1558 | `0x375284` | **PIECE** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd94, 4), (stack, 0xfffffffffffffd90, 4)` | Concatenate two values into a larger one |
| 1559 | `0x375284` | **COPY** | `(stack, 0xfffffffffffffd94, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1560 | `0x375288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd90, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x37528c` | **BRANCH** | `` | `(ram, 0x3752ec, 1)` | Unconditional jump to target address |
| 1562 | `0x3752a4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b8, 8), (unique, 0x1000067d, 8)...` | Indirect (virtual/computed) function call |
| 1563 | `0x3752a4` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x3752a4` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x3752a4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x3752a4` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x3752a4` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x3752a4` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x3752a4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x3752a4` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x3752a4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x3752a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x3752a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x3752a4` | **COPY** | `(unique, 0x1000067d, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 1575 | `0x3752b0` | **INT_ADD** | `(unique, 0x10000c1a, 8)` | `(unique, 0x10000c12, 8), (const, 0x220, 8)` | Integer addition |
| 1576 | `0x3752b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1577 | `0x3752b0` | **CAST** | `(unique, 0x10000c12, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1578 | `0x3752b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000c1a, 8)` | Type cast without changing bit representation |
| 1579 | `0x3752b4` | **CALLIND** | `(unique, 0x10000c22, 8)` | `(register, 0x4040, 8), (unique, 0x10000685, 8)` | Indirect (virtual/computed) function call |
| 1580 | `0x3752b4` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x3752b4` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x3752b4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x3752b4` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x3752b4` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x3752b4` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x3752b4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x3752b4` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x3752b4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x3752b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x3752b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x3752b4` | **COPY** | `(unique, 0x10000685, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 1592 | `0x3752b4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c22, 8)` | Type cast without changing bit representation |
| 1593 | `0x3752b8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Unsigned integer less-than (<) |
| 1594 | `0x3752bc` | **CBRANCH** | `` | `(ram, 0x3751f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1595 | `0x3752c8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 1596 | `0x3752d8` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1597 | `0x3752dc` | **COPY** | `(unique, 0x10000a42, 8)` | `(unique, 0x10000c2a, 8)` | Direct copy/assignment of a value |
| 1598 | `0x3752dc` | **CAST** | `(unique, 0x10000c2a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1599 | `0x3752e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, 0x4008, 8), (c...` | Direct function call |
| 1600 | `0x3752e0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x10000a42, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x3752e0` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x3752e0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x3752e0` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x3752e0` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x3752e0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x3752e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x3752e0` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x3752e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x3752e0` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x3752e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x3752e0` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x3752e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x3752e0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x3752e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x3752e0` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x3752e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x3752e0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x3752e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x3752e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x3752e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x3752e0` | **MULTIEQUAL** | `(unique, 0x10000640, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x3752e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x3752e0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x3752e4` | **SUBPIECE** | `(stack, 0xfffffffffffffd00, 4)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1625 | `0x3752e4` | **PIECE** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd04, 4), (stack, 0xfffffffffffffd00, 4)` | Concatenate two values into a larger one |
| 1626 | `0x3752e4` | **COPY** | `(stack, 0xfffffffffffffd04, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1627 | `0x3752e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd00, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x3752ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c910, 8), (register, 0x4000, 8)` | Direct function call |
| 1629 | `0x3752ec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x3752ec` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x3752ec` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x3752ec` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x3752ec` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x3752ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x3752ec` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x3752ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x3752ec` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x3752ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x3752ec` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x3752ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x3752ec` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x3752ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x3752ec` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x3752ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x3752ec` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x3752ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x3752ec` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x3752ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x3752ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x3752ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x3752ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x3752ec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x3752f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1654 | `0x3752f0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x3752f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x3752f0` | **PTRSUB** | `(unique, 0x1000094d, 8)` | `(register, 0x40b0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1657 | `0x3752f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000094d, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1658 | `0x3752f4` | **BRANCH** | `` | `(ram, 0x3751f0, 1)` | Unconditional jump to target address |
| 1659 | `0x3752f4` | **COPY** | `(unique, 0x10000aba, 8)` | `(stack, 0xfffffffffffffd90, 8)` | Direct copy/assignment of a value |
| 1660 | `0x375300` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000daa, 4)` | Signed integer less-than (<) |
| 1661 | `0x375300` | **CBRANCH** | `` | `(ram, 0x374f68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1662 | `0x375300` | **CAST** | `(unique, 0x10000daa, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1663 | `0x375308` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd00, 8)` | Pointer subtraction or struct field offset access |
| 1664 | `0x37530c` | **COPY** | `(unique, 0x10000a62, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1665 | `0x37530c` | **COPY** | `(unique, 0x10000a7a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1666 | `0x375310` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1667 | `0x375310` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000a62, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x375310` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000a7a, 8), (unique, 0x10000a82, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x375310` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x375310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x375310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x375310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x375310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x375310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x375310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x375310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x375310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x375310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x375310` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x375310` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1681 | `0x375314` | **CALL** | `` | `(ram, 0x32cab0, 8), (unique, 0x10000dae, 8)` | Direct function call |
| 1682 | `0x375314` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x375314` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x375314` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x375314` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x375314` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x375314` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x375314` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x375314` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x375314` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x375314` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x375314` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x375314` | **CAST** | `(unique, 0x10000dae, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1694 | `0x375318` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer subtraction |
| 1695 | `0x37531c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1696 | `0x37531c` | **CBRANCH** | `` | `(ram, 0x375310, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1697 | `0x37531c` | **COPY** | `(unique, 0x10000a82, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 1698 | `0x375324` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1699 | `0x375328` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40c0, 4)` | Signed integer less-than (<) |
| 1700 | `0x375328` | **CBRANCH** | `` | `(ram, 0x3753f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1701 | `0x37532c` | **INT_SUB** | `(register, 0x4098, 8)` | `(unique, 0x1000052b, 8), (const, 0x1, 8)` | Integer subtraction |
| 1702 | `0x375334` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1703 | `0x375334` | **MULTIEQUAL** | `(unique, 0x1000052b, 8)` | `(unique, 0x10000a8a, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x375334` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x375334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x375334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x375334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x375334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x375334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x375334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x375334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x375334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x375334` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x375334` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x375334` | **PTRSUB** | `(unique, 0x10000a00, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd00, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x375334` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a00, 8), (register, 0x4098, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1717 | `0x375338` | **CALL** | `` | `(ram, 0x32edd0, 8), (unique, 0x10000d92, 8)` | Direct function call |
| 1718 | `0x375338` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x375338` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x375338` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x375338` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x375338` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x375338` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x375338` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x375338` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x375338` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x375338` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x375338` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x375338` | **CAST** | `(unique, 0x10000d92, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1730 | `0x375348` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 8), (unique, 0x10000d9a, 8)` | Signed integer less-than (<) |
| 1731 | `0x375348` | **CBRANCH** | `` | `(ram, 0x375334, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1732 | `0x375348` | **COPY** | `(unique, 0x10000a8a, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 1733 | `0x375348` | **CAST** | `(unique, 0x10000d9a, 8)` | `(unique, 0x1000052b, 8)` | Type cast without changing bit representation |
| 1734 | `0x375350` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1735 | `0x375354` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x37535c` | **CALL** | `` | `(ram, 0x375a64, 8), (unique, 0x23700, 8), (const, 0x0, 8), (unique, 0...` | Direct function call |
| 1737 | `0x37535c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x37535c` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x37535c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x37535c` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x37535c` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x37535c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x37535c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x37535c` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x37535c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x37535c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x37535c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x37535c` | **CAST** | `(unique, 0x10000db6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1749 | `0x375364` | **CALL** | `` | `(ram, 0x32cab0, 8), (unique, 0x10000dbe, 8)` | Direct function call |
| 1750 | `0x375364` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x375364` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x375364` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x375364` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x375364` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x375364` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x375364` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x375364` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x375364` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x375364` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x375364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x375364` | **CAST** | `(unique, 0x10000dbe, 8)` | `(stack, 0xfffffffffffffd00, 8)` | Type cast without changing bit representation |
| 1762 | `0x375368` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x375368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x375368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x375368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x375368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x375368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x375368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x375368` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x375368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x375368` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x375368` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x37536c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000dc6, 4)` | Signed integer less-than (<) |
| 1774 | `0x37536c` | **CBRANCH** | `` | `(ram, 0x374f68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1775 | `0x37536c` | **CAST** | `(unique, 0x10000dc6, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1776 | `0x375374` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1777 | `0x375378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd00, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x37537c` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(unique, 0x10000dca, 4)` | Sign-extend integer to a larger bit-width |
| 1779 | `0x37537c` | **CAST** | `(unique, 0x10000dca, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1780 | `0x375380` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x375380` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x375380` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x375380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x375380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x375380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x375380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x375380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x375380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x375380` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x375380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x375380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x375380` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x37538c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x4000, 8), (unique, 0x10000501, 1), (...` | Direct function call |
| 1794 | `0x37538c` | **SUBPIECE** | `(unique, 0x10000501, 1)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1795 | `0x37538c` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x37538c` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x37538c` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x37538c` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x37538c` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x37538c` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x37538c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x37538c` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x37538c` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x37538c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x37538c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x375390` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1807 | `0x375394` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1808 | `0x375394` | **CBRANCH** | `` | `(ram, 0x3753b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1809 | `0x3753a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325080, 8), (register, 0x4000, 8), (unique, 0x10000dce, 8)` | Direct function call |
| 1810 | `0x3753a0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x3753a0` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x3753a0` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x3753a0` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x3753a0` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x3753a0` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x3753a0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x3753a0` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x3753a0` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x3753a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x3753a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x3753a0` | **CAST** | `(unique, 0x10000dce, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1822 | `0x3753a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1823 | `0x3753a4` | **CBRANCH** | `` | `(ram, 0x3753cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1824 | `0x3753ac` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4000, 8)` | Direct function call |
| 1825 | `0x3753ac` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x3753ac` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x3753ac` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x3753ac` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x3753ac` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x3753ac` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x3753ac` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x3753ac` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x3753ac` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x3753ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x3753ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x3753b0` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x3753b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x3753b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x3753b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x3753b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x3753b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x3753b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x3753b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x3753b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x3753b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x3753b0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x3753b4` | **CALL** | `` | `(ram, 0x32edd0, 8), (unique, 0x10000dd6, 8)` | Direct function call |
| 1848 | `0x3753b4` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x3753b4` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x3753b4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x3753b4` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x3753b4` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x3753b4` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x3753b4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x3753b4` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x3753b4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x3753b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x3753b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x3753b4` | **CAST** | `(unique, 0x10000dd6, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1860 | `0x3753b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 1861 | `0x3753c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1862 | `0x3753c4` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 1863 | `0x3753c4` | **CBRANCH** | `` | `(ram, 0x375380, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1864 | `0x3753d0` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1865 | `0x3753d4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x40b8, 4), (unique, 0x10000dde, 4)` | Signed integer less-than (<) |
| 1866 | `0x3753d4` | **CBRANCH** | `` | `(ram, 0x3753f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1867 | `0x3753d4` | **CAST** | `(unique, 0x10000dde, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1868 | `0x3753dc` | **INT_SUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | Integer subtraction |
| 1869 | `0x3753dc` | **COPY** | `(unique, 0x10000a52, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 1870 | `0x3753e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 1871 | `0x3753e0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x3753e0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000a52, 8), (unique, 0x10000a5a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x3753e0` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x3753e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x3753e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x3753e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x3753e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x3753e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x3753e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x3753e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x3753e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x3753e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x3753e0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x3753e0` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1885 | `0x3753e4` | **CALL** | `` | `(ram, 0x32edd0, 8), (unique, 0x10000de2, 8)` | Direct function call |
| 1886 | `0x3753e4` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x3753e4` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x3753e4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x3753e4` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x3753e4` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x3753e4` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x3753e4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x3753e4` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x3753e4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x3753e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x3753e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x3753e4` | **CAST** | `(unique, 0x10000de2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1898 | `0x3753e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer subtraction |
| 1899 | `0x3753e8` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1900 | `0x3753e8` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1901 | `0x3753ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1902 | `0x3753ec` | **CBRANCH** | `` | `(ram, 0x3753e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1903 | `0x3753ec` | **COPY** | `(unique, 0x10000a5a, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 1904 | `0x3753f0` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x3753f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x3753f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x3753f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x3753f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (stack, 0xfffffffffffffd88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x3753f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x3753f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x3753f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1912 | `0x3753f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x3753f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x3753f0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x3753f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a780, 8), (register, 0x4000, 8)` | Direct function call |
| 1916 | `0x3753f4` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x3753f4` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x3753f4` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x3753f4` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x3753f4` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x3753f4` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x3753f4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x3753f4` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x3753f4` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x3753f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x3753f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x3753f8` | **BRANCH** | `` | `(ram, 0x3751ec, 1)` | Unconditional jump to target address |
| 1928 | `0x3753fc` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 8)` | Direct function call |
| 1929 | `0x3753fc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1930 | `0x3753fc` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x3753fc` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 1932 | `0x3753fc` | **INDIRECT** | `(stack, 0xfffffffffffffd00, 8)` | `(stack, 0xfffffffffffffd00, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x3753fc` | **INDIRECT** | `(stack, 0xfffffffffffffd80, 4)` | `(stack, 0xfffffffffffffd80, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x3753fc` | **INDIRECT** | `(stack, 0xfffffffffffffd84, 4)` | `(stack, 0xfffffffffffffd84, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x3753fc` | **INDIRECT** | `(stack, 0xfffffffffffffd88, 8)` | `(stack, 0xfffffffffffffd88, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x3753fc` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 8)` | `(stack, 0xfffffffffffffd90, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x3753fc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x3753fc` | **INDIRECT** | `(stack, 0xfffffffffffffe97, 1)` | `(stack, 0xfffffffffffffe97, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x3753fc` | **INDIRECT** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x3753fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x3753fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x3753fc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6399 | 6425 | 26 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6425 | 6426 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6426 | 6513 | 87 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 138 | 6513 | 6375 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6429 | 6513 | 84 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6429 | 6430 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6430 | 6508 | 78 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6431 | 6432 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6432 | 6508 | 76 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6433 | 6510 | 77 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6433 | 6510 | 77 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6434 | 6510 | 76 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6434 | 6496 | 62 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6435 | 6507 | 72 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6459 | 6506 | 47 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6399 | 6400 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6400 | 6512 | 112 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 1330 | 6512 | 5182 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6403 | 6512 | 109 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6403 | 6404 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6404 | 6509 | 105 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6405 | 6406 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6406 | 6509 | 103 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6407 | 6511 | 104 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6407 | 6511 | 104 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6408 | 6511 | 103 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6408 | 6496 | 88 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6409 | 6507 | 98 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6436 | 6491 | 55 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6437 | 6491 | 54 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6437 | 6438 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6438 | 6500 | 62 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6439 | 6440 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6440 | 6440 | 0 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 802 | 6500 | 5698 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6441 | 6500 | 59 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6441 | 6442 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6442 | 6487 | 45 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6443 | 6444 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6444 | 6487 | 43 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6445 | 6492 | 47 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6445 | 6492 | 47 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6446 | 6492 | 46 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6446 | 6447 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6447 | 6448 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6448 | 6478 | 30 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6478 | 6491 | 13 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6451 | 6493 | 42 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6460 | 6506 | 46 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6460 | 6505 | 45 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6463 | 6489 | 26 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6464 | 6489 | 25 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6464 | 6503 | 39 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6466 | 6467 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6467 | 6468 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6468 | 6501 | 33 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6469 | 6470 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6470 | 6501 | 31 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6471 | 6501 | 30 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6473 | 6474 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6474 | 6498 | 24 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6410 | 6504 | 94 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6411 | 6504 | 93 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6411 | 6412 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6412 | 6505 | 93 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6413 | 6414 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6414 | 6503 | 89 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6415 | 6416 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6416 | 6417 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6417 | 6499 | 82 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6418 | 6419 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6419 | 6499 | 80 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6420 | 6499 | 79 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6422 | 6423 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6423 | 6497 | 74 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6461 | 6505 | 44 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6461 | 6507 | 46 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6462 | 6507 | 45 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6462 | 6502 | 40 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6496 | 6502 | 6 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6477 | 6496 | 19 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6465 | 6503 | 38 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6465 | 6496 | 31 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6471 | 6472 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6472 | 6498 | 26 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6475 | 6495 | 20 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6475 | 6498 | 23 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6420 | 6421 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6421 | 6497 | 76 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6424 | 6495 | 71 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6424 | 6497 | 73 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6476 | 6496 | 20 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6476 | 6495 | 19 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6450 | 6493 | 43 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6450 | 6494 | 44 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6449 | 6485 | 36 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6449 | 6485 | 36 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6451 | 6452 | 1 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6452 | 6494 | 42 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6488 | 6494 | 6 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6453 | 6488 | 35 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6453 | 6486 | 33 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6454 | 6484 | 30 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6457 | 6486 | 29 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6458 | 6486 | 28 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6458 | 6489 | 31 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6455 | 6484 | 29 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6455 | 6484 | 29 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6456 | 6483 | 27 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6456 | 6502 | 46 |
| local_69 | (stack, 0xffffffffffffff97, 1) | ? | — | 6477 | 6477 | 0 |
| uVar9 | (register, 0x4000, 8) | ? | — | 758 | 760 | 2 |
| uVar9 | (register, 0x4000, 8) | ? | — | 837 | 839 | 2 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6284 | 6310 | 26 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6310 | 6311 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6311 | 6397 | 86 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6312 | 6313 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6313 | 6397 | 84 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6314 | 6397 | 83 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6314 | 6315 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6315 | 6394 | 79 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 217 | 6394 | 6177 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6318 | 6395 | 77 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6318 | 6395 | 77 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6319 | 6395 | 76 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6319 | 6381 | 62 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6320 | 6392 | 72 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6344 | 6391 | 47 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6284 | 6285 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6285 | 6398 | 113 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6286 | 6287 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6287 | 6398 | 111 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6288 | 6398 | 110 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6288 | 6289 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6289 | 6393 | 104 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 1409 | 6393 | 4984 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6292 | 6396 | 104 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6292 | 6396 | 104 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6293 | 6396 | 103 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6293 | 6381 | 88 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6294 | 6392 | 98 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6321 | 6376 | 55 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6322 | 6376 | 54 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6322 | 6323 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6323 | 6384 | 61 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6324 | 6325 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6325 | 6384 | 59 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6326 | 6384 | 58 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6326 | 6327 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6327 | 6372 | 45 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6328 | 6329 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6329 | 6329 | 0 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 881 | 6372 | 5491 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6330 | 6377 | 47 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6330 | 6377 | 47 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6331 | 6377 | 46 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6331 | 6332 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6332 | 6333 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6333 | 6363 | 30 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6363 | 6376 | 13 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6336 | 6378 | 42 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6345 | 6391 | 46 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6345 | 6390 | 45 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6348 | 6374 | 26 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6349 | 6374 | 25 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6349 | 6388 | 39 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6351 | 6352 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6352 | 6353 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6353 | 6386 | 33 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6354 | 6355 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6355 | 6386 | 31 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6356 | 6386 | 30 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6358 | 6359 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6359 | 6383 | 24 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6295 | 6389 | 94 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6296 | 6389 | 93 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6296 | 6297 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6297 | 6390 | 93 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6298 | 6299 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6299 | 6388 | 89 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6300 | 6301 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6301 | 6302 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6302 | 6385 | 83 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6303 | 6304 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6304 | 6385 | 81 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6305 | 6385 | 80 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6307 | 6308 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6308 | 6382 | 74 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6346 | 6390 | 44 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6346 | 6392 | 46 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6347 | 6392 | 45 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6347 | 6387 | 40 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6381 | 6387 | 6 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6362 | 6381 | 19 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6350 | 6388 | 38 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6350 | 6381 | 31 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6356 | 6357 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6357 | 6383 | 26 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6360 | 6380 | 20 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6360 | 6383 | 23 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6305 | 6306 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6306 | 6382 | 76 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6309 | 6380 | 71 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6309 | 6382 | 73 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6361 | 6381 | 20 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6361 | 6380 | 19 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6335 | 6378 | 43 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6335 | 6379 | 44 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6334 | 6370 | 36 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6334 | 6370 | 36 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6336 | 6337 | 1 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6337 | 6379 | 42 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6373 | 6379 | 6 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6338 | 6373 | 35 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6338 | 6371 | 33 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6339 | 6369 | 30 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6342 | 6371 | 29 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6343 | 6371 | 28 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6343 | 6374 | 31 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6340 | 6369 | 29 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6340 | 6369 | 29 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6341 | 6368 | 27 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6341 | 6387 | 46 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | ? | — | 6362 | 6362 | 0 |
| raster | (register, 0x4000, 8) | ? | — | 344 | 8274 | 7930 |
| raster | (register, 0x4000, 8) | ? | — | 1512 | 8286 | 6774 |
| raster | (register, 0x40a8, 8) | ? | — | 692 | 5043 | 4351 |
| raster | (register, 0x40a8, 8) | ? | — | 696 | 5042 | 4346 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 142 | 6278 | 6136 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6199 | 6200 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6200 | 6278 | 78 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6201 | 6202 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6202 | 6278 | 76 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6203 | 6280 | 77 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6203 | 6280 | 77 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6204 | 6280 | 76 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6204 | 6266 | 62 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6205 | 6277 | 72 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6229 | 6276 | 47 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 1334 | 6279 | 4945 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6173 | 6174 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6174 | 6279 | 105 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6175 | 6176 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6176 | 6279 | 103 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6177 | 6281 | 104 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6177 | 6281 | 104 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6178 | 6281 | 103 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6178 | 6266 | 88 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6179 | 6277 | 98 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6206 | 6261 | 55 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6207 | 6261 | 54 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6207 | 6208 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6208 | 6209 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6209 | 6210 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6210 | 6210 | 0 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 806 | 6257 | 5451 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6211 | 6212 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6212 | 6257 | 45 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6213 | 6214 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6214 | 6257 | 43 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6215 | 6262 | 47 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6215 | 6262 | 47 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6216 | 6262 | 46 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6216 | 6217 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6217 | 6218 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6218 | 6248 | 30 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6248 | 6261 | 13 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6221 | 6263 | 42 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6230 | 6276 | 46 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6230 | 6275 | 45 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6233 | 6259 | 26 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6234 | 6259 | 25 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6234 | 6273 | 39 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6236 | 6237 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6237 | 6238 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6238 | 6271 | 33 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6239 | 6240 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6240 | 6271 | 31 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6241 | 6271 | 30 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6243 | 6244 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6244 | 6268 | 24 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6180 | 6274 | 94 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6181 | 6274 | 93 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6181 | 6182 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6182 | 6275 | 93 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6183 | 6184 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6184 | 6273 | 89 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6185 | 6186 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6186 | 6187 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6187 | 6270 | 83 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6188 | 6189 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6189 | 6270 | 81 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6190 | 6270 | 80 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6192 | 6193 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6193 | 6267 | 74 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6231 | 6275 | 44 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6231 | 6277 | 46 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6232 | 6277 | 45 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6232 | 6272 | 40 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6266 | 6272 | 6 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6247 | 6266 | 19 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6235 | 6273 | 38 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6235 | 6266 | 31 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6241 | 6242 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6242 | 6268 | 26 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6245 | 6265 | 20 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6245 | 6268 | 23 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6190 | 6191 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6191 | 6267 | 76 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6194 | 6265 | 71 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6194 | 6267 | 73 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6246 | 6266 | 20 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6246 | 6265 | 19 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6220 | 6263 | 43 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6220 | 6264 | 44 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6219 | 6255 | 36 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6219 | 6255 | 36 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6221 | 6222 | 1 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6222 | 6264 | 42 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6258 | 6264 | 6 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6223 | 6258 | 35 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6223 | 6256 | 33 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6224 | 6254 | 30 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6227 | 6256 | 29 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6228 | 6256 | 28 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6228 | 6259 | 31 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6225 | 6254 | 29 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6225 | 6254 | 29 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6226 | 6253 | 27 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6226 | 6272 | 46 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | ? | — | 6247 | 6247 | 0 |
| object | (unique, 0x10000655, 8) | ? | — | 5057 | 8065 | 3008 |
| object | (unique, 0x10000665, 8) | ? | — | 5057 | 8067 | 3010 |
| object | (register, 0x4000, 8) | ? | — | 389 | 8479 | 8090 |
| object | (register, 0x4000, 8) | ? | — | 1593 | 8401 | 6808 |
| object | (register, 0x40b0, 8) | ? | — | 584 | 5057 | 4473 |
| object | (register, 0x40b0, 8) | ? | — | 5056 | 8293 | 3237 |
| object | (register, 0x40b0, 8) | ? | — | 5055 | 5057 | 2 |
| object | (register, 0x40b0, 8) | ? | — | 700 | 5057 | 4357 |
| local_270 | (unique, 0x10000618, 8) | ? | — | 8052 | 8496 | 444 |
| local_270 | (unique, 0x10000aaa, 8) | ? | — | 6151 | 8365 | 2214 |
| local_270 | (unique, 0x10000ab2, 8) | ? | — | 6151 | 8366 | 2215 |
| local_270 | (unique, 0x10000aba, 8) | ? | — | 6151 | 8367 | 2216 |
| local_270 | (unique, 0x10000ac2, 8) | ? | — | 6151 | 8368 | 2217 |
| local_270 | (unique, 0x10000aca, 8) | ? | — | 6151 | 8369 | 2218 |
| local_270 | (unique, 0x10000ad2, 8) | ? | — | 6151 | 8370 | 2219 |
| local_270 | (unique, 0x10000ada, 8) | ? | — | 6064 | 8371 | 2307 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6080 | 6080 | 0 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6080 | 6081 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6081 | 6167 | 86 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6082 | 6083 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6083 | 6167 | 84 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6084 | 6167 | 83 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6084 | 6085 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6085 | 6163 | 78 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6086 | 6087 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6087 | 6163 | 76 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6088 | 6165 | 77 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6088 | 6165 | 77 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6089 | 6165 | 76 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6089 | 8365 | 2276 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6090 | 6162 | 72 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6114 | 6161 | 47 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6064 | 6162 | 98 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6091 | 6146 | 55 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6092 | 6146 | 54 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6092 | 6093 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6093 | 8447 | 2354 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6094 | 8448 | 2354 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6046 | 6094 | 48 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6047 | 6095 | 48 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6095 | 6155 | 60 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6096 | 6155 | 59 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6096 | 6097 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6097 | 8453 | 2356 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6098 | 8454 | 2356 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6048 | 6098 | 50 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6049 | 6099 | 50 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6099 | 6142 | 43 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6100 | 6147 | 47 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6100 | 6147 | 47 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6101 | 6147 | 46 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6101 | 6102 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6102 | 6103 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6103 | 6133 | 30 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6133 | 6146 | 13 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6106 | 6148 | 42 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6115 | 6161 | 46 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6115 | 6160 | 45 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6118 | 6144 | 26 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6119 | 6144 | 25 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6119 | 6158 | 39 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6121 | 6122 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6122 | 6123 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6123 | 8485 | 2362 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6124 | 8486 | 2362 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6050 | 6124 | 74 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6051 | 6125 | 74 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6125 | 6156 | 31 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6126 | 6156 | 30 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6128 | 6129 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6129 | 8366 | 2237 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6130 | 8497 | 2367 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6065 | 8392 | 2327 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6066 | 6159 | 93 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6066 | 6067 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6067 | 6160 | 93 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6068 | 6069 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6069 | 6158 | 89 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6070 | 6071 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6071 | 6072 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6072 | 6154 | 82 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6073 | 6074 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6074 | 6154 | 80 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6075 | 6154 | 79 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6077 | 6078 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6078 | 6152 | 74 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6116 | 6160 | 44 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6116 | 6162 | 46 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6117 | 6162 | 45 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6117 | 6157 | 40 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6157 | 8370 | 2213 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6132 | 6151 | 19 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6120 | 6158 | 38 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6120 | 8369 | 2249 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6126 | 6127 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6127 | 8368 | 2241 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6052 | 6130 | 78 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6053 | 6150 | 97 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6075 | 6076 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6076 | 6152 | 76 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6079 | 6150 | 71 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6079 | 6152 | 73 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6131 | 8367 | 2236 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6131 | 6150 | 19 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6105 | 6148 | 43 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6105 | 6149 | 44 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6104 | 6140 | 36 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6104 | 6140 | 36 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6106 | 6107 | 1 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6107 | 6149 | 42 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6143 | 6149 | 6 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6108 | 6143 | 35 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6108 | 6141 | 33 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6109 | 6139 | 30 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6112 | 6141 | 29 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6113 | 6141 | 28 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6113 | 6144 | 31 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6110 | 6139 | 29 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6110 | 6139 | 29 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6111 | 6138 | 27 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6111 | 6157 | 46 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | ? | — | 6132 | 6132 | 0 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 1567 | 1568 | 1 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 1111 | 1112 | 1 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 363 | 364 | 1 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 1103 | 1106 | 3 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 3950 | 8291 | 4341 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 3950 | 8292 | 4342 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 5049 | 8301 | 3252 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 5049 | 8302 | 3253 |
| pRVar11 | (unique, 0x1000064d, 8) | ? | — | 3948 | 8064 | 4116 |
| pRVar11 | (unique, 0x1000065d, 8) | ? | — | 3948 | 8066 | 4118 |
| pRVar11 | (unique, 0x10000a52, 8) | ? | — | 5048 | 8354 | 3306 |
| pRVar11 | (unique, 0x10000a5a, 8) | ? | — | 5048 | 8355 | 3307 |
| pRVar11 | (unique, 0x10000a7a, 8) | ? | — | 5072 | 8359 | 3287 |
| pRVar11 | (unique, 0x10000a82, 8) | ? | — | 5072 | 8360 | 3288 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 632 | 3948 | 3316 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 523 | 8495 | 7972 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 563 | 3948 | 3385 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 658 | 8491 | 7833 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 3948 | 8480 | 4532 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 3948 | 8499 | 4551 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 1727 | 8416 | 6689 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 1788 | 8412 | 6624 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 563 | 3950 | 3387 |
| pRVar11 | (register, 0x40b0, 8) | ? | — | 1164 | 8303 | 7139 |
| pRVar11 | (register, 0x40b0, 8) | ? | — | 1105 | 8354 | 7249 |
| pRVar11 | (register, 0x40b8, 8) | ? | — | 1202 | 8296 | 7094 |
| pcVar14 | (unique, 0x100009a5, 8) | ? | — | 277 | 8304 | 8027 |
| pcVar14 | (register, 0x4040, 8) | ? | — | 1423 | 1445 | 22 |
| pcVar14 | (register, 0x4040, 8) | ? | — | 1261 | 8304 | 7043 |
| pcVar14 | (register, 0x4040, 8) | ? | — | 255 | 8304 | 8049 |
| pcVar14 | (register, 0x4040, 8) | ? | — | 895 | 916 | 21 |
| RVar13 | (unique, 0x3b200, 4) | ? | — | 1638 | 2612 | 974 |
| RVar13 | (unique, 0x3b200, 4) | ? | — | 434 | 2615 | 2181 |
| RVar13 | (register, 0x4040, 4) | ? | — | 2612 | 4680 | 2068 |
| RVar13 | (register, 0x4040, 4) | ? | — | 2615 | 4653 | 2038 |
| RVar13 | (register, 0x4048, 4) | ? | — | 2612 | 4804 | 2192 |
| RVar13 | (register, 0x4048, 4) | ? | — | 2615 | 4799 | 2184 |
| local_68 | (register, 0x4040, 8) | ? | — | 46 | 6540 | 6494 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6540 | 6541 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6541 | 6627 | 86 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6542 | 6543 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6543 | 6627 | 84 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6544 | 6627 | 83 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6544 | 6545 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6545 | 6623 | 78 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6546 | 6547 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6547 | 6623 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | RwChar * | 1 |
| maskName | RwChar * | 5 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar9 | ulong | (register, 0x4000, 8) |
| uVar9 | ulong | (register, 0x4000, 8) |
| raster | RwRaster * | (register, 0x4000, 8) |
| raster | RwRaster * | (register, 0x4000, 8) |
| object | RwTexture * | (register, 0x4000, 8) |
| object | RwTexture * | (register, 0x4000, 8) |
| pRVar10 | RwRaster * | (register, 0x4000, 8) |
| pRVar10 | RwRaster * | (register, 0x4000, 8) |
| pRVar10 | RwRaster * | (register, 0x4000, 8) |
| pRVar12 | RwUInt8 * | (register, 0x4000, 8) |
| pRVar11 | RwError * | (register, 0x4000, 8) |
| pRVar11 | RwError * | (register, 0x4000, 8) |
| pRVar11 | RwError * | (register, 0x4000, 8) |
| pRVar11 | RwError * | (register, 0x4000, 8) |
| pRVar11 | RwError * | (register, 0x4000, 8) |
| pRVar11 | RwError * | (register, 0x4000, 8) |
| pRVar11 | RwError * | (register, 0x4000, 8) |
| pRVar11 | RwError * | (register, 0x4000, 8) |
| pRVar11 | RwError * | (register, 0x4000, 8) |
| name | RwChar * | (register, 0x4000, 8) |
| RVar8 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 8) |
| RVar8 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 8) |
| RVar8 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 8) |
| uVar7 | ulong | (register, 0x4000, 8) |
| uVar7 | ulong | (register, 0x4000, 8) |
| uVar7 | ulong | (register, 0x4000, 8) |
| uVar7 | ulong | (register, 0x4000, 8) |
| uVar7 | ulong | (register, 0x4000, 8) |
| uVar7 | ulong | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x374b08 | INDIRECT@0x374b2c, MULTIEQUAL@0x374b78, MULTIEQUAL@0x374b78 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x374b78 | INDIRECT@0x374bb8, MULTIEQUAL@0x374bbc |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x374bbc | INDIRECT@0x374bdc |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x374c78 | INDIRECT@0x374c9c, MULTIEQUAL@0x374ce8, MULTIEQUAL@0x374ce8 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x374ce8 | INDIRECT@0x374d0c, MULTIEQUAL@0x374d10 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x374d10 | INDIRECT@0x374d30 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x374dbc | INDIRECT@0x374dd0 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x374e1c | INDIRECT@0x374e40, MULTIEQUAL@0x374e8c, MULTIEQUAL@0x374e8c |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x374e8c | INDIRECT@0x374eb0, MULTIEQUAL@0x374eb4 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x374eb4 | INDIRECT@0x374ec0 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x374f28 | MULTIEQUAL@0x375310, INDIRECT@0x37535c, MULTIEQUAL@0x374f68 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x374f50 | INDIRECT@0x374f58 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x374f68 | INDIRECT@0x374f7c |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x37502c | INDIRECT@0x375244, INDIRECT@0x375044 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x3750a4 | INDIRECT@0x3750a8 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x375188 | INDIRECT@0x3752a4, INDIRECT@0x3751a0 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x3751dc | INDIRECT@0x3751e0 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x3751e4 | INDIRECT@0x3751e8 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x3751ec | MULTIEQUAL@0x3751f0 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x3751f0 | INDIRECT@0x3753fc |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x375224 | INDIRECT@0x375228 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x375280 | INDIRECT@0x375280 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x3752e0 | INDIRECT@0x3752e0 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x3752ec | INDIRECT@0x3752ec |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x375310 | INDIRECT@0x375314 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x375334 | INDIRECT@0x375338 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x375368 | MULTIEQUAL@0x375380, MULTIEQUAL@0x374f68 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x375380 | INDIRECT@0x37538c |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x3753b0 | INDIRECT@0x3753b4 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x3753e0 | INDIRECT@0x3753e4 |
| local_69 | (stack, 0xffffffffffffff97, 1) | 0x3753f0 | INDIRECT@0x3753f4 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x374b08 | INDIRECT@0x374b2c, MULTIEQUAL@0x374b78, MULTIEQUAL@0x374b78 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x374b78 | INDIRECT@0x374bb8, MULTIEQUAL@0x374bbc |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x374bbc | INDIRECT@0x374bdc |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x374c78 | INDIRECT@0x374c9c, MULTIEQUAL@0x374ce8, MULTIEQUAL@0x374ce8 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x374ce8 | INDIRECT@0x374d0c, MULTIEQUAL@0x374d10 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x374d10 | INDIRECT@0x374d30 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x374dbc | INDIRECT@0x374dd0 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x374e1c | INDIRECT@0x374e40, MULTIEQUAL@0x374e8c, MULTIEQUAL@0x374e8c |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x374e8c | INDIRECT@0x374eb0, MULTIEQUAL@0x374eb4 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x374eb4 | INDIRECT@0x374ec0 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x374f28 | MULTIEQUAL@0x375310, INDIRECT@0x37535c, MULTIEQUAL@0x374f68 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x374f50 | INDIRECT@0x374f58 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x374f68 | INDIRECT@0x374f7c |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x37502c | INDIRECT@0x375244, INDIRECT@0x375044 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x3750a4 | INDIRECT@0x3750a8 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x375188 | INDIRECT@0x3752a4, INDIRECT@0x3751a0 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x3751dc | INDIRECT@0x3751e0 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x3751e4 | INDIRECT@0x3751e8 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x3751ec | MULTIEQUAL@0x3751f0 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x3751f0 | INDIRECT@0x3753fc |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x375224 | INDIRECT@0x375228 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x375280 | INDIRECT@0x375280 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x3752e0 | INDIRECT@0x3752e0 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x3752ec | INDIRECT@0x3752ec |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x375310 | INDIRECT@0x375314 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x375334 | INDIRECT@0x375338 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x375368 | MULTIEQUAL@0x375380, MULTIEQUAL@0x374f68 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x375380 | INDIRECT@0x37538c |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x3753b0 | INDIRECT@0x3753b4 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x3753e0 | INDIRECT@0x3753e4 |
| local_169 | (stack, 0xfffffffffffffe97, 1) | 0x3753f0 | INDIRECT@0x3753f4 |
| raster | (register, 0x40a8, 8) | 0x375224 | CALL@0x375228 |
| raster | (register, 0x40a8, 8) | 0x3751dc | CALL@0x3751e0 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x374b78 | INDIRECT@0x374bb8, MULTIEQUAL@0x374bbc |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x374bbc | INDIRECT@0x374bdc |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x374ce8 | INDIRECT@0x374d0c, MULTIEQUAL@0x374d10 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x374d10 | INDIRECT@0x374d30 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x374dbc | INDIRECT@0x374dd0 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x374e8c | INDIRECT@0x374eb0, MULTIEQUAL@0x374eb4 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x374eb4 | INDIRECT@0x374ec0 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x374f28 | MULTIEQUAL@0x375310, INDIRECT@0x37535c, MULTIEQUAL@0x374f68 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x374f50 | INDIRECT@0x374f58 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x374f68 | INDIRECT@0x374f7c |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x37502c | INDIRECT@0x375244, INDIRECT@0x375044 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x3750a4 | INDIRECT@0x3750a8 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x375188 | INDIRECT@0x3752a4, INDIRECT@0x3751a0 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x3751dc | INDIRECT@0x3751e0 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x3751e4 | INDIRECT@0x3751e8 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x3751ec | MULTIEQUAL@0x3751f0 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x3751f0 | INDIRECT@0x3753fc |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x375224 | INDIRECT@0x375228 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x375280 | INDIRECT@0x375280 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x3752e0 | INDIRECT@0x3752e0 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x3752ec | INDIRECT@0x3752ec |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x375310 | INDIRECT@0x375314 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x375334 | INDIRECT@0x375338 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x375368 | MULTIEQUAL@0x375380, MULTIEQUAL@0x374f68 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x375380 | INDIRECT@0x37538c |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x3753b0 | INDIRECT@0x3753b4 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x3753e0 | INDIRECT@0x3753e4 |
| local_268 | (stack, 0xfffffffffffffd98, 1) | 0x3753f0 | INDIRECT@0x3753f4 |
| object | (register, 0x40b0, 8) | 0x3751f0 | COPY@0x375200 |
| object | (register, 0x40b0, 8) | 0x3752ec | PTRSUB@0x3752f0, MULTIEQUAL@0x3751f0 |
| object | (register, 0x40b0, 8) | 0x375224 | MULTIEQUAL@0x3751f0 |
| local_270 | (unique, 0x10000618, 8) | 0x375280 | CAST@0x375060 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x374b08 | INDIRECT@0x374b2c, MULTIEQUAL@0x374b78, MULTIEQUAL@0x374b78 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x374b78 | INDIRECT@0x374bb8, MULTIEQUAL@0x374bbc |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x374bbc | INDIRECT@0x374bdc |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x374dbc | INDIRECT@0x374dd0 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x374e1c | INDIRECT@0x374e40, MULTIEQUAL@0x374e8c, MULTIEQUAL@0x374e8c |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x374e8c | INDIRECT@0x374eb0, MULTIEQUAL@0x374eb4 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x374eb4 | INDIRECT@0x374ec0 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x374f28 | MULTIEQUAL@0x375310, INDIRECT@0x37535c, MULTIEQUAL@0x374f68 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x374f50 | INDIRECT@0x374f58 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x374f68 | INDIRECT@0x374f7c |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x37502c | INDIRECT@0x375244, INDIRECT@0x375044 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x3750a4 | INDIRECT@0x3750a8 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x375188 | INDIRECT@0x3752a4, INDIRECT@0x3751a0 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x3751dc | INDIRECT@0x3751e0 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x3751e4 | INDIRECT@0x3751e8 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x3751ec | COPY@0x3751ec |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x3751f0 | INDIRECT@0x3753fc |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x375224 | INDIRECT@0x375228 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x3752e0 | INDIRECT@0x3752e0 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x3752ec | INDIRECT@0x3752ec |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x375310 | INDIRECT@0x375314 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x375334 | INDIRECT@0x375338 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x375368 | MULTIEQUAL@0x375380, MULTIEQUAL@0x374f68 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x375380 | INDIRECT@0x37538c |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x3753b0 | INDIRECT@0x3753b4 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x3753e0 | INDIRECT@0x3753e4 |
| local_270 | (stack, 0xfffffffffffffd90, 8) | 0x3753f0 | INDIRECT@0x3753f4 |
| pRVar11 | (register, 0x4000, 8) | 0x3751f0 | CALL@0x3753fc |
| pRVar11 | (register, 0x4000, 8) | 0x3752ec | CALL@0x3752ec |
| pRVar11 | (register, 0x40b0, 8) | 0x3753e0 | PTRADD@0x3753e0, LOAD@0x3753e0 |
| pRVar11 | (register, 0x40b0, 8) | 0x375380 | LOAD@0x375390, PTRADD@0x3753c0, COPY@0x3753dc |
| pRVar11 | (register, 0x40b8, 8) | 0x375310 | PTRADD@0x375310, LOAD@0x375310 |
| pcVar14 | (unique, 0x100009a5, 8) | 0x374d8c | INT_NOTEQUAL@0x374d8c, CALLIND@0x374bb8 |
| RVar13 | (unique, 0x3b200, 4) | 0x375118 | STORE@0x37511c |
| RVar13 | (unique, 0x3b200, 4) | 0x374fbc | STORE@0x374fc0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x374b08 | INDIRECT@0x374b2c, MULTIEQUAL@0x374b78, MULTIEQUAL@0x374b78 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x374b78 | INDIRECT@0x374bb8, MULTIEQUAL@0x374bbc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x374bbc | INDIRECT@0x374bdc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x374c78 | INDIRECT@0x374c9c, MULTIEQUAL@0x374ce8, MULTIEQUAL@0x374ce8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x374ce8 | INDIRECT@0x374d0c, MULTIEQUAL@0x374d10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x374d10 | INDIRECT@0x374d30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x374dbc | INDIRECT@0x374dd0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x374e1c | INDIRECT@0x374e40, MULTIEQUAL@0x374e8c, MULTIEQUAL@0x374e8c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x374e8c | INDIRECT@0x374eb0, MULTIEQUAL@0x374eb4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x374eb4 | INDIRECT@0x374ec0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x374f28 | MULTIEQUAL@0x375310, INDIRECT@0x37535c, MULTIEQUAL@0x374f68 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x374f50 | INDIRECT@0x374f58 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x374f68 | INDIRECT@0x374f7c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x37502c | INDIRECT@0x375244, INDIRECT@0x375044 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3750a4 | INDIRECT@0x3750a8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x375188 | INDIRECT@0x3752a4, INDIRECT@0x3751a0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3751dc | INDIRECT@0x3751e0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3751e4 | INDIRECT@0x3751e8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3751ec | MULTIEQUAL@0x3751f0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3751f0 | INT_NOTEQUAL@0x3751f8, INDIRECT@0x3753fc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x375224 | INDIRECT@0x375228 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x375280 | INDIRECT@0x375280 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3752e0 | INDIRECT@0x3752e0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3752ec | INDIRECT@0x3752ec |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x375310 | INDIRECT@0x375314 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x375334 | INDIRECT@0x375338 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x375368 | MULTIEQUAL@0x375380, MULTIEQUAL@0x374f68 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x375380 | INDIRECT@0x37538c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3753b0 | INDIRECT@0x3753b4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3753e0 | INDIRECT@0x3753e4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3753f0 | INDIRECT@0x3753f4 |
| lVar16 | (register, 0x40b8, 8) | 0x375380 | SUBPIECE@0x37538c, INT_ADD@0x3753b8, SUBPIECE@0x3753d0, INT_SUB@0x3753dc |
| maskName | (register, 0x4008, 8) | 0x375280 | CALL@0x375280 |
| maskName | (register, 0x4008, 8) | 0x3752e0 | CALL@0x3752e0 |
| RVar4 | (unique, 0x3b200, 4) | 0x374b9c | MULTIEQUAL@0x374d8c |
| RVar4 | (unique, 0x100009ae, 4) | 0x374d8c | CALLIND@0x374bb8, CALL@0x374bdc, CALLIND@0x374eb0, CALL@0x374f10 |
| RVar4 | (register, 0x4020, 4) | 0x375090 | CALL@0x375094 |
| RVar4 | (register, 0x4020, 4) | 0x375354 | CALL@0x37535c |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x374dbc | INDIRECT@0x374dd0 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x374e1c | INDIRECT@0x374e40, MULTIEQUAL@0x374e8c, MULTIEQUAL@0x374e8c |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x374e8c | INDIRECT@0x374eb0, MULTIEQUAL@0x374eb4 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x374eb4 | INDIRECT@0x374ec0 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x374f28 | MULTIEQUAL@0x375310, INDIRECT@0x37535c, MULTIEQUAL@0x374f68 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x374f50 | INDIRECT@0x374f58 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x374f68 | INDIRECT@0x374f7c |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x37502c | INDIRECT@0x375244, INDIRECT@0x375044 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x3750a4 | INDIRECT@0x3750a8 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x375188 | INDIRECT@0x3752a4, INDIRECT@0x3751a0 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x3751dc | INDIRECT@0x3751e0 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x3751e4 | INDIRECT@0x3751e8 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x3751ec | MULTIEQUAL@0x3751f0 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x3751f0 | INDIRECT@0x3753fc |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x375224 | INDIRECT@0x375228 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x375280 | INDIRECT@0x375280 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x3752e0 | INDIRECT@0x3752e0 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x3752ec | INDIRECT@0x3752ec |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x375310 | INDIRECT@0x375314 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x375334 | INDIRECT@0x375338 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x375368 | MULTIEQUAL@0x375380, MULTIEQUAL@0x374f68 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x375380 | INDIRECT@0x37538c |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x3753b0 | INDIRECT@0x3753b4 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x3753e0 | INDIRECT@0x3753e4 |
| local_278 | (stack, 0xfffffffffffffd88, 8) | 0x3753f0 | INDIRECT@0x3753f4 |
| uVar6 | (register, 0x4000, 4) | 0x3751ec | INT_ZEXT@0x3751e8 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x374b08 | INDIRECT@0x374b2c, MULTIEQUAL@0x374b78, MULTIEQUAL@0x374b78 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x374b78 | INDIRECT@0x374bb8, MULTIEQUAL@0x374bbc |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x374bbc | INDIRECT@0x374bdc |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x374c78 | INDIRECT@0x374c9c, MULTIEQUAL@0x374ce8, MULTIEQUAL@0x374ce8 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x374ce8 | INDIRECT@0x374d0c, MULTIEQUAL@0x374d10 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x374d10 | INDIRECT@0x374d30 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x374dbc | INDIRECT@0x374dd0 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x374e1c | INDIRECT@0x374e40, MULTIEQUAL@0x374e8c, MULTIEQUAL@0x374e8c |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x374e8c | INDIRECT@0x374eb0, MULTIEQUAL@0x374eb4 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x374eb4 | INDIRECT@0x374ec0 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x374f28 | MULTIEQUAL@0x375310, INDIRECT@0x37535c, MULTIEQUAL@0x374f68 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x374f50 | INDIRECT@0x374f58 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x374f68 | INDIRECT@0x374f7c |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x37502c | INDIRECT@0x375244, INDIRECT@0x375044 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x3750a4 | INDIRECT@0x3750a8 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x375188 | INDIRECT@0x3752a4, INDIRECT@0x3751a0 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x3751dc | INDIRECT@0x3751e0 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x3751e4 | INDIRECT@0x3751e8 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x3751ec | MULTIEQUAL@0x3751f0 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x3751f0 | INDIRECT@0x3753fc |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x375224 | INDIRECT@0x375228 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x375280 | INDIRECT@0x375280 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x3752e0 | INDIRECT@0x3752e0 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x3752ec | INDIRECT@0x3752ec |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x375310 | INDIRECT@0x375314 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x375334 | INDIRECT@0x375338 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x375368 | MULTIEQUAL@0x375380, MULTIEQUAL@0x374f68 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x375380 | INDIRECT@0x37538c |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x3753b0 | INDIRECT@0x3753b4 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x3753e0 | INDIRECT@0x3753e4 |
| local_27c | (stack, 0xfffffffffffffd84, 4) | 0x3753f0 | INDIRECT@0x3753f4 |
| RVar8 | (register, 0x40b0, 8) | 0x3751e4 | CAST@0x3751e8 |
| RVar8 | (register, 0x40b0, 8) | 0x3751dc | MULTIEQUAL@0x3751e4 |
| RVar8 | (register, 0x40b0, 8) | 0x3750a4 | CAST@0x3750a8, CAST@0x3750b4, CAST@0x3750c0, MULTIEQUAL@0x3751dc |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x374b08 | INDIRECT@0x374b2c, MULTIEQUAL@0x374b78, MULTIEQUAL@0x374b78 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x374b78 | INDIRECT@0x374bb8, MULTIEQUAL@0x374bbc |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x374bbc | INDIRECT@0x374bdc |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x374c78 | INDIRECT@0x374c9c, MULTIEQUAL@0x374ce8, MULTIEQUAL@0x374ce8 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x374ce8 | INDIRECT@0x374d0c, MULTIEQUAL@0x374d10 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x374d10 | INDIRECT@0x374d30 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x374dbc | INDIRECT@0x374dd0 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x374e1c | INDIRECT@0x374e40, MULTIEQUAL@0x374e8c, MULTIEQUAL@0x374e8c |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x374e8c | INDIRECT@0x374eb0, MULTIEQUAL@0x374eb4 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x374eb4 | INDIRECT@0x374ec0 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x374f28 | MULTIEQUAL@0x375310, INDIRECT@0x37535c, MULTIEQUAL@0x374f68 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x374f50 | INDIRECT@0x374f58 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x374f68 | INDIRECT@0x374f7c |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x37502c | INDIRECT@0x375244, INDIRECT@0x375044 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x3750a4 | INDIRECT@0x3750a8 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x375188 | INDIRECT@0x3752a4, INDIRECT@0x3751a0 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x3751dc | INDIRECT@0x3751e0 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x3751e4 | INDIRECT@0x3751e8 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x3751ec | MULTIEQUAL@0x3751f0 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x3751f0 | INDIRECT@0x3753fc |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x375224 | INDIRECT@0x375228 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x375280 | INDIRECT@0x375280 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x3752e0 | INDIRECT@0x3752e0 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x3752ec | INDIRECT@0x3752ec |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x375310 | INDIRECT@0x375314 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x375334 | INDIRECT@0x375338 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x375368 | MULTIEQUAL@0x375380, MULTIEQUAL@0x374f68 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x375380 | INDIRECT@0x37538c |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x3753b0 | INDIRECT@0x3753b4 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x3753e0 | INDIRECT@0x3753e4 |
| local_280 | (stack, 0xfffffffffffffd80, 4) | 0x3753f0 | INDIRECT@0x3753f4 |
| local_300 | (unique, 0x10000640, 8) | 0x3752e0 | CAST@0x3751bc |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x374b08 | INDIRECT@0x374b2c, MULTIEQUAL@0x374b78, MULTIEQUAL@0x374b78 |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x374b78 | INDIRECT@0x374bb8, MULTIEQUAL@0x374bbc |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x374bbc | INDIRECT@0x374bdc |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x374c78 | INDIRECT@0x374c9c, MULTIEQUAL@0x374ce8, MULTIEQUAL@0x374ce8 |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x374ce8 | INDIRECT@0x374d0c, MULTIEQUAL@0x374d10 |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x374d10 | INDIRECT@0x374d30 |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x374dbc | INDIRECT@0x374dd0 |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x374e1c | INDIRECT@0x374e40, MULTIEQUAL@0x374e8c, MULTIEQUAL@0x374e8c |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x374e8c | INDIRECT@0x374eb0, MULTIEQUAL@0x374eb4 |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x374eb4 | INDIRECT@0x374ec0 |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x374f28 | MULTIEQUAL@0x375310, INDIRECT@0x37535c, MULTIEQUAL@0x374f68 |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x374f50 | INDIRECT@0x374f58 |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x374f68 | INDIRECT@0x374f7c |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x37502c | INDIRECT@0x375244, INDIRECT@0x375044 |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x3750a4 | INDIRECT@0x3750a8 |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x375188 | INDIRECT@0x3752a4, INDIRECT@0x3751a0 |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x3751dc | INDIRECT@0x3751e0 |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x3751e4 | INDIRECT@0x3751e8 |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x3751ec | MULTIEQUAL@0x3751f0 |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x3751f0 | INDIRECT@0x3753fc |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x375224 | INDIRECT@0x375228 |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x375280 | INDIRECT@0x375280 |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x3752ec | INDIRECT@0x3752ec |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x375310 | INDIRECT@0x375314 |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x375334 | INDIRECT@0x375338 |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x375368 | MULTIEQUAL@0x375380, MULTIEQUAL@0x374f68 |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x375380 | INDIRECT@0x37538c |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x3753b0 | INDIRECT@0x3753b4 |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x3753e0 | INDIRECT@0x3753e4 |
| local_300 | (stack, 0xfffffffffffffd00, 8) | 0x3753f0 | INDIRECT@0x3753f4 |
| uVar7 | (unique, 0x1000052b, 8) | 0x375334 | INT_SUB@0x37532c, CAST@0x375348 |
| uVar7 | (register, 0x4020, 8) | 0x3752e0 | CALL@0x3752e0 |
| uVar7 | (register, 0x4020, 8) | 0x375280 | CALL@0x375280 |
| uVar7 | (register, 0x4098, 8) | 0x3753e0 | SUBPIECE@0x3753e8 |
| uVar7 | (register, 0x40b0, 8) | 0x375310 | INT_SUB@0x375318 |
| uVar7 | (register, 0x40c0, 8) | 0x374dbc | INT_AND@0x374ea8, SUBPIECE@0x374ec0, PTRADD@0x374f14, SUBPIECE@0x375324, MULTIEQUAL@0x3... |

### SSA Def-Use Graph

Nodes: 1116 | Edges: 2790

## Decompiler AST

Nodes: 3986 | Edges: 3985

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x374a58 | — |
| block_1 | BlockNode | B1 | 0x374c1c | — |
| block_2 | BlockNode | B2 | 0x374c48 | — |
| block_3 | BlockNode | B3 | 0x374c78 | — |
| block_4 | BlockNode | B4 | 0x374c80 | — |
| block_5 | BlockNode | B5 | 0x374c88 | — |
| block_6 | BlockNode | B6 | 0x374cb8 | — |
| block_7 | BlockNode | B7 | 0x374ce8 | — |
| block_8 | BlockNode | B8 | 0x374cfc | — |
| block_9 | BlockNode | B9 | 0x374d10 | — |
| block_10 | BlockNode | B10 | 0x374d40 | — |
| block_11 | BlockNode | B11 | 0x374d5c | — |
| block_12 | BlockNode | B12 | 0x374d6c | — |
| block_13 | BlockNode | B13 | 0x375080 | — |
| block_14 | BlockNode | B14 | 0x374d70 | — |
| block_15 | BlockNode | B15 | 0x375090 | — |
| block_16 | BlockNode | B16 | 0x3750a4 | — |
| block_17 | BlockNode | B17 | 0x3750bc | — |
| block_18 | BlockNode | B18 | 0x3750e4 | — |
| block_19 | BlockNode | B19 | 0x375118 | — |
| block_20 | BlockNode | B20 | 0x375118 | — |
| block_21 | BlockNode | B21 | 0x375158 | — |
| block_22 | BlockNode | B22 | 0x375188 | — |
| block_23 | BlockNode | B23 | 0x375290 | — |
| block_24 | BlockNode | B24 | 0x3752c0 | — |
| block_25 | BlockNode | B25 | 0x375194 | — |
| block_26 | BlockNode | B26 | 0x3751bc | — |
| block_27 | BlockNode | B27 | 0x3752e0 | — |
| block_28 | BlockNode | B28 | 0x374aac | — |
| block_29 | BlockNode | B29 | 0x374ad8 | — |
| block_30 | BlockNode | B30 | 0x374b08 | — |
| block_31 | BlockNode | B31 | 0x374b10 | — |
| block_32 | BlockNode | B32 | 0x374b18 | — |
| block_33 | BlockNode | B33 | 0x374b48 | — |
| block_34 | BlockNode | B34 | 0x374b78 | — |
| block_35 | BlockNode | B35 | 0x374d84 | — |
| block_36 | BlockNode | B36 | 0x374b8c | — |
| block_37 | BlockNode | B37 | 0x374b9c | — |
| block_38 | BlockNode | B38 | 0x374b9c | — |
| block_39 | BlockNode | B39 | 0x374d8c | — |
| block_40 | BlockNode | B40 | 0x374ba8 | — |
| block_41 | BlockNode | B41 | 0x374bbc | — |
| block_42 | BlockNode | B42 | 0x374bec | — |
| block_43 | BlockNode | B43 | 0x374c08 | — |
| block_44 | BlockNode | B44 | 0x374d94 | — |
| block_45 | BlockNode | B45 | 0x374d98 | — |
| block_46 | BlockNode | B46 | 0x374dac | — |
| block_47 | BlockNode | B47 | 0x374dbc | — |
| block_48 | BlockNode | B48 | 0x374dec | — |
| block_49 | BlockNode | B49 | 0x374e1c | — |
| block_50 | BlockNode | B50 | 0x374e24 | — |
| block_51 | BlockNode | B51 | 0x374e2c | — |
| block_52 | BlockNode | B52 | 0x374e5c | — |
| block_53 | BlockNode | B53 | 0x374e8c | — |
| block_54 | BlockNode | B54 | 0x374ea0 | — |
| block_55 | BlockNode | B55 | 0x374eb4 | — |
| block_56 | BlockNode | B56 | 0x375324 | — |
| block_57 | BlockNode | B57 | 0x375334 | — |
| block_58 | BlockNode | B58 | 0x374f1c | — |
| block_59 | BlockNode | B59 | 0x374f28 | — |
| block_60 | BlockNode | B60 | 0x3752f8 | — |
| block_61 | BlockNode | B61 | 0x375304 | — |
| block_62 | BlockNode | B62 | 0x375310 | — |
| block_63 | BlockNode | B63 | 0x374f38 | — |
| block_64 | BlockNode | B64 | 0x375350 | — |
| block_65 | BlockNode | B65 | 0x374f48 | — |
| block_66 | BlockNode | B66 | 0x375354 | — |
| block_67 | BlockNode | B67 | 0x375368 | — |
| block_68 | BlockNode | B68 | 0x375370 | — |
| block_69 | BlockNode | B69 | 0x375380 | — |
| block_70 | BlockNode | B70 | 0x375398 | — |
| block_71 | BlockNode | B71 | 0x3753a8 | — |
| block_72 | BlockNode | B72 | 0x3753b0 | — |
| block_73 | BlockNode | B73 | 0x3753cc | — |
| block_74 | BlockNode | B74 | 0x3753d8 | — |
| block_75 | BlockNode | B75 | 0x3753e0 | — |
| block_76 | BlockNode | B76 | 0x3753f0 | — |
| block_77 | BlockNode | B77 | 0x374c10 | — |
| block_78 | BlockNode | B78 | 0x374f50 | — |
| block_79 | BlockNode | B79 | 0x3751dc | — |
| block_80 | BlockNode | B80 | 0x374f60 | — |
| block_81 | BlockNode | B81 | 0x374f68 | — |
| block_82 | BlockNode | B82 | 0x375224 | — |
| block_83 | BlockNode | B83 | 0x374f88 | — |
| block_84 | BlockNode | B84 | 0x374fbc | — |
| block_85 | BlockNode | B85 | 0x374fbc | — |
| block_86 | BlockNode | B86 | 0x374ffc | — |
| block_87 | BlockNode | B87 | 0x37502c | — |
| block_88 | BlockNode | B88 | 0x375230 | — |
| block_89 | BlockNode | B89 | 0x375260 | — |
| block_90 | BlockNode | B90 | 0x375038 | — |
| block_91 | BlockNode | B91 | 0x375060 | — |
| block_92 | BlockNode | B92 | 0x375280 | — |
| block_93 | BlockNode | B93 | 0x3752ec | — |
| block_94 | BlockNode | B94 | 0x3751e4 | — |
| block_95 | BlockNode | B95 | 0x3751ec | — |
| block_96 | BlockNode | B96 | 0x3751f0 | — |
| block_97 | BlockNode | B97 | 0x375200 | — |
| block_98 | BlockNode | B98 | 0x3753fc | — |
| stmt_0 | StmtNode | call | 0x374a78 | 0 |
| expr_1 | ExprNode | (unique, 0x100002c7, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x374a7c | 1 |
| expr_3 | ExprNode | (unique, 0x10000ae2, 8) (unique, 0x100002c7, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x374a7c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x374a7c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ae2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x374a90 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x374aa4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000af2, 8) (unique, 0x10000aea, 8), (unique, 0x1000069d, 8) | — | — |
| stmt_12 | StmtNode | load | 0x374aa4 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x374aa4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000069d, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x374aa4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000aea, 8) (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x374aa4 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000af2, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x374aa8 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x374aa8 | 11 |
| expr_23 | ExprNode | None (ram, 0x374c1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x374aac | 12 |
| expr_25 | ExprNode | (unique, 0x10000c62, 8) (unique, 0x10000c5a, 8), (const, 0x1e8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x374aac | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x374aac | 14 |
| expr_29 | ExprNode | (unique, 0x10000c5a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x374aac | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000c62, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x374ab0 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_34 | StmtNode | call | 0x374abc | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_36 | StmtNode | assignment | 0x374abc | 18 |
| expr_37 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x56, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x374abc | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffd00, 8) (stack, 0xfffffffffffffd00, 8), (const, 0x56, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x374abc | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffd80, 4) (stack, 0xfffffffffffffd80, 4), (const, 0x56, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x374abc | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffd84, 4) (stack, 0xfffffffffffffd84, 4), (const, 0x56, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x374abc | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x56, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x374abc | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (const, 0x56, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x374abc | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x56, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x374abc | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x56, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x374abc | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x56, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x374ac8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000c72, 8) (unique, 0x10000c6a, 8), (const, 0x220, 8) | — | — |
| stmt_56 | StmtNode | load | 0x374ac8 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x374ac8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000c6a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x374ac8 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000c72, 8) | — | — |
| stmt_62 | StmtNode | call | 0x374acc | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x374acc | 32 |
| expr_65 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x5e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x374acc | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffd00, 8) (stack, 0xfffffffffffffd00, 8), (const, 0x5e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x374acc | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffd80, 4) (stack, 0xfffffffffffffd80, 4), (const, 0x5e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x374acc | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffd84, 4) (stack, 0xfffffffffffffd84, 4), (const, 0x5e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x374acc | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x5e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x374acc | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (const, 0x5e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x374acc | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x5e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x374acc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x5e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x374acc | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x374ad0 | 41 |
| expr_83 | ExprNode | (register, 0x105, 1) (const, 0xff, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x374ad4 | 42 |
| expr_85 | ExprNode | None (ram, 0x374b08, 1), (register, 0x105, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x374ad8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000c82, 8) (unique, 0x10000c7a, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x374ad8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000c7a, 8) (stack, 0xfffffffffffffd00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x374ad8 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffd00, 8) (unique, 0x10000c82, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x374adc | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xff, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | load | 0x374adc | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x374adc | 48 |
| expr_97 | ExprNode | (register, 0x4020, 8) (unique, 0x4a100, 1) | — | — |
| stmt_98 | StmtNode | call | 0x374af4 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, ... | — | — |
| stmt_100 | StmtNode | assignment | 0x374af4 | 50 |
| expr_101 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x7b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x374af4 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffd00, 8) (stack, 0xfffffffffffffd00, 8), (const, 0x7b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x374af4 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffd80, 4) (stack, 0xfffffffffffffd80, 4), (const, 0x7b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x374af4 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffd84, 4) (stack, 0xfffffffffffffd84, 4), (const, 0x7b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x374af4 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x7b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x374af4 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (const, 0x7b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x374af4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x7b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x374af4 | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x374af8 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffd00, 4) (stack, 0xfffffffffffffd00, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x374af8 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffd00, 8) (stack, 0xfffffffffffffd04, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x374af8 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffd04, 4) (register, 0x4000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x374afc | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd00, 8) | — | — |
| stmt_124 | StmtNode | call | 0x374b00 | 62 |
| expr_125 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x374b00 | 63 |
| expr_127 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x86, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x374b00 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffd00, 8) (stack, 0xfffffffffffffd00, 8), (const, 0x86, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x374b00 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffd80, 4) (stack, 0xfffffffffffffd80, 4), (const, 0x86, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x374b00 | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffd84, 4) (stack, 0xfffffffffffffd84, 4), (const, 0x86, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x374b00 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x86, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x374b00 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (const, 0x86, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x374b00 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x86, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x374b00 | 70 |
| expr_141 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x86, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x374b04 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff97, 1) (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x374b08 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffd98, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x374b08 | 73 |
| expr_147 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x374b08 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffd00, 8) (stack, 0xfffffffffffffd00, 8), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x374b08 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffd80, 4) (stack, 0xfffffffffffffd80, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x374b08 | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffd84, 4) (stack, 0xfffffffffffffd84, 4), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x374b08 | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x374b08 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x374b08 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x374b08 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x374b08 | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x374b0c | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x374b0c | 83 |
| expr_167 | ExprNode | None (ram, 0x374b78, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | load | 0x374b10 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x374b14 | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x374b14 | 86 |
| expr_173 | ExprNode | None (ram, 0x374b78, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x374b1c | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x374b28 | 88 |
| expr_177 | ExprNode | (unique, 0x10000c92, 8) (unique, 0x10000c8a, 8), (const, 0x1e8, 8) | — | — |
| stmt_178 | StmtNode | load | 0x374b28 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x374b28 | 90 |
| expr_181 | ExprNode | (unique, 0x10000c8a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x374b28 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000c92, 8) | — | — |
| stmt_184 | StmtNode | call | 0x374b2c | 92 |
| expr_185 | ExprNode | None (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_186 | StmtNode | assignment | 0x374b2c | 93 |
| expr_187 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xa5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x374b2c | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffd00, 8) (stack, 0xfffffffffffffd00, 8), (const, 0xa5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x374b2c | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffd80, 4) (stack, 0xfffffffffffffd80, 4), (const, 0xa5, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x374b2c | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffd84, 4) (stack, 0xfffffffffffffd84, 4), (const, 0xa5, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x374b2c | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0xa5, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x374b2c | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffd98, 1) (stack, 0xfffffffffffffd98, 1), (const, 0xa5, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x374b2c | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (const, 0xa5, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x374b2c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0xa5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x374b2c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa5, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x374b2c | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa5, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x374b38 | 103 |
| expr_207 | ExprNode | (unique, 0x10000ca2, 8) (unique, 0x10000c9a, 8), (const, 0x220, 8) | — | — |
| stmt_208 | StmtNode | load | 0x374b38 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x374b38 | 105 |
| expr_211 | ExprNode | (unique, 0x10000c9a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x374b38 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ca2, 8) | — | — |
| stmt_214 | StmtNode | call | 0x374b3c | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x374b3c | 108 |
| expr_217 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xad, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x374b3c | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffd00, 8) (stack, 0xfffffffffffffd00, 8), (const, 0xad, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x374b3c | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffd80, 4) (stack, 0xfffffffffffffd80, 4), (const, 0xad, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x374b3c | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffd84, 4) (stack, 0xfffffffffffffd84, 4), (const, 0xad, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x374b3c | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0xad, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x374b3c | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffd98, 1) (stack, 0xfffffffffffffd98, 1), (const, 0xad, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x374b3c | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (const, 0xad, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x374b3c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0xad, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x374b3c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xad, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x374b3c | 117 |
| expr_235 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xad, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x374b40 | 118 |
| expr_237 | ExprNode | (register, 0x105, 1) (const, 0xff, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x374b44 | 119 |
| expr_239 | ExprNode | None (ram, 0x374b78, 1), (register, 0x105, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x374b48 | 120 |
| expr_241 | ExprNode | (unique, 0x10000cb2, 8) (unique, 0x10000caa, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x374b48 | 121 |
| expr_243 | ExprNode | (unique, 0x10000caa, 8) (stack, 0xfffffffffffffd00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x374b48 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffd00, 8) (unique, 0x10000cb2, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x374b4c | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xff, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | load | 0x374b4c | 124 |
| expr_249 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x374b4c | 125 |
| expr_251 | ExprNode | (register, 0x4020, 8) (unique, 0x4a100, 1) | — | — |
| stmt_252 | StmtNode | call | 0x374b64 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, ... | — | — |
| stmt_254 | StmtNode | assignment | 0x374b64 | 127 |
| expr_255 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xca, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x374b64 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffd00, 8) (stack, 0xfffffffffffffd00, 8), (const, 0xca, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x374b64 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffd80, 4) (stack, 0xfffffffffffffd80, 4), (const, 0xca, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x374b64 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffd84, 4) (stack, 0xfffffffffffffd84, 4), (const, 0xca, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x374b64 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0xca, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x374b64 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffd98, 1) (stack, 0xfffffffffffffd98, 1), (const, 0xca, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x374b64 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0xca, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x374b64 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xca, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x374b64 | 135 |
| expr_271 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xca, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x374b68 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffd00, 4) (stack, 0xfffffffffffffd00, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x374b68 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffd00, 8) (stack, 0xfffffffffffffd04, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x374b68 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffd04, 4) (register, 0x4000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x374b6c | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd00, 8) | — | — |
| stmt_280 | StmtNode | call | 0x374b70 | 140 |
| expr_281 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x374b70 | 141 |
| expr_283 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0xd5, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x374b70 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffd00, 8) (stack, 0xfffffffffffffd00, 8), (const, 0xd5, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x374b70 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffd80, 4) (stack, 0xfffffffffffffd80, 4), (const, 0xd5, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x374b70 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffd84, 4) (stack, 0xfffffffffffffd84, 4), (const, 0xd5, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x374b70 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0xd5, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x374b70 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffd98, 1) (stack, 0xfffffffffffffd98, 1), (const, 0xd5, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x374b70 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0xd5, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x374b70 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xd5, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x374b70 | 149 |
| expr_299 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd5, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x374b74 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffe97, 1) (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x374b78 | 151 |
| expr_303 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x99a760, 4)... | — | — |
| stmt_304 | StmtNode | assignment | 0x374b78 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffd00, 8) (stack, 0xfffffffffffffd00, 8), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x374b78 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffd80, 4) (stack, 0xfffffffffffffd80, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x374b78 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffd84, 4) (stack, 0xfffffffffffffd84, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x374b78 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x374b78 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffd98, 1) (stack, 0xfffffffffffffd98, 1), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x374b78 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x374b78 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x374b78 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x374b78 | 160 |
| expr_321 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_322 | StmtNode | assignment | 0x374b7c | 161 |
| expr_323 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x374b7c | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x374b7c | 163 |
| expr_327 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x374b7c | 164 |
| expr_329 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x374b84 | 165 |
| expr_331 | ExprNode | (unique, 0x10000cc2, 8) (unique, 0x10000cba, 8), (unique, 0x100006c5, 8) | — | — |
| stmt_332 | StmtNode | load | 0x374b84 | 166 |
| expr_333 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x374b84 | 167 |
| expr_335 | ExprNode | (unique, 0x100006c5, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x374b84 | 168 |
| expr_337 | ExprNode | (unique, 0x10000cba, 8) (ram, 0x99a358, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x374b84 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000cc2, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x374b88 | 170 |
| expr_341 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x374b88 | 171 |
| expr_343 | ExprNode | None (ram, 0x374d84, 1), (unique, 0x31500, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x374b8c | 172 |
| expr_345 | ExprNode | (unique, 0x10000ce2, 8) (unique, 0x10000cda, 8), (unique, 0x100006cd, 8) | — | — |
| stmt_346 | StmtNode | load | 0x374b8c | 173 |
| expr_347 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x374b8c | 174 |
| expr_349 | ExprNode | (unique, 0x100006cd, 8) (register, 0x4048, 8), (const, 0x3c, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x374b8c | 175 |
| expr_351 | ExprNode | (unique, 0x10000cda, 8) (ram, 0x99a358, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x374b8c | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000ce2, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x374b94 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x374b9c | 178 |
| expr_357 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x374b9c | 179 |
| expr_359 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x374b9c | 180 |
| expr_361 | ExprNode | (register, 0x4048, 4) (const, 0x8004, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x374b9c | 181 |
| expr_363 | ExprNode | (register, 0x4050, 4) (const, 0x9004, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x374ba0 | 182 |
| expr_365 | ExprNode | (unique, 0x10000cf2, 8) (unique, 0x10000cea, 8), (unique, 0x100006d5, 8) | — | — |
| stmt_366 | StmtNode | load | 0x374ba0 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x374ba0 | 184 |
| expr_369 | ExprNode | (unique, 0x100006d5, 8) (register, 0x4048, 8), (const, 0x58, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x374ba0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000cea, 8) (ram, 0x99a358, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x374ba0 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000cf2, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x374ba8 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x374bac | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_378 | StmtNode | call | 0x374bb8 | 189 |
| expr_379 | ExprNode | None (unique, 0x100009a5, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | — | — |
| stmt_380 | StmtNode | assignment | 0x374bb8 | 190 |
| expr_381 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x115, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x374bb8 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffd00, 8) (stack, 0xfffffffffffffd00, 8), (const, 0x115, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x374bb8 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffd80, 4) (stack, 0xfffffffffffffd80, 4), (const, 0x115, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x374bb8 | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffd84, 4) (stack, 0xfffffffffffffd84, 4), (const, 0x115, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x374bb8 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffd90, 8) (stack, 0xfffffffffffffd90, 8), (const, 0x115, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x374bb8 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffd98, 1) (stack, 0xfffffffffffffd98, 1), (const, 0x115, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x374bb8 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffe97, 1) (stack, 0xfffffffffffffe97, 1), (const, 0x115, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x374bb8 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff97, 1) (stack, 0xffffffffffffff97, 1), (const, 0x115, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x374bb8 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x115, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x374bb8 | 199 |
| expr_399 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x115, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x374a78 | (unique, 0x100002c7, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100002c7, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x374a7c | (unique, 0x10000ae2, 8) = (unique, 0x100002c7, 8) + (const, 0x28, 8) | (unique, 0x10000ae2, 8) | (unique, 0x100002c7, 8), (const, 0x28, 8) | exact |
| 2 | 0x374a7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x374a7c | (unique, 0xc200, 8) = cast((unique, 0x10000ae2, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ae2, 8) | inferred |
| 4 | 0x374a90 | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 5 | 0x374aa4 | (unique, 0x10000af2, 8) = (unique, 0x10000aea, 8) + (unique, 0x1000069d, 8) | (unique, 0x10000af2, 8) | (unique, 0x10000aea, 8), (unique, 0x1000069d, 8) | exact |
| 6 | 0x374aa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x374aa4 | (unique, 0x1000069d, 8) = (register, 0x4048, 8) + (const, 0x38, 8) | (unique, 0x1000069d, 8) | (register, 0x4048, 8), (const, 0x38, 8) | exact |
| 8 | 0x374aa4 | (unique, 0x10000aea, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000aea, 8) | (ram, 0x99a358, 8) | inferred |
| 9 | 0x374aa4 | (unique, 0xc000, 8) = cast((unique, 0x10000af2, 8)) | (unique, 0xc000, 8) | (unique, 0x10000af2, 8) | inferred |
| 10 | 0x374aa8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x374aa8 | if ((unique, 0x31500, 1)) goto (ram, 0x374c1c, 1) |  | (ram, 0x374c1c, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x374aac | (unique, 0x10000c62, 8) = (unique, 0x10000c5a, 8) + (const, 0x1e8, 8) | (unique, 0x10000c62, 8) | (unique, 0x10000c5a, 8), (const, 0x1e8, 8) | exact |
| 13 | 0x374aac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x374aac | (unique, 0x10000c5a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000c5a, 8) | (ram, 0x99a358, 8) | inferred |
| 15 | 0x374aac | (unique, 0xc200, 8) = cast((unique, 0x10000c62, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c62, 8) | inferred |
| 16 | 0x374ab0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 17 | 0x374abc | (register, 0x4040, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x100, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8),... | inferred |
| 18 | 0x374abc | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x56, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x56, 4) | inferred |
| 19 | 0x374abc | (stack, 0xfffffffffffffd00, 8) = indirect((stack, 0xfffffffffffffd00, 8), (const, 0x56, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (const, 0x56, 4) | inferred |
| 20 | 0x374abc | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x56, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x56, 4) | inferred |
| 21 | 0x374abc | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x56, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x56, 4) | inferred |
| 22 | 0x374abc | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x56, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x56, 4) | inferred |
| 23 | 0x374abc | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x56, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x56, 4) | inferred |
| 24 | 0x374abc | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x56, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x56, 4) | inferred |
| 25 | 0x374abc | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x56, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x56, 4) | inferred |
| 26 | 0x374abc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x56, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x56, 4) | inferred |
| 27 | 0x374ac8 | (unique, 0x10000c72, 8) = (unique, 0x10000c6a, 8) + (const, 0x220, 8) | (unique, 0x10000c72, 8) | (unique, 0x10000c6a, 8), (const, 0x220, 8) | exact |
| 28 | 0x374ac8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x374ac8 | (unique, 0x10000c6a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000c6a, 8) | (ram, 0x99a358, 8) | inferred |
| 30 | 0x374ac8 | (unique, 0xc200, 8) = cast((unique, 0x10000c72, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c72, 8) | inferred |
| 31 | 0x374acc | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x374acc | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x5e, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x5e, 4) | inferred |
| 33 | 0x374acc | (stack, 0xfffffffffffffd00, 8) = indirect((stack, 0xfffffffffffffd00, 8), (const, 0x5e, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (const, 0x5e, 4) | inferred |
| 34 | 0x374acc | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x5e, 4) | inferred |
| 35 | 0x374acc | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x5e, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x5e, 4) | inferred |
| 36 | 0x374acc | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x5e, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x5e, 4) | inferred |
| 37 | 0x374acc | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x5e, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x5e, 4) | inferred |
| 38 | 0x374acc | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x5e, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x5e, 4) | inferred |
| 39 | 0x374acc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5e, 4) | inferred |
| 40 | 0x374acc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5e, 4) | inferred |
| 41 | 0x374ad0 | (register, 0x105, 1) = int_less((const, 0xff, 8), (register, 0x4000, 8)) | (register, 0x105, 1) | (const, 0xff, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x374ad4 | if ((register, 0x105, 1)) goto (ram, 0x374b08, 1) |  | (ram, 0x374b08, 1), (register, 0x105, 1) | inferred |
| 43 | 0x374ad8 | (unique, 0x10000c82, 8) = int_and((unique, 0x10000c7a, 8), (const, 0xffffffff00000000, 8)) | (unique, 0x10000c82, 8) | (unique, 0x10000c7a, 8), (const, 0xffffffff00000000, 8) | inferred |
| 44 | 0x374ad8 | (unique, 0x10000c7a, 8) = cast((stack, 0xfffffffffffffd00, 8)) | (unique, 0x10000c7a, 8) | (stack, 0xfffffffffffffd00, 8) | inferred |
| 45 | 0x374ad8 | (stack, 0xfffffffffffffd00, 8) = cast((unique, 0x10000c82, 8)) | (stack, 0xfffffffffffffd00, 8) | (unique, 0x10000c82, 8) | inferred |
| 46 | 0x374adc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0xff, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xff, 8), (const, 0x1, 8) | inferred |
| 47 | 0x374adc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x374adc | (register, 0x4020, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 8) | (unique, 0x4a100, 1) | inferred |
| 49 | 0x374af4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000001e, 4), (register, 0x4000, 8), (const, 0x100, 8), (const, 0xff, 8), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, 0x4000, 8), ... | inferred |
| 50 | 0x374af4 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x7b, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x7b, 4) | inferred |
| 51 | 0x374af4 | (stack, 0xfffffffffffffd00, 8) = indirect((stack, 0xfffffffffffffd00, 8), (const, 0x7b, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (const, 0x7b, 4) | inferred |
| 52 | 0x374af4 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x7b, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x7b, 4) | inferred |
| 53 | 0x374af4 | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x7b, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x7b, 4) | inferred |
| 54 | 0x374af4 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x7b, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x7b, 4) | inferred |
| 55 | 0x374af4 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x7b, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x7b, 4) | inferred |
| 56 | 0x374af4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7b, 4) | inferred |
| 57 | 0x374af4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7b, 4) | inferred |
| 58 | 0x374af8 | (stack, 0xfffffffffffffd00, 4) = subpiece((stack, 0xfffffffffffffd00, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffd00, 4) | (stack, 0xfffffffffffffd00, 8), (const, 0x0, 8) | inferred |
| 59 | 0x374af8 | (stack, 0xfffffffffffffd00, 8) = piece((stack, 0xfffffffffffffd04, 4), (stack, 0xfffffffffffffd00, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd04, 4), (stack, 0xfffffffffffffd00, 4) | inferred |
| 60 | 0x374af8 | (stack, 0xfffffffffffffd04, 4) = copy((register, 0x4000, 4)) | (stack, 0xfffffffffffffd04, 4) | (register, 0x4000, 4) | inferred |
| 61 | 0x374afc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd00, 8) | inferred |
| 62 | 0x374b00 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x374b00 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x86, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x86, 4) | inferred |
| 64 | 0x374b00 | (stack, 0xfffffffffffffd00, 8) = indirect((stack, 0xfffffffffffffd00, 8), (const, 0x86, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (const, 0x86, 4) | inferred |
| 65 | 0x374b00 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x86, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x86, 4) | inferred |
| 66 | 0x374b00 | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x86, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x86, 4) | inferred |
| 67 | 0x374b00 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x86, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x86, 4) | inferred |
| 68 | 0x374b00 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x86, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x86, 4) | inferred |
| 69 | 0x374b00 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x86, 4) | inferred |
| 70 | 0x374b00 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x86, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x86, 4) | inferred |
| 71 | 0x374b04 | (stack, 0xffffffffffffff97, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff97, 1) | (const, 0x0, 1) | inferred |
| 72 | 0x374b08 | (stack, 0xfffffffffffffd98, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffd98, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x374b08 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 74 | 0x374b08 | (stack, 0xfffffffffffffd00, 8) = phi((stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8) | inferred |
| 75 | 0x374b08 | (stack, 0xfffffffffffffd80, 4) = phi((stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4) | inferred |
| 76 | 0x374b08 | (stack, 0xfffffffffffffd84, 4) = phi((stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4) | inferred |
| 77 | 0x374b08 | (stack, 0xfffffffffffffd90, 8) = phi((stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8) | inferred |
| 78 | 0x374b08 | (stack, 0xfffffffffffffe97, 1) = phi((stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1) | inferred |
| 79 | 0x374b08 | (stack, 0xffffffffffffff97, 1) = phi((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1) | inferred |
| 80 | 0x374b08 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 81 | 0x374b08 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 82 | 0x374b0c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 83 | 0x374b0c | if ((unique, 0x31600, 1)) goto (ram, 0x374b78, 1) |  | (ram, 0x374b78, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x374b10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 85 | 0x374b14 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 86 | 0x374b14 | if ((unique, 0x31500, 1)) goto (ram, 0x374b78, 1) |  | (ram, 0x374b78, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x374b1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 88 | 0x374b28 | (unique, 0x10000c92, 8) = (unique, 0x10000c8a, 8) + (const, 0x1e8, 8) | (unique, 0x10000c92, 8) | (unique, 0x10000c8a, 8), (const, 0x1e8, 8) | exact |
| 89 | 0x374b28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x374b28 | (unique, 0x10000c8a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000c8a, 8) | (ram, 0x99a358, 8) | inferred |
| 91 | 0x374b28 | (unique, 0xc200, 8) = cast((unique, 0x10000c92, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c92, 8) | inferred |
| 92 | 0x374b2c | (register, 0x4040, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x100, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4008, 8),... | inferred |
| 93 | 0x374b2c | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xa5, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xa5, 4) | inferred |
| 94 | 0x374b2c | (stack, 0xfffffffffffffd00, 8) = indirect((stack, 0xfffffffffffffd00, 8), (const, 0xa5, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (const, 0xa5, 4) | inferred |
| 95 | 0x374b2c | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0xa5, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0xa5, 4) | inferred |
| 96 | 0x374b2c | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0xa5, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0xa5, 4) | inferred |
| 97 | 0x374b2c | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0xa5, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0xa5, 4) | inferred |
| 98 | 0x374b2c | (stack, 0xfffffffffffffd98, 1) = indirect((stack, 0xfffffffffffffd98, 1), (const, 0xa5, 4)) | (stack, 0xfffffffffffffd98, 1) | (stack, 0xfffffffffffffd98, 1), (const, 0xa5, 4) | inferred |
| 99 | 0x374b2c | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0xa5, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0xa5, 4) | inferred |
| 100 | 0x374b2c | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0xa5, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0xa5, 4) | inferred |
| 101 | 0x374b2c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa5, 4) | inferred |
| 102 | 0x374b2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa5, 4) | inferred |
| 103 | 0x374b38 | (unique, 0x10000ca2, 8) = (unique, 0x10000c9a, 8) + (const, 0x220, 8) | (unique, 0x10000ca2, 8) | (unique, 0x10000c9a, 8), (const, 0x220, 8) | exact |
| 104 | 0x374b38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x374b38 | (unique, 0x10000c9a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000c9a, 8) | (ram, 0x99a358, 8) | inferred |
| 106 | 0x374b38 | (unique, 0xc200, 8) = cast((unique, 0x10000ca2, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ca2, 8) | inferred |
| 107 | 0x374b3c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 108 | 0x374b3c | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xad, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xad, 4) | inferred |
| 109 | 0x374b3c | (stack, 0xfffffffffffffd00, 8) = indirect((stack, 0xfffffffffffffd00, 8), (const, 0xad, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (const, 0xad, 4) | inferred |
| 110 | 0x374b3c | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0xad, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0xad, 4) | inferred |
| 111 | 0x374b3c | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0xad, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0xad, 4) | inferred |
| 112 | 0x374b3c | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0xad, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0xad, 4) | inferred |
| 113 | 0x374b3c | (stack, 0xfffffffffffffd98, 1) = indirect((stack, 0xfffffffffffffd98, 1), (const, 0xad, 4)) | (stack, 0xfffffffffffffd98, 1) | (stack, 0xfffffffffffffd98, 1), (const, 0xad, 4) | inferred |
| 114 | 0x374b3c | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0xad, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0xad, 4) | inferred |
| 115 | 0x374b3c | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0xad, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0xad, 4) | inferred |
| 116 | 0x374b3c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xad, 4) | inferred |
| 117 | 0x374b3c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xad, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xad, 4) | inferred |
| 118 | 0x374b40 | (register, 0x105, 1) = int_less((const, 0xff, 8), (register, 0x4000, 8)) | (register, 0x105, 1) | (const, 0xff, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x374b44 | if ((register, 0x105, 1)) goto (ram, 0x374b78, 1) |  | (ram, 0x374b78, 1), (register, 0x105, 1) | inferred |
| 120 | 0x374b48 | (unique, 0x10000cb2, 8) = int_and((unique, 0x10000caa, 8), (const, 0xffffffff00000000, 8)) | (unique, 0x10000cb2, 8) | (unique, 0x10000caa, 8), (const, 0xffffffff00000000, 8) | inferred |
| 121 | 0x374b48 | (unique, 0x10000caa, 8) = cast((stack, 0xfffffffffffffd00, 8)) | (unique, 0x10000caa, 8) | (stack, 0xfffffffffffffd00, 8) | inferred |
| 122 | 0x374b48 | (stack, 0xfffffffffffffd00, 8) = cast((unique, 0x10000cb2, 8)) | (stack, 0xfffffffffffffd00, 8) | (unique, 0x10000cb2, 8) | inferred |
| 123 | 0x374b4c | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0xff, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xff, 8), (const, 0x1, 8) | inferred |
| 124 | 0x374b4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x374b4c | (register, 0x4020, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 8) | (unique, 0x4a100, 1) | inferred |
| 126 | 0x374b64 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000001e, 4), (register, 0x4008, 8), (const, 0x100, 8), (const, 0xff, 8), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, 0x4008, 8), ... | inferred |
| 127 | 0x374b64 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xca, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xca, 4) | inferred |
| 128 | 0x374b64 | (stack, 0xfffffffffffffd00, 8) = indirect((stack, 0xfffffffffffffd00, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (const, 0xca, 4) | inferred |
| 129 | 0x374b64 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0xca, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0xca, 4) | inferred |
| 130 | 0x374b64 | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0xca, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0xca, 4) | inferred |
| 131 | 0x374b64 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0xca, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0xca, 4) | inferred |
| 132 | 0x374b64 | (stack, 0xfffffffffffffd98, 1) = indirect((stack, 0xfffffffffffffd98, 1), (const, 0xca, 4)) | (stack, 0xfffffffffffffd98, 1) | (stack, 0xfffffffffffffd98, 1), (const, 0xca, 4) | inferred |
| 133 | 0x374b64 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0xca, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0xca, 4) | inferred |
| 134 | 0x374b64 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xca, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xca, 4) | inferred |
| 135 | 0x374b64 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xca, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xca, 4) | inferred |
| 136 | 0x374b68 | (stack, 0xfffffffffffffd00, 4) = subpiece((stack, 0xfffffffffffffd00, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffd00, 4) | (stack, 0xfffffffffffffd00, 8), (const, 0x0, 8) | inferred |
| 137 | 0x374b68 | (stack, 0xfffffffffffffd00, 8) = piece((stack, 0xfffffffffffffd04, 4), (stack, 0xfffffffffffffd00, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd04, 4), (stack, 0xfffffffffffffd00, 4) | inferred |
| 138 | 0x374b68 | (stack, 0xfffffffffffffd04, 4) = copy((register, 0x4000, 4)) | (stack, 0xfffffffffffffd04, 4) | (register, 0x4000, 4) | inferred |
| 139 | 0x374b6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd00, 8) | inferred |
| 140 | 0x374b70 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 141 | 0x374b70 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0xd5, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0xd5, 4) | inferred |
| 142 | 0x374b70 | (stack, 0xfffffffffffffd00, 8) = indirect((stack, 0xfffffffffffffd00, 8), (const, 0xd5, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (const, 0xd5, 4) | inferred |
| 143 | 0x374b70 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0xd5, 4) | inferred |
| 144 | 0x374b70 | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0xd5, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0xd5, 4) | inferred |
| 145 | 0x374b70 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0xd5, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0xd5, 4) | inferred |
| 146 | 0x374b70 | (stack, 0xfffffffffffffd98, 1) = indirect((stack, 0xfffffffffffffd98, 1), (const, 0xd5, 4)) | (stack, 0xfffffffffffffd98, 1) | (stack, 0xfffffffffffffd98, 1), (const, 0xd5, 4) | inferred |
| 147 | 0x374b70 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0xd5, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0xd5, 4) | inferred |
| 148 | 0x374b70 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xd5, 4) | inferred |
| 149 | 0x374b70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd5, 4) | inferred |
| 150 | 0x374b74 | (stack, 0xfffffffffffffe97, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffe97, 1) | (const, 0x0, 1) | inferred |
| 151 | 0x374b78 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0... | inferred |
| 152 | 0x374b78 | (stack, 0xfffffffffffffd00, 8) = phi((stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8), (st... | inferred |
| 153 | 0x374b78 | (stack, 0xfffffffffffffd80, 4) = phi((stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4), (st... | inferred |
| 154 | 0x374b78 | (stack, 0xfffffffffffffd84, 4) = phi((stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4), (st... | inferred |
| 155 | 0x374b78 | (stack, 0xfffffffffffffd90, 8) = phi((stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8), (st... | inferred |
| 156 | 0x374b78 | (stack, 0xfffffffffffffd98, 1) = phi((stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)) | (stack, 0xfffffffffffffd98, 1) | (stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1), (st... | inferred |
| 157 | 0x374b78 | (stack, 0xfffffffffffffe97, 1) = phi((stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1), (st... | inferred |
| 158 | 0x374b78 | (stack, 0xffffffffffffff97, 1) = phi((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (st... | inferred |
| 159 | 0x374b78 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 160 | 0x374b78 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 161 | 0x374b7c | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 162 | 0x374b7c | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 163 | 0x374b7c | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 164 | 0x374b7c | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 165 | 0x374b84 | (unique, 0x10000cc2, 8) = (unique, 0x10000cba, 8) + (unique, 0x100006c5, 8) | (unique, 0x10000cc2, 8) | (unique, 0x10000cba, 8), (unique, 0x100006c5, 8) | exact |
| 166 | 0x374b84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x374b84 | (unique, 0x100006c5, 8) = (register, 0x4048, 8) + (const, 0x38, 8) | (unique, 0x100006c5, 8) | (register, 0x4048, 8), (const, 0x38, 8) | exact |
| 168 | 0x374b84 | (unique, 0x10000cba, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000cba, 8) | (ram, 0x99a358, 8) | inferred |
| 169 | 0x374b84 | (unique, 0xc000, 8) = cast((unique, 0x10000cc2, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cc2, 8) | inferred |
| 170 | 0x374b88 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 171 | 0x374b88 | if ((unique, 0x31500, 1)) goto (ram, 0x374d84, 1) |  | (ram, 0x374d84, 1), (unique, 0x31500, 1) | inferred |
| 172 | 0x374b8c | (unique, 0x10000ce2, 8) = (unique, 0x10000cda, 8) + (unique, 0x100006cd, 8) | (unique, 0x10000ce2, 8) | (unique, 0x10000cda, 8), (unique, 0x100006cd, 8) | exact |
| 173 | 0x374b8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x374b8c | (unique, 0x100006cd, 8) = (register, 0x4048, 8) + (const, 0x3c, 8) | (unique, 0x100006cd, 8) | (register, 0x4048, 8), (const, 0x3c, 8) | exact |
| 175 | 0x374b8c | (unique, 0x10000cda, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000cda, 8) | (ram, 0x99a358, 8) | inferred |
| 176 | 0x374b8c | (unique, 0xc000, 8) = cast((unique, 0x10000ce2, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ce2, 8) | inferred |
| 177 | 0x374b94 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 178 | 0x374b9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 179 | 0x374b9c | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 180 | 0x374b9c | (register, 0x4048, 4) = copy((const, 0x8004, 4)) | (register, 0x4048, 4) | (const, 0x8004, 4) | inferred |
| 181 | 0x374b9c | (register, 0x4050, 4) = copy((const, 0x9004, 4)) | (register, 0x4050, 4) | (const, 0x9004, 4) | inferred |
| 182 | 0x374ba0 | (unique, 0x10000cf2, 8) = (unique, 0x10000cea, 8) + (unique, 0x100006d5, 8) | (unique, 0x10000cf2, 8) | (unique, 0x10000cea, 8), (unique, 0x100006d5, 8) | exact |
| 183 | 0x374ba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x374ba0 | (unique, 0x100006d5, 8) = (register, 0x4048, 8) + (const, 0x58, 8) | (unique, 0x100006d5, 8) | (register, 0x4048, 8), (const, 0x58, 8) | exact |
| 185 | 0x374ba0 | (unique, 0x10000cea, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000cea, 8) | (ram, 0x99a358, 8) | inferred |
| 186 | 0x374ba0 | (unique, 0xc200, 8) = cast((unique, 0x10000cf2, 8)) | (unique, 0xc200, 8) | (unique, 0x10000cf2, 8) | inferred |
| 187 | 0x374ba8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 188 | 0x374bac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 189 | 0x374bb8 | (unique, 0x100009a5, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 8), (unique, 0x100009ae, 4)) |  | (unique, 0x100009a5, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)... | inferred |
| 190 | 0x374bb8 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x115, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x115, 4) | inferred |
| 191 | 0x374bb8 | (stack, 0xfffffffffffffd00, 8) = indirect((stack, 0xfffffffffffffd00, 8), (const, 0x115, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (const, 0x115, 4) | inferred |
| 192 | 0x374bb8 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x115, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x115, 4) | inferred |
| 193 | 0x374bb8 | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x115, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x115, 4) | inferred |
| 194 | 0x374bb8 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x115, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x115, 4) | inferred |
| 195 | 0x374bb8 | (stack, 0xfffffffffffffd98, 1) = indirect((stack, 0xfffffffffffffd98, 1), (const, 0x115, 4)) | (stack, 0xfffffffffffffd98, 1) | (stack, 0xfffffffffffffd98, 1), (const, 0x115, 4) | inferred |
| 196 | 0x374bb8 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x115, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x115, 4) | inferred |
| 197 | 0x374bb8 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x115, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x115, 4) | inferred |
| 198 | 0x374bb8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x115, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x115, 4) | inferred |
| 199 | 0x374bb8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x115, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x115, 4) | inferred |
| 200 | 0x374bbc | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 201 | 0x374bbc | (stack, 0xfffffffffffffd00, 8) = phi((stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8) | inferred |
| 202 | 0x374bbc | (stack, 0xfffffffffffffd80, 4) = phi((stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4) | inferred |
| 203 | 0x374bbc | (stack, 0xfffffffffffffd84, 4) = phi((stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4) | inferred |
| 204 | 0x374bbc | (stack, 0xfffffffffffffd90, 8) = phi((stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (stack, 0xfffffffffffffd90, 8) | inferred |
| 205 | 0x374bbc | (stack, 0xfffffffffffffd98, 1) = phi((stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)) | (stack, 0xfffffffffffffd98, 1) | (stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1) | inferred |
| 206 | 0x374bbc | (stack, 0xfffffffffffffe97, 1) = phi((stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1) | inferred |
| 207 | 0x374bbc | (stack, 0xffffffffffffff97, 1) = phi((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1) | inferred |
| 208 | 0x374bbc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 209 | 0x374bbc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 210 | 0x374bbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 211 | 0x374bc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 212 | 0x374bc4 | (unique, 0x10000705, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd88, 8)) | (unique, 0x10000705, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd88, 8) | inferred |
| 213 | 0x374bc4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000705, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000705, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 214 | 0x374bc8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd88, 8) | inferred |
| 215 | 0x374bcc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd84, 8) | inferred |
| 216 | 0x374bd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 217 | 0x374bd8 | (stack, 0xfffffffffffffd88, 8) = piece((stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd88, 4)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd88, 4) | inferred |
| 218 | 0x374bd8 | (stack, 0xfffffffffffffd88, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffd88, 4) | (const, 0x0, 4) | inferred |
| 219 | 0x374bd8 | (stack, 0xfffffffffffffd8c, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffd8c, 4) | (const, 0x0, 4) | inferred |
| 220 | 0x374bdc | (unique, 0x10000d02, 8) = (ram, 0x375748, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x100009ae, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x10000cfa, 8)) | (unique, 0x10000d02, 8) | (ram, 0x375748, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 221 | 0x374bdc | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x145, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x145, 4) | inferred |
| 222 | 0x374bdc | (stack, 0xfffffffffffffd00, 8) = indirect((stack, 0xfffffffffffffd00, 8), (const, 0x145, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (const, 0x145, 4) | inferred |
| 223 | 0x374bdc | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x145, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x145, 4) | inferred |
| 224 | 0x374bdc | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x145, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x145, 4) | inferred |
| 225 | 0x374bdc | (stack, 0xfffffffffffffd88, 8) = indirect((stack, 0xfffffffffffffd88, 8), (const, 0x145, 4)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (const, 0x145, 4) | inferred |
| 226 | 0x374bdc | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x145, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x145, 4) | inferred |
| 227 | 0x374bdc | (stack, 0xfffffffffffffd98, 1) = indirect((stack, 0xfffffffffffffd98, 1), (const, 0x145, 4)) | (stack, 0xfffffffffffffd98, 1) | (stack, 0xfffffffffffffd98, 1), (const, 0x145, 4) | inferred |
| 228 | 0x374bdc | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x145, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x145, 4) | inferred |
| 229 | 0x374bdc | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x145, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x145, 4) | inferred |
| 230 | 0x374bdc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x145, 4) | inferred |
| 231 | 0x374bdc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x145, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x145, 4) | inferred |
| 232 | 0x374bdc | (unique, 0x10000cfa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cfa, 8) | (unique, 0x23700, 8) | inferred |
| 233 | 0x374bdc | (register, 0x4000, 8) = cast((unique, 0x10000d02, 8)) | (register, 0x4000, 8) | (unique, 0x10000d02, 8) | inferred |
| 234 | 0x374be8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x374be8 | if ((unique, 0x31600, 1)) goto (ram, 0x3751f0, 1) |  | (ram, 0x3751f0, 1), (unique, 0x31600, 1) | inferred |
| 236 | 0x374be8 | (unique, 0x1000065d, 8) = copy((const, 0x0, 8)) | (unique, 0x1000065d, 8) | (const, 0x0, 8) | inferred |
| 237 | 0x374be8 | (unique, 0x10000665, 8) = copy((const, 0x0, 8)) | (unique, 0x10000665, 8) | (const, 0x0, 8) | inferred |
| 238 | 0x374be8 | (unique, 0x10000a9a, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000a9a, 8) | (register, 0x4000, 8) | inferred |
| 239 | 0x374be8 | (unique, 0x10000aaa, 8) = copy((stack, 0xfffffffffffffd90, 8)) | (unique, 0x10000aaa, 8) | (stack, 0xfffffffffffffd90, 8) | inferred |
| 240 | 0x374bec | (stack, 0xfffffffffffffd8c, 4) = subpiece((stack, 0xfffffffffffffd88, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd88, 8), (const, 0x4, 8) | inferred |
| 241 | 0x374bf0 | (stack, 0xfffffffffffffd88, 4) = subpiece((stack, 0xfffffffffffffd88, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 8), (const, 0x0, 8) | inferred |
| 242 | 0x374bfc | (register, 0x4000, 8) = (ram, 0x31a980, 8)((stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd80, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (stack, 0xfffffffffffffd8c, 4), (stack, 0xfffff... | inferred |
| 243 | 0x374bfc | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x158, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x158, 4) | inferred |
| 244 | 0x374bfc | (stack, 0xfffffffffffffd00, 8) = indirect((unique, 0x10000a9a, 8), (const, 0x158, 4)) | (stack, 0xfffffffffffffd00, 8) | (unique, 0x10000a9a, 8), (const, 0x158, 4) | inferred |
| 245 | 0x374bfc | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x158, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x158, 4) | inferred |
| 246 | 0x374bfc | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x158, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x158, 4) | inferred |
| 247 | 0x374bfc | (stack, 0xfffffffffffffd88, 8) = indirect((stack, 0xfffffffffffffd88, 8), (const, 0x158, 4)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (const, 0x158, 4) | inferred |
| 248 | 0x374bfc | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x158, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x158, 4) | inferred |
| 249 | 0x374bfc | (stack, 0xfffffffffffffd98, 1) = indirect((stack, 0xfffffffffffffd98, 1), (const, 0x158, 4)) | (stack, 0xfffffffffffffd98, 1) | (stack, 0xfffffffffffffd98, 1), (const, 0x158, 4) | inferred |
| 250 | 0x374bfc | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x158, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x158, 4) | inferred |
| 251 | 0x374bfc | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x158, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x158, 4) | inferred |
| 252 | 0x374bfc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x158, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x158, 4) | inferred |
| 253 | 0x374bfc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x158, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x158, 4) | inferred |
| 254 | 0x374c04 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x374c04 | if ((unique, 0x31600, 1)) goto (ram, 0x3751e4, 1) |  | (ram, 0x3751e4, 1), (unique, 0x31600, 1) | inferred |
| 256 | 0x374c0c | (unique, 0x30900, 4) = int_right((stack, 0xfffffffffffffd80, 4), (const, 0xf, 4)) | (unique, 0x30900, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0xf, 4) | inferred |
| 257 | 0x374c0c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 258 | 0x374c0c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 259 | 0x374c0c | if ((unique, 0x30c00, 1)) goto (ram, 0x374d94, 1) |  | (ram, 0x374d94, 1), (unique, 0x30c00, 1) | inferred |
| 260 | 0x374c14 | (ram, 0x32cab0, 8)((unique, 0x10000dea, 8)) |  | (ram, 0x32cab0, 8), (unique, 0x10000dea, 8) | inferred |
| 261 | 0x374c14 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x166, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x166, 4) | inferred |
| 262 | 0x374c14 | (stack, 0xfffffffffffffd00, 8) = indirect((stack, 0xfffffffffffffd00, 8), (const, 0x166, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (const, 0x166, 4) | inferred |
| 263 | 0x374c14 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x166, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x166, 4) | inferred |
| 264 | 0x374c14 | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x166, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x166, 4) | inferred |
| 265 | 0x374c14 | (stack, 0xfffffffffffffd88, 8) = indirect((stack, 0xfffffffffffffd88, 8), (const, 0x166, 4)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (const, 0x166, 4) | inferred |
| 266 | 0x374c14 | (stack, 0xfffffffffffffd90, 8) = indirect((stack, 0xfffffffffffffd90, 8), (const, 0x166, 4)) | (stack, 0xfffffffffffffd90, 8) | (stack, 0xfffffffffffffd90, 8), (const, 0x166, 4) | inferred |
| 267 | 0x374c14 | (stack, 0xfffffffffffffd98, 1) = indirect((stack, 0xfffffffffffffd98, 1), (const, 0x166, 4)) | (stack, 0xfffffffffffffd98, 1) | (stack, 0xfffffffffffffd98, 1), (const, 0x166, 4) | inferred |
| 268 | 0x374c14 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x166, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x166, 4) | inferred |
| 269 | 0x374c14 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x166, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x166, 4) | inferred |
| 270 | 0x374c14 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x166, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x166, 4) | inferred |
| 271 | 0x374c14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x166, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x166, 4) | inferred |
| 272 | 0x374c14 | (unique, 0x10000dea, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000dea, 8) | (register, 0x4000, 8) | inferred |
| 273 | 0x374c18 | branch((ram, 0x374f50, 1)) |  | (ram, 0x374f50, 1) | inferred |
| 274 | 0x374c1c | (unique, 0x10000b02, 8) = (unique, 0x10000afa, 8) + (const, 0x1e8, 8) | (unique, 0x10000b02, 8) | (unique, 0x10000afa, 8), (const, 0x1e8, 8) | exact |
| 275 | 0x374c1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 276 | 0x374c1c | (unique, 0x10000afa, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000afa, 8) | (ram, 0x99a358, 8) | inferred |
| 277 | 0x374c1c | (unique, 0xc200, 8) = cast((unique, 0x10000b02, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b02, 8) | inferred |
| 278 | 0x374c20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 279 | 0x374c2c | (register, 0x4040, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x100, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4000, 8),... | inferred |
| 280 | 0x374c2c | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x4fe, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x4fe, 4) | inferred |
| 281 | 0x374c2c | (stack, 0xfffffffffffffd00, 8) = indirect((stack, 0xfffffffffffffd00, 8), (const, 0x4fe, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (const, 0x4fe, 4) | inferred |
| 282 | 0x374c2c | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x4fe, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x4fe, 4) | inferred |
| 283 | 0x374c2c | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x4fe, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x4fe, 4) | inferred |
| 284 | 0x374c2c | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x4fe, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x4fe, 4) | inferred |
| 285 | 0x374c2c | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x4fe, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x4fe, 4) | inferred |
| 286 | 0x374c2c | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x4fe, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x4fe, 4) | inferred |
| 287 | 0x374c2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4fe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4fe, 4) | inferred |
| 288 | 0x374c38 | (unique, 0x10000b12, 8) = (unique, 0x10000b0a, 8) + (const, 0x220, 8) | (unique, 0x10000b12, 8) | (unique, 0x10000b0a, 8), (const, 0x220, 8) | exact |
| 289 | 0x374c38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x374c38 | (unique, 0x10000b0a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000b0a, 8) | (ram, 0x99a358, 8) | inferred |
| 291 | 0x374c38 | (unique, 0xc200, 8) = cast((unique, 0x10000b12, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b12, 8) | inferred |
| 292 | 0x374c3c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 293 | 0x374c3c | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x506, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x506, 4) | inferred |
| 294 | 0x374c3c | (stack, 0xfffffffffffffd00, 8) = indirect((stack, 0xfffffffffffffd00, 8), (const, 0x506, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (const, 0x506, 4) | inferred |
| 295 | 0x374c3c | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x506, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x506, 4) | inferred |
| 296 | 0x374c3c | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x506, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x506, 4) | inferred |
| 297 | 0x374c3c | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x506, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x506, 4) | inferred |
| 298 | 0x374c3c | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x506, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x506, 4) | inferred |
| 299 | 0x374c3c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x506, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x506, 4) | inferred |
| 300 | 0x374c3c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x506, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x506, 4) | inferred |
| 301 | 0x374c40 | (register, 0x105, 1) = int_less((const, 0xff, 8), (register, 0x4000, 8)) | (register, 0x105, 1) | (const, 0xff, 8), (register, 0x4000, 8) | inferred |
| 302 | 0x374c44 | if ((register, 0x105, 1)) goto (ram, 0x374c78, 1) |  | (ram, 0x374c78, 1), (register, 0x105, 1) | inferred |
| 303 | 0x374c48 | (unique, 0x10000b22, 8) = int_and((unique, 0x10000b1a, 8), (const, 0xffffffff00000000, 8)) | (unique, 0x10000b22, 8) | (unique, 0x10000b1a, 8), (const, 0xffffffff00000000, 8) | inferred |
| 304 | 0x374c48 | (unique, 0x10000b1a, 8) = cast((stack, 0xfffffffffffffd00, 8)) | (unique, 0x10000b1a, 8) | (stack, 0xfffffffffffffd00, 8) | inferred |
| 305 | 0x374c48 | (stack, 0xfffffffffffffd00, 8) = cast((unique, 0x10000b22, 8)) | (stack, 0xfffffffffffffd00, 8) | (unique, 0x10000b22, 8) | inferred |
| 306 | 0x374c4c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0xff, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xff, 8), (const, 0x1, 8) | inferred |
| 307 | 0x374c4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 308 | 0x374c4c | (register, 0x4020, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 8) | (unique, 0x4a100, 1) | inferred |
| 309 | 0x374c64 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000001e, 4), (register, 0x4000, 8), (const, 0x100, 8), (const, 0xff, 8), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, 0x4000, 8), ... | inferred |
| 310 | 0x374c64 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x523, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x523, 4) | inferred |
| 311 | 0x374c64 | (stack, 0xfffffffffffffd00, 8) = indirect((stack, 0xfffffffffffffd00, 8), (const, 0x523, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (const, 0x523, 4) | inferred |
| 312 | 0x374c64 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x523, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x523, 4) | inferred |
| 313 | 0x374c64 | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x523, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x523, 4) | inferred |
| 314 | 0x374c64 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x523, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x523, 4) | inferred |
| 315 | 0x374c64 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x523, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x523, 4) | inferred |
| 316 | 0x374c64 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x523, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x523, 4) | inferred |
| 317 | 0x374c68 | (stack, 0xfffffffffffffd00, 4) = subpiece((stack, 0xfffffffffffffd00, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffd00, 4) | (stack, 0xfffffffffffffd00, 8), (const, 0x0, 8) | inferred |
| 318 | 0x374c68 | (stack, 0xfffffffffffffd00, 8) = piece((stack, 0xfffffffffffffd04, 4), (stack, 0xfffffffffffffd00, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd04, 4), (stack, 0xfffffffffffffd00, 4) | inferred |
| 319 | 0x374c68 | (stack, 0xfffffffffffffd04, 4) = copy((register, 0x4000, 4)) | (stack, 0xfffffffffffffd04, 4) | (register, 0x4000, 4) | inferred |
| 320 | 0x374c6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd00, 8) | inferred |
| 321 | 0x374c70 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 322 | 0x374c70 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x52e, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x52e, 4) | inferred |
| 323 | 0x374c70 | (stack, 0xfffffffffffffd00, 8) = indirect((stack, 0xfffffffffffffd00, 8), (const, 0x52e, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (const, 0x52e, 4) | inferred |
| 324 | 0x374c70 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x52e, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x52e, 4) | inferred |
| 325 | 0x374c70 | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x52e, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x52e, 4) | inferred |
| 326 | 0x374c70 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x52e, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x52e, 4) | inferred |
| 327 | 0x374c70 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x52e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x52e, 4) | inferred |
| 328 | 0x374c70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x52e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x52e, 4) | inferred |
| 329 | 0x374c74 | (stack, 0xffffffffffffff97, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff97, 1) | (const, 0x0, 1) | inferred |
| 330 | 0x374c78 | (stack, 0xfffffffffffffd98, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffd98, 1) | (const, 0x0, 1) | inferred |
| 331 | 0x374c78 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 332 | 0x374c78 | (stack, 0xfffffffffffffd00, 8) = phi((stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8) | inferred |
| 333 | 0x374c78 | (stack, 0xfffffffffffffd80, 4) = phi((stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4) | inferred |
| 334 | 0x374c78 | (stack, 0xfffffffffffffd84, 4) = phi((stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4) | inferred |
| 335 | 0x374c78 | (stack, 0xfffffffffffffe97, 1) = phi((stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1) | inferred |
| 336 | 0x374c78 | (stack, 0xffffffffffffff97, 1) = phi((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1) | inferred |
| 337 | 0x374c78 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 338 | 0x374c78 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 339 | 0x374c7c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 340 | 0x374c7c | if ((unique, 0x31600, 1)) goto (ram, 0x374ce8, 1) |  | (ram, 0x374ce8, 1), (unique, 0x31600, 1) | inferred |
| 341 | 0x374c80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 342 | 0x374c84 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 343 | 0x374c84 | if ((unique, 0x31500, 1)) goto (ram, 0x374ce8, 1) |  | (ram, 0x374ce8, 1), (unique, 0x31500, 1) | inferred |
| 344 | 0x374c8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 345 | 0x374c98 | (unique, 0x10000b32, 8) = (unique, 0x10000b2a, 8) + (const, 0x1e8, 8) | (unique, 0x10000b32, 8) | (unique, 0x10000b2a, 8), (const, 0x1e8, 8) | exact |
| 346 | 0x374c98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 347 | 0x374c98 | (unique, 0x10000b2a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000b2a, 8) | (ram, 0x99a358, 8) | inferred |
| 348 | 0x374c98 | (unique, 0xc200, 8) = cast((unique, 0x10000b32, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b32, 8) | inferred |
| 349 | 0x374c9c | (register, 0x4040, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x100, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8), (register, 0x4008, 8),... | inferred |
| 350 | 0x374c9c | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x54d, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x54d, 4) | inferred |
| 351 | 0x374c9c | (stack, 0xfffffffffffffd00, 8) = indirect((stack, 0xfffffffffffffd00, 8), (const, 0x54d, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (const, 0x54d, 4) | inferred |
| 352 | 0x374c9c | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x54d, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x54d, 4) | inferred |
| 353 | 0x374c9c | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x54d, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x54d, 4) | inferred |
| 354 | 0x374c9c | (stack, 0xfffffffffffffd98, 1) = indirect((stack, 0xfffffffffffffd98, 1), (const, 0x54d, 4)) | (stack, 0xfffffffffffffd98, 1) | (stack, 0xfffffffffffffd98, 1), (const, 0x54d, 4) | inferred |
| 355 | 0x374c9c | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x54d, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x54d, 4) | inferred |
| 356 | 0x374c9c | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x54d, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x54d, 4) | inferred |
| 357 | 0x374c9c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x54d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x54d, 4) | inferred |
| 358 | 0x374c9c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x54d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x54d, 4) | inferred |
| 359 | 0x374ca8 | (unique, 0x10000b42, 8) = (unique, 0x10000b3a, 8) + (const, 0x220, 8) | (unique, 0x10000b42, 8) | (unique, 0x10000b3a, 8), (const, 0x220, 8) | exact |
| 360 | 0x374ca8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 361 | 0x374ca8 | (unique, 0x10000b3a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000b3a, 8) | (ram, 0x99a358, 8) | inferred |
| 362 | 0x374ca8 | (unique, 0xc200, 8) = cast((unique, 0x10000b42, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b42, 8) | inferred |
| 363 | 0x374cac | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 364 | 0x374cac | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x555, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x555, 4) | inferred |
| 365 | 0x374cac | (stack, 0xfffffffffffffd00, 8) = indirect((stack, 0xfffffffffffffd00, 8), (const, 0x555, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (const, 0x555, 4) | inferred |
| 366 | 0x374cac | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x555, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x555, 4) | inferred |
| 367 | 0x374cac | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x555, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x555, 4) | inferred |
| 368 | 0x374cac | (stack, 0xfffffffffffffd98, 1) = indirect((stack, 0xfffffffffffffd98, 1), (const, 0x555, 4)) | (stack, 0xfffffffffffffd98, 1) | (stack, 0xfffffffffffffd98, 1), (const, 0x555, 4) | inferred |
| 369 | 0x374cac | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x555, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x555, 4) | inferred |
| 370 | 0x374cac | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x555, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x555, 4) | inferred |
| 371 | 0x374cac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x555, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x555, 4) | inferred |
| 372 | 0x374cac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x555, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x555, 4) | inferred |
| 373 | 0x374cb0 | (register, 0x105, 1) = int_less((const, 0xff, 8), (register, 0x4000, 8)) | (register, 0x105, 1) | (const, 0xff, 8), (register, 0x4000, 8) | inferred |
| 374 | 0x374cb4 | if ((register, 0x105, 1)) goto (ram, 0x374ce8, 1) |  | (ram, 0x374ce8, 1), (register, 0x105, 1) | inferred |
| 375 | 0x374cb8 | (unique, 0x10000b52, 8) = int_and((unique, 0x10000b4a, 8), (const, 0xffffffff00000000, 8)) | (unique, 0x10000b52, 8) | (unique, 0x10000b4a, 8), (const, 0xffffffff00000000, 8) | inferred |
| 376 | 0x374cb8 | (unique, 0x10000b4a, 8) = cast((stack, 0xfffffffffffffd00, 8)) | (unique, 0x10000b4a, 8) | (stack, 0xfffffffffffffd00, 8) | inferred |
| 377 | 0x374cb8 | (stack, 0xfffffffffffffd00, 8) = cast((unique, 0x10000b52, 8)) | (stack, 0xfffffffffffffd00, 8) | (unique, 0x10000b52, 8) | inferred |
| 378 | 0x374cbc | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (const, 0xff, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xff, 8), (const, 0x1, 8) | inferred |
| 379 | 0x374cbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 380 | 0x374cbc | (register, 0x4020, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4020, 8) | (unique, 0x4a100, 1) | inferred |
| 381 | 0x374cd4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000001e, 4), (register, 0x4008, 8), (const, 0x100, 8), (const, 0xff, 8), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000001e, 4), (register, 0x4008, 8), ... | inferred |
| 382 | 0x374cd4 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x572, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x572, 4) | inferred |
| 383 | 0x374cd4 | (stack, 0xfffffffffffffd00, 8) = indirect((stack, 0xfffffffffffffd00, 8), (const, 0x572, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (const, 0x572, 4) | inferred |
| 384 | 0x374cd4 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x572, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x572, 4) | inferred |
| 385 | 0x374cd4 | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x572, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x572, 4) | inferred |
| 386 | 0x374cd4 | (stack, 0xfffffffffffffd98, 1) = indirect((stack, 0xfffffffffffffd98, 1), (const, 0x572, 4)) | (stack, 0xfffffffffffffd98, 1) | (stack, 0xfffffffffffffd98, 1), (const, 0x572, 4) | inferred |
| 387 | 0x374cd4 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x572, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x572, 4) | inferred |
| 388 | 0x374cd4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x572, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x572, 4) | inferred |
| 389 | 0x374cd4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x572, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x572, 4) | inferred |
| 390 | 0x374cd8 | (stack, 0xfffffffffffffd00, 4) = subpiece((stack, 0xfffffffffffffd00, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffd00, 4) | (stack, 0xfffffffffffffd00, 8), (const, 0x0, 8) | inferred |
| 391 | 0x374cd8 | (stack, 0xfffffffffffffd00, 8) = piece((stack, 0xfffffffffffffd04, 4), (stack, 0xfffffffffffffd00, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd04, 4), (stack, 0xfffffffffffffd00, 4) | inferred |
| 392 | 0x374cd8 | (stack, 0xfffffffffffffd04, 4) = copy((register, 0x4000, 4)) | (stack, 0xfffffffffffffd04, 4) | (register, 0x4000, 4) | inferred |
| 393 | 0x374cdc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd00, 8) | inferred |
| 394 | 0x374ce0 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 395 | 0x374ce0 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x57d, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x57d, 4) | inferred |
| 396 | 0x374ce0 | (stack, 0xfffffffffffffd00, 8) = indirect((stack, 0xfffffffffffffd00, 8), (const, 0x57d, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (const, 0x57d, 4) | inferred |
| 397 | 0x374ce0 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x57d, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x57d, 4) | inferred |
| 398 | 0x374ce0 | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x57d, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x57d, 4) | inferred |
| 399 | 0x374ce0 | (stack, 0xfffffffffffffd98, 1) = indirect((stack, 0xfffffffffffffd98, 1), (const, 0x57d, 4)) | (stack, 0xfffffffffffffd98, 1) | (stack, 0xfffffffffffffd98, 1), (const, 0x57d, 4) | inferred |
| 400 | 0x374ce0 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x57d, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x57d, 4) | inferred |
| 401 | 0x374ce0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x57d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x57d, 4) | inferred |
| 402 | 0x374ce0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x57d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x57d, 4) | inferred |
| 403 | 0x374ce4 | (stack, 0xfffffffffffffe97, 1) = copy((const, 0x0, 1)) | (stack, 0xfffffffffffffe97, 1) | (const, 0x0, 1) | inferred |
| 404 | 0x374ce8 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0x99a760, 4), (ram, 0... | inferred |
| 405 | 0x374ce8 | (stack, 0xfffffffffffffd00, 8) = phi((stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8), (st... | inferred |
| 406 | 0x374ce8 | (stack, 0xfffffffffffffd80, 4) = phi((stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4), (st... | inferred |
| 407 | 0x374ce8 | (stack, 0xfffffffffffffd84, 4) = phi((stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4), (st... | inferred |
| 408 | 0x374ce8 | (stack, 0xfffffffffffffd98, 1) = phi((stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)) | (stack, 0xfffffffffffffd98, 1) | (stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1), (st... | inferred |
| 409 | 0x374ce8 | (stack, 0xfffffffffffffe97, 1) = phi((stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1), (st... | inferred |
| 410 | 0x374ce8 | (stack, 0xffffffffffffff97, 1) = phi((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1), (st... | inferred |
| 411 | 0x374ce8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 412 | 0x374ce8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 413 | 0x374cec | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 414 | 0x374cf4 | (unique, 0x10000b62, 8) = (unique, 0x10000b5a, 8) + (unique, 0x1000074d, 8) | (unique, 0x10000b62, 8) | (unique, 0x10000b5a, 8), (unique, 0x1000074d, 8) | exact |
| 415 | 0x374cf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 416 | 0x374cf4 | (unique, 0x1000074d, 8) = (register, 0x4048, 8) + (const, 0x58, 8) | (unique, 0x1000074d, 8) | (register, 0x4048, 8), (const, 0x58, 8) | exact |
| 417 | 0x374cf4 | (unique, 0x10000b5a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000b5a, 8) | (ram, 0x99a358, 8) | inferred |
| 418 | 0x374cf4 | (unique, 0xc200, 8) = cast((unique, 0x10000b62, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b62, 8) | inferred |
| 419 | 0x374cf8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 420 | 0x374cf8 | if ((unique, 0x31600, 1)) goto (ram, 0x374d10, 1) |  | (ram, 0x374d10, 1), (unique, 0x31600, 1) | inferred |
| 421 | 0x374cfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 422 | 0x374d00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 423 | 0x374d0c | (register, 0x4040, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8)) |  | (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), ... | inferred |
| 424 | 0x374d0c | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x5a5, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x5a5, 4) | inferred |
| 425 | 0x374d0c | (stack, 0xfffffffffffffd00, 8) = indirect((stack, 0xfffffffffffffd00, 8), (const, 0x5a5, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (const, 0x5a5, 4) | inferred |
| 426 | 0x374d0c | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x5a5, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x5a5, 4) | inferred |
| 427 | 0x374d0c | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x5a5, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x5a5, 4) | inferred |
| 428 | 0x374d0c | (stack, 0xfffffffffffffd98, 1) = indirect((stack, 0xfffffffffffffd98, 1), (const, 0x5a5, 4)) | (stack, 0xfffffffffffffd98, 1) | (stack, 0xfffffffffffffd98, 1), (const, 0x5a5, 4) | inferred |
| 429 | 0x374d0c | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x5a5, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x5a5, 4) | inferred |
| 430 | 0x374d0c | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x5a5, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x5a5, 4) | inferred |
| 431 | 0x374d0c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5a5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5a5, 4) | inferred |
| 432 | 0x374d0c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5a5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5a5, 4) | inferred |
| 433 | 0x374d10 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 434 | 0x374d10 | (stack, 0xfffffffffffffd00, 8) = phi((stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (stack, 0xfffffffffffffd00, 8) | inferred |
| 435 | 0x374d10 | (stack, 0xfffffffffffffd80, 4) = phi((stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (stack, 0xfffffffffffffd80, 4) | inferred |
| 436 | 0x374d10 | (stack, 0xfffffffffffffd84, 4) = phi((stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd84, 4) | inferred |
| 437 | 0x374d10 | (stack, 0xfffffffffffffd98, 1) = phi((stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1)) | (stack, 0xfffffffffffffd98, 1) | (stack, 0xfffffffffffffd98, 1), (stack, 0xfffffffffffffd98, 1) | inferred |
| 438 | 0x374d10 | (stack, 0xfffffffffffffe97, 1) = phi((stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (stack, 0xfffffffffffffe97, 1) | inferred |
| 439 | 0x374d10 | (stack, 0xffffffffffffff97, 1) = phi((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1) | inferred |
| 440 | 0x374d10 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 441 | 0x374d10 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 442 | 0x374d10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 443 | 0x374d14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 444 | 0x374d1c | (unique, 0x10000775, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd88, 8)) | (unique, 0x10000775, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd88, 8) | inferred |
| 445 | 0x374d1c | (unique, 0x23700, 8) = ptradd((unique, 0x10000775, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000775, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 446 | 0x374d20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd88, 8) | inferred |
| 447 | 0x374d24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd84, 8) | inferred |
| 448 | 0x374d28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd80, 8) | inferred |
| 449 | 0x374d2c | (stack, 0xfffffffffffffd88, 8) = piece((stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd88, 4)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd88, 4) | inferred |
| 450 | 0x374d2c | (stack, 0xfffffffffffffd88, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffd88, 4) | (const, 0x0, 4) | inferred |
| 451 | 0x374d2c | (stack, 0xfffffffffffffd8c, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffd8c, 4) | (const, 0x0, 4) | inferred |
| 452 | 0x374d30 | (unique, 0x10000b72, 8) = (ram, 0x375748, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x4, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x10000b6a, 8)) | (unique, 0x10000b72, 8) | (ram, 0x375748, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 453 | 0x374d30 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x5d5, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x5d5, 4) | inferred |
| 454 | 0x374d30 | (stack, 0xfffffffffffffd00, 8) = indirect((stack, 0xfffffffffffffd00, 8), (const, 0x5d5, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (const, 0x5d5, 4) | inferred |
| 455 | 0x374d30 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x5d5, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x5d5, 4) | inferred |
| 456 | 0x374d30 | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x5d5, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x5d5, 4) | inferred |
| 457 | 0x374d30 | (stack, 0xfffffffffffffd88, 8) = indirect((stack, 0xfffffffffffffd88, 8), (const, 0x5d5, 4)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (const, 0x5d5, 4) | inferred |
| 458 | 0x374d30 | (stack, 0xfffffffffffffd98, 1) = indirect((stack, 0xfffffffffffffd98, 1), (const, 0x5d5, 4)) | (stack, 0xfffffffffffffd98, 1) | (stack, 0xfffffffffffffd98, 1), (const, 0x5d5, 4) | inferred |
| 459 | 0x374d30 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x5d5, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x5d5, 4) | inferred |
| 460 | 0x374d30 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x5d5, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x5d5, 4) | inferred |
| 461 | 0x374d30 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5d5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5d5, 4) | inferred |
| 462 | 0x374d30 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5d5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5d5, 4) | inferred |
| 463 | 0x374d30 | (unique, 0x10000b6a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b6a, 8) | (unique, 0x23700, 8) | inferred |
| 464 | 0x374d30 | (register, 0x4000, 8) = cast((unique, 0x10000b72, 8)) | (register, 0x4000, 8) | (unique, 0x10000b72, 8) | inferred |
| 465 | 0x374d3c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 466 | 0x374d3c | if ((unique, 0x31600, 1)) goto (ram, 0x3751f0, 1) |  | (ram, 0x3751f0, 1), (unique, 0x31600, 1) | inferred |
| 467 | 0x374d3c | (unique, 0x1000064d, 8) = copy((const, 0x0, 8)) | (unique, 0x1000064d, 8) | (const, 0x0, 8) | inferred |
| 468 | 0x374d3c | (unique, 0x10000655, 8) = copy((const, 0x0, 8)) | (unique, 0x10000655, 8) | (const, 0x0, 8) | inferred |
| 469 | 0x374d3c | (unique, 0x10000ada, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000ada, 8) | (register, 0x4000, 8) | inferred |
| 470 | 0x374d40 | (stack, 0xfffffffffffffd8c, 4) = subpiece((stack, 0xfffffffffffffd88, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffd8c, 4) | (stack, 0xfffffffffffffd88, 8), (const, 0x4, 8) | inferred |
| 471 | 0x374d44 | (stack, 0xfffffffffffffd88, 4) = subpiece((stack, 0xfffffffffffffd88, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffd88, 4) | (stack, 0xfffffffffffffd88, 8), (const, 0x0, 8) | inferred |
| 472 | 0x374d50 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((stack, 0xfffffffffffffd8c, 4), (stack, 0xfffffffffffffd88, 4), (stack, 0xfffffffffffffd84, 4), (stack, 0xfffffffffffffd80, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (stack, 0xfffffffffffffd8c, 4), (stack, 0xfffff... | inferred |
| 473 | 0x374d50 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x5e8, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x5e8, 4) | inferred |
| 474 | 0x374d50 | (stack, 0xfffffffffffffd00, 8) = indirect((stack, 0xfffffffffffffd00, 8), (const, 0x5e8, 4)) | (stack, 0xfffffffffffffd00, 8) | (stack, 0xfffffffffffffd00, 8), (const, 0x5e8, 4) | inferred |
| 475 | 0x374d50 | (stack, 0xfffffffffffffd80, 4) = indirect((stack, 0xfffffffffffffd80, 4), (const, 0x5e8, 4)) | (stack, 0xfffffffffffffd80, 4) | (stack, 0xfffffffffffffd80, 4), (const, 0x5e8, 4) | inferred |
| 476 | 0x374d50 | (stack, 0xfffffffffffffd84, 4) = indirect((stack, 0xfffffffffffffd84, 4), (const, 0x5e8, 4)) | (stack, 0xfffffffffffffd84, 4) | (stack, 0xfffffffffffffd84, 4), (const, 0x5e8, 4) | inferred |
| 477 | 0x374d50 | (stack, 0xfffffffffffffd88, 8) = indirect((stack, 0xfffffffffffffd88, 8), (const, 0x5e8, 4)) | (stack, 0xfffffffffffffd88, 8) | (stack, 0xfffffffffffffd88, 8), (const, 0x5e8, 4) | inferred |
| 478 | 0x374d50 | (stack, 0xfffffffffffffd90, 8) = indirect((unique, 0x10000ada, 8), (const, 0x5e8, 4)) | (stack, 0xfffffffffffffd90, 8) | (unique, 0x10000ada, 8), (const, 0x5e8, 4) | inferred |
| 479 | 0x374d50 | (stack, 0xfffffffffffffd98, 1) = indirect((stack, 0xfffffffffffffd98, 1), (const, 0x5e8, 4)) | (stack, 0xfffffffffffffd98, 1) | (stack, 0xfffffffffffffd98, 1), (const, 0x5e8, 4) | inferred |
| 480 | 0x374d50 | (stack, 0xfffffffffffffe97, 1) = indirect((stack, 0xfffffffffffffe97, 1), (const, 0x5e8, 4)) | (stack, 0xfffffffffffffe97, 1) | (stack, 0xfffffffffffffe97, 1), (const, 0x5e8, 4) | inferred |
| 481 | 0x374d50 | (stack, 0xffffffffffffff97, 1) = indirect((stack, 0xffffffffffffff97, 1), (const, 0x5e8, 4)) | (stack, 0xffffffffffffff97, 1) | (stack, 0xffffffffffffff97, 1), (const, 0x5e8, 4) | inferred |
| 482 | 0x374d50 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5e8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5e8, 4) | inferred |
| 483 | 0x374d50 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5e8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5e8, 4) | inferred |
| 484 | 0x374d58 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 485 | 0x374d58 | if ((unique, 0x31600, 1)) goto (ram, 0x3751e4, 1) |  | (ram, 0x3751e4, 1), (unique, 0x31600, 1) | inferred |
| 486 | 0x374d5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 487 | 0x374d5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 488 | 0x374d60 | (unique, 0x4fd00, 4) = int_left((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 489 | 0x374d60 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 490 | 0x374d64 | (unique, 0x24300, 4) = int_and((unique, 0x4fd00, 4), (const, 0x6000, 4)) | (unique, 0x24300, 4) | (unique, 0x4fd00, 4), (const, 0x6000, 4) | inferred |
| 491 | 0x374d68 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 492 | 0x374d68 | if ((unique, 0x31500, 1)) goto (ram, 0x3750a4, 1) |  | (ram, 0x3750a4, 1), (unique, 0x31500, 1) | inferred |
| 493 | 0x374d68 | (unique, 0x10000a6a, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000a6a, 8) | (register, 0x4000, 8) | inferred |
| 494 | 0x374d6c | (unique, 0x30900, 4) = int_right((unique, 0x4fd00, 4), (const, 0xe, 4)) | (unique, 0x30900, 4) | (unique, 0x4fd00, 4), (const, 0xe, 4) | inferred |
| 495 | 0x374d6c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 496 | 0x374d6c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 497 | 0x374d6c | if ((unique, 0x30c00, 1)) goto (ram, 0x375080, 1) |  | (ram, 0x375080, 1), (unique, 0x30c00, 1) | inferred |
| 498 | 0x374d70 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff900, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xfffffffffffff900, 8) | inferred |
| 499 | 0x374d74 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd90, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd90, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1800 | local_708 | undefined8 | local | 0 | 0 | 0 |
| -768 | local_300 | undefined8 | local | 0 | 0 | 0 |
| -640 | local_280 | undefined4 | local | 0 | 0 | 0 |
| -636 | local_27c | undefined4 | local | 0 | 0 | 0 |
| -632 | local_278 | undefined8 | local | 0 | 0 | 0 |
| -624 | local_270 | undefined8 | local | 0 | 0 | 0 |
| -616 | local_268 | undefined1 | local | 0 | 0 | 0 |
| -361 | local_169 | undefined1 | local | 0 | 0 | 0 |
| -105 | local_69 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 99 | **Edges:** 153

```mermaid
flowchart TD
    BB0["Block 0\n0x374a58\n0x374aa8"]
    BB1["Block 1\n0x374c1c\n0x374c44"]
    BB2["Block 2\n0x374c48\n0x374c74"]
    BB3["Block 3\n0x374c78\n0x374c7c"]
    BB4["Block 4\n0x374c80\n0x374c84"]
    BB5["Block 5\n0x374c88\n0x374cb4"]
    BB6["Block 6\n0x374cb8\n0x374ce4"]
    BB7["Block 7\n0x374ce8\n0x374cf8"]
    BB8["Block 8\n0x374cfc\n0x374d0c"]
    BB9["Block 9\n0x374d10\n0x374d3c"]
    BB10["Block 10\n0x374d40\n0x374d58"]
    BB11["Block 11\n0x374d5c\n0x374d68"]
    BB12["Block 12\n0x374d6c\n0x374d6c"]
    BB13["Block 13\n0x375080\n0x37508c"]
    BB14["Block 14\n0x374d70\n0x374d80"]
    BB15["Block 15\n0x375090\n0x3750a0"]
    BB16["Block 16\n0x3750a4\n0x3750b8"]
    BB17["Block 17\n0x3750bc\n0x3750e0"]
    BB18["Block 18\n0x3750e4\n0x375118"]
    BB19["Block 19\n0x375118\n0x375118"]
    BB20["Block 20\n0x375118\n0x375154"]
    BB21["Block 21\n0x375158\n0x375184"]
    BB22["Block 22\n0x375188\n0x375190"]
    BB23["Block 23\n0x375290\n0x3752bc"]
    BB24["Block 24\n0x3752c0\n0x3752dc"]
    BB25["Block 25\n0x375194\n0x3751b8"]
    BB26["Block 26\n0x3751bc\n0x3751d8"]
    BB27["Block 27\n0x3752e0\n0x3752e8"]
    BB28["Block 28\n0x374aac\n0x374ad4"]
    BB29["Block 29\n0x374ad8\n0x374b04"]
    BB30["Block 30\n0x374b08\n0x374b0c"]
    BB31["Block 31\n0x374b10\n0x374b14"]
    BB32["Block 32\n0x374b18\n0x374b44"]
    BB33["Block 33\n0x374b48\n0x374b74"]
    BB34["Block 34\n0x374b78\n0x374b88"]
    BB35["Block 35\n0x374d84\n0x374d8c"]
    BB36["Block 36\n0x374b8c\n0x374b9c"]
    BB37["Block 37\n0x374b9c\n0x374b9c"]
    BB38["Block 38\n0x374b9c\n0x374ba4"]
    BB39["Block 39\n0x374d8c\n0x374d8c"]
    BB40["Block 40\n0x374ba8\n0x374bb8"]
    BB41["Block 41\n0x374bbc\n0x374be8"]
    BB42["Block 42\n0x374bec\n0x374c04"]
    BB43["Block 43\n0x374c08\n0x374c0c"]
    BB44["Block 44\n0x374d94\n0x374d94"]
    BB45["Block 45\n0x374d98\n0x374da8"]
    BB46["Block 46\n0x374dac\n0x374db8"]
    BB47["Block 47\n0x374dbc\n0x374de8"]
    BB48["Block 48\n0x374dec\n0x374e18"]
    BB49["Block 49\n0x374e1c\n0x374e20"]
    BB50["Block 50\n0x374e24\n0x374e28"]
    BB51["Block 51\n0x374e2c\n0x374e58"]
    BB52["Block 52\n0x374e5c\n0x374e88"]
    BB53["Block 53\n0x374e8c\n0x374e9c"]
    BB54["Block 54\n0x374ea0\n0x374eb0"]
    BB55["Block 55\n0x374eb4\n0x374f18"]
    BB56["Block 56\n0x375324\n0x375328"]
    BB57["Block 57\n0x375334\n0x375348"]
    BB58["Block 58\n0x374f1c\n0x374f24"]
    BB59["Block 59\n0x374f28\n0x374f34"]
    BB60["Block 60\n0x3752f8\n0x375300"]
    BB61["Block 61\n0x375304\n0x37530c"]
    BB62["Block 62\n0x375310\n0x37531c"]
    BB63["Block 63\n0x374f38\n0x374f44"]
    BB64["Block 64\n0x375350\n0x375350"]
    BB65["Block 65\n0x374f48\n0x374f4c"]
    BB66["Block 66\n0x375354\n0x375364"]
    BB67["Block 67\n0x375368\n0x37536c"]
    BB68["Block 68\n0x375370\n0x37537c"]
    BB69["Block 69\n0x375380\n0x375394"]
    BB70["Block 70\n0x375398\n0x3753a4"]
    BB71["Block 71\n0x3753a8\n0x3753ac"]
    BB72["Block 72\n0x3753b0\n0x3753c4"]
    BB73["Block 73\n0x3753cc\n0x3753d4"]
    BB74["Block 74\n0x3753d8\n0x3753dc"]
    BB75["Block 75\n0x3753e0\n0x3753ec"]
    BB76["Block 76\n0x3753f0\n0x3753f8"]
    BB77["Block 77\n0x374c10\n0x374c18"]
    BB78["Block 78\n0x374f50\n0x374f5c"]
    BB79["Block 79\n0x3751dc\n0x3751e0"]
    BB80["Block 80\n0x374f60\n0x374f64"]
    BB81["Block 81\n0x374f68\n0x374f84"]
    BB82["Block 82\n0x375224\n0x37522c"]
    BB83["Block 83\n0x374f88\n0x374fbc"]
    BB84["Block 84\n0x374fbc\n0x374fbc"]
    BB85["Block 85\n0x374fbc\n0x374ff8"]
    BB86["Block 86\n0x374ffc\n0x375028"]
    BB87["Block 87\n0x37502c\n0x375034"]
    BB88["Block 88\n0x375230\n0x37525c"]
    BB89["Block 89\n0x375260\n0x37527c"]
    BB90["Block 90\n0x375038\n0x37505c"]
    BB91["Block 91\n0x375060\n0x37507c"]
    BB92["Block 92\n0x375280\n0x37528c"]
    BB93["Block 93\n0x3752ec\n0x3752f4"]
    BB94["Block 94\n0x3751e4\n0x3751e8"]
    BB95["Block 95\n0x3751ec\n0x3751ec"]
    BB96["Block 96\n0x3751f0\n0x3751fc"]
    BB97["Block 97\n0x375200\n0x375220"]
    BB98["Block 98\n0x3753fc\n0x3753fc"]
    BB0 -->|"branch false"| BB28
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB96
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB94
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB79
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB82
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB96
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB96
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB93
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB96
    BB42 -->|"branch false"| BB94
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB77
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB78
    BB45 -->|"branch false"| BB59
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB76
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB76
    BB57 -->|"branch true"| BB57
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB47
    BB59 -->|"branch false"| BB63
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB81
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB67
    BB62 -->|"branch true"| BB62
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB81
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB72
    BB70 -->|"branch false"| BB73
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB69
    BB72 -->|"branch true"| BB81
    BB73 -->|"branch false"| BB76
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB75
    BB76 -->|"fallthrough"| BB95
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB94
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB96
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB85
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB90
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB96
    BB89 -->|"fallthrough"| BB92
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB96
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"fallthrough"| BB96
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB98
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x374a58 | 0x374aa8 | 0 | 2 |
| 1 | 0x374c1c | 0x374c44 | 1 | 2 |
| 2 | 0x374c48 | 0x374c74 | 1 | 1 |
| 3 | 0x374c78 | 0x374c7c | 2 | 2 |
| 4 | 0x374c80 | 0x374c84 | 1 | 2 |
| 5 | 0x374c88 | 0x374cb4 | 1 | 2 |
| 6 | 0x374cb8 | 0x374ce4 | 1 | 1 |
| 7 | 0x374ce8 | 0x374cf8 | 4 | 2 |
| 8 | 0x374cfc | 0x374d0c | 1 | 1 |
| 9 | 0x374d10 | 0x374d3c | 2 | 2 |
| 10 | 0x374d40 | 0x374d58 | 1 | 2 |
| 11 | 0x374d5c | 0x374d68 | 1 | 2 |
| 12 | 0x374d6c | 0x374d6c | 1 | 2 |
| 13 | 0x375080 | 0x37508c | 1 | 1 |
| 14 | 0x374d70 | 0x374d80 | 1 | 1 |
| 15 | 0x375090 | 0x3750a0 | 2 | 1 |
| 16 | 0x3750a4 | 0x3750b8 | 2 | 2 |
| 17 | 0x3750bc | 0x3750e0 | 1 | 2 |
| 18 | 0x3750e4 | 0x375118 | 1 | 2 |
| 19 | 0x375118 | 0x375118 | 1 | 1 |
| 20 | 0x375118 | 0x375154 | 2 | 2 |
| 21 | 0x375158 | 0x375184 | 1 | 1 |
| 22 | 0x375188 | 0x375190 | 2 | 2 |
| 23 | 0x375290 | 0x3752bc | 1 | 2 |
| 24 | 0x3752c0 | 0x3752dc | 1 | 1 |
| 25 | 0x375194 | 0x3751b8 | 1 | 2 |
| 26 | 0x3751bc | 0x3751d8 | 1 | 1 |
| 27 | 0x3752e0 | 0x3752e8 | 2 | 1 |
| 28 | 0x374aac | 0x374ad4 | 1 | 2 |
| 29 | 0x374ad8 | 0x374b04 | 1 | 1 |
| 30 | 0x374b08 | 0x374b0c | 2 | 2 |
| 31 | 0x374b10 | 0x374b14 | 1 | 2 |
| 32 | 0x374b18 | 0x374b44 | 1 | 2 |
| 33 | 0x374b48 | 0x374b74 | 1 | 1 |
| 34 | 0x374b78 | 0x374b88 | 4 | 2 |
| 35 | 0x374d84 | 0x374d8c | 1 | 1 |
| 36 | 0x374b8c | 0x374b9c | 1 | 2 |
| 37 | 0x374b9c | 0x374b9c | 1 | 1 |
| 38 | 0x374b9c | 0x374ba4 | 2 | 1 |
| 39 | 0x374d8c | 0x374d8c | 2 | 2 |
| 40 | 0x374ba8 | 0x374bb8 | 1 | 1 |
| 41 | 0x374bbc | 0x374be8 | 2 | 2 |
| 42 | 0x374bec | 0x374c04 | 1 | 2 |
| 43 | 0x374c08 | 0x374c0c | 1 | 2 |
| 44 | 0x374d94 | 0x374d94 | 1 | 2 |
| 45 | 0x374d98 | 0x374da8 | 1 | 2 |
| 46 | 0x374dac | 0x374db8 | 1 | 1 |
| 47 | 0x374dbc | 0x374de8 | 2 | 2 |
| 48 | 0x374dec | 0x374e18 | 1 | 1 |
| 49 | 0x374e1c | 0x374e20 | 2 | 2 |
| 50 | 0x374e24 | 0x374e28 | 1 | 2 |
| 51 | 0x374e2c | 0x374e58 | 1 | 2 |
| 52 | 0x374e5c | 0x374e88 | 1 | 1 |
| 53 | 0x374e8c | 0x374e9c | 4 | 2 |
| 54 | 0x374ea0 | 0x374eb0 | 1 | 1 |
| 55 | 0x374eb4 | 0x374f18 | 2 | 2 |
| 56 | 0x375324 | 0x375328 | 1 | 2 |
| 57 | 0x375334 | 0x375348 | 2 | 2 |
| 58 | 0x374f1c | 0x374f24 | 1 | 2 |
| 59 | 0x374f28 | 0x374f34 | 2 | 2 |
| 60 | 0x3752f8 | 0x375300 | 1 | 2 |
| 61 | 0x375304 | 0x37530c | 1 | 1 |
| 62 | 0x375310 | 0x37531c | 2 | 2 |
| 63 | 0x374f38 | 0x374f44 | 1 | 2 |
| 64 | 0x375350 | 0x375350 | 1 | 1 |
| 65 | 0x374f48 | 0x374f4c | 1 | 1 |
| 66 | 0x375354 | 0x375364 | 2 | 1 |
| 67 | 0x375368 | 0x37536c | 2 | 2 |
| 68 | 0x375370 | 0x37537c | 1 | 1 |
| 69 | 0x375380 | 0x375394 | 2 | 2 |
| 70 | 0x375398 | 0x3753a4 | 1 | 2 |
| 71 | 0x3753a8 | 0x3753ac | 1 | 1 |
| 72 | 0x3753b0 | 0x3753c4 | 2 | 2 |
| 73 | 0x3753cc | 0x3753d4 | 1 | 2 |
| 74 | 0x3753d8 | 0x3753dc | 1 | 1 |
| 75 | 0x3753e0 | 0x3753ec | 2 | 2 |
| 76 | 0x3753f0 | 0x3753f8 | 4 | 1 |
| 77 | 0x374c10 | 0x374c18 | 1 | 1 |
| 78 | 0x374f50 | 0x374f5c | 2 | 2 |
| 79 | 0x3751dc | 0x3751e0 | 2 | 1 |
| 80 | 0x374f60 | 0x374f64 | 1 | 1 |
| 81 | 0x374f68 | 0x374f84 | 4 | 2 |
| 82 | 0x375224 | 0x37522c | 2 | 1 |
| 83 | 0x374f88 | 0x374fbc | 1 | 2 |
| 84 | 0x374fbc | 0x374fbc | 1 | 1 |
| 85 | 0x374fbc | 0x374ff8 | 2 | 2 |
| 86 | 0x374ffc | 0x375028 | 1 | 1 |
| 87 | 0x37502c | 0x375034 | 2 | 2 |
| 88 | 0x375230 | 0x37525c | 1 | 2 |
| 89 | 0x375260 | 0x37527c | 1 | 1 |
| 90 | 0x375038 | 0x37505c | 1 | 2 |
| 91 | 0x375060 | 0x37507c | 1 | 1 |
| 92 | 0x375280 | 0x37528c | 2 | 1 |
| 93 | 0x3752ec | 0x3752f4 | 2 | 1 |
| 94 | 0x3751e4 | 0x3751e8 | 3 | 1 |
| 95 | 0x3751ec | 0x3751ec | 2 | 1 |
| 96 | 0x3751f0 | 0x3751fc | 9 | 2 |
| 97 | 0x375200 | 0x375220 | 1 | 0 |
| 98 | 0x3753fc | 0x3753fc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 97 | **Edges:** 149

```mermaid
flowchart TD
    BB0["Block 0\n0x374a58\n0x374aab"]
    BB1["Block 1\n0x374aac\n0x374ad7"]
    BB2["Block 2\n0x374ad8\n0x374b07"]
    BB3["Block 3\n0x374b08\n0x374b0f"]
    BB4["Block 4\n0x374b10\n0x374b17"]
    BB5["Block 5\n0x374b18\n0x374b47"]
    BB6["Block 6\n0x374b48\n0x374b77"]
    BB7["Block 7\n0x374b78\n0x374b8b"]
    BB8["Block 8\n0x374b8c\n0x374ba7"]
    BB9["Block 9\n0x374ba8\n0x374bbb"]
    BB10["Block 10\n0x374bbc\n0x374beb"]
    BB11["Block 11\n0x374bec\n0x374c07"]
    BB12["Block 12\n0x374c08\n0x374c0f"]
    BB13["Block 13\n0x374c10\n0x374c1b"]
    BB14["Block 14\n0x374c1c\n0x374c47"]
    BB15["Block 15\n0x374c48\n0x374c77"]
    BB16["Block 16\n0x374c78\n0x374c7f"]
    BB17["Block 17\n0x374c80\n0x374c87"]
    BB18["Block 18\n0x374c88\n0x374cb7"]
    BB19["Block 19\n0x374cb8\n0x374ce7"]
    BB20["Block 20\n0x374ce8\n0x374cfb"]
    BB21["Block 21\n0x374cfc\n0x374d0f"]
    BB22["Block 22\n0x374d10\n0x374d3f"]
    BB23["Block 23\n0x374d40\n0x374d5b"]
    BB24["Block 24\n0x374d5c\n0x374d6b"]
    BB25["Block 25\n0x374d6c\n0x374d6f"]
    BB26["Block 26\n0x374d70\n0x374d83"]
    BB27["Block 27\n0x374d84\n0x374d8f"]
    BB28["Block 28\n0x374d90\n0x374d93"]
    BB29["Block 29\n0x374d94\n0x374d97"]
    BB30["Block 30\n0x374d98\n0x374dab"]
    BB31["Block 31\n0x374dac\n0x374dbb"]
    BB32["Block 32\n0x374dbc\n0x374deb"]
    BB33["Block 33\n0x374dec\n0x374e1b"]
    BB34["Block 34\n0x374e1c\n0x374e23"]
    BB35["Block 35\n0x374e24\n0x374e2b"]
    BB36["Block 36\n0x374e2c\n0x374e5b"]
    BB37["Block 37\n0x374e5c\n0x374e8b"]
    BB38["Block 38\n0x374e8c\n0x374e9f"]
    BB39["Block 39\n0x374ea0\n0x374eb3"]
    BB40["Block 40\n0x374eb4\n0x374f1b"]
    BB41["Block 41\n0x374f1c\n0x374f27"]
    BB42["Block 42\n0x374f28\n0x374f37"]
    BB43["Block 43\n0x374f38\n0x374f47"]
    BB44["Block 44\n0x374f48\n0x374f4f"]
    BB45["Block 45\n0x374f50\n0x374f5f"]
    BB46["Block 46\n0x374f60\n0x374f67"]
    BB47["Block 47\n0x374f68\n0x374f87"]
    BB48["Block 48\n0x374f88\n0x374ffb"]
    BB49["Block 49\n0x374ffc\n0x37502b"]
    BB50["Block 50\n0x37502c\n0x375037"]
    BB51["Block 51\n0x375038\n0x37505f"]
    BB52["Block 52\n0x375060\n0x37507f"]
    BB53["Block 53\n0x375080\n0x37508f"]
    BB54["Block 54\n0x375090\n0x3750a3"]
    BB55["Block 55\n0x3750a4\n0x3750bb"]
    BB56["Block 56\n0x3750bc\n0x3750e3"]
    BB57["Block 57\n0x3750e4\n0x375157"]
    BB58["Block 58\n0x375158\n0x375187"]
    BB59["Block 59\n0x375188\n0x375193"]
    BB60["Block 60\n0x375194\n0x3751bb"]
    BB61["Block 61\n0x3751bc\n0x3751db"]
    BB62["Block 62\n0x3751dc\n0x3751e3"]
    BB63["Block 63\n0x3751e4\n0x3751eb"]
    BB64["Block 64\n0x3751ec\n0x3751ef"]
    BB65["Block 65\n0x3751f0\n0x3751ff"]
    BB66["Block 66\n0x375200\n0x375223"]
    BB67["Block 67\n0x375224\n0x37522f"]
    BB68["Block 68\n0x375230\n0x37525f"]
    BB69["Block 69\n0x375260\n0x37527f"]
    BB70["Block 70\n0x375280\n0x37528f"]
    BB71["Block 71\n0x375290\n0x3752bf"]
    BB72["Block 72\n0x3752c0\n0x3752df"]
    BB73["Block 73\n0x3752e0\n0x3752eb"]
    BB74["Block 74\n0x3752ec\n0x3752f7"]
    BB75["Block 75\n0x3752f8\n0x375303"]
    BB76["Block 76\n0x375304\n0x37530f"]
    BB77["Block 77\n0x375310\n0x37531f"]
    BB78["Block 78\n0x375320\n0x375323"]
    BB79["Block 79\n0x375324\n0x37532b"]
    BB80["Block 80\n0x37532c\n0x375333"]
    BB81["Block 81\n0x375334\n0x37534b"]
    BB82["Block 82\n0x37534c\n0x37534f"]
    BB83["Block 83\n0x375350\n0x375353"]
    BB84["Block 84\n0x375354\n0x375367"]
    BB85["Block 85\n0x375368\n0x37536f"]
    BB86["Block 86\n0x375370\n0x37537f"]
    BB87["Block 87\n0x375380\n0x375397"]
    BB88["Block 88\n0x375398\n0x3753a7"]
    BB89["Block 89\n0x3753a8\n0x3753af"]
    BB90["Block 90\n0x3753b0\n0x3753c7"]
    BB91["Block 91\n0x3753c8\n0x3753cb"]
    BB92["Block 92\n0x3753cc\n0x3753d7"]
    BB93["Block 93\n0x3753d8\n0x3753df"]
    BB94["Block 94\n0x3753e0\n0x3753ef"]
    BB95["Block 95\n0x3753f0\n0x3753fb"]
    BB96["Block 96\n0x3753fc\n0x3753ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB27
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB65
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB63
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB29
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB45
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB65
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB63
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB55
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB53
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB54
    BB27 -->|"CONDITIONAL JUMP"| BB9
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB10
    BB29 -->|"CONDITIONAL JUMP"| BB45
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB42
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB79
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB32
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB75
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB83
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB84
    BB45 -->|"CONDITIONAL JUMP"| BB62
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB67
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB68
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB65
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB70
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB62
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB67
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB71
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB65
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB73
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB96
    BB65 -->|"FALL THROUGH"| BB66
    BB67 -->|"UNCONDITIONAL JUMP"| BB65
    BB68 -->|"CONDITIONAL JUMP"| BB65
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB74
    BB71 -->|"CONDITIONAL JUMP"| BB65
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB65
    BB75 -->|"CONDITIONAL JUMP"| BB47
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB85
    BB79 -->|"CONDITIONAL JUMP"| BB95
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB95
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB47
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB90
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB92
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB87
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"UNCONDITIONAL JUMP"| BB47
    BB92 -->|"CONDITIONAL JUMP"| BB95
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB64
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x374a58 | 0x374aab | 21 |
| 1 | 0x374aac | 0x374ad7 | 11 |
| 2 | 0x374ad8 | 0x374b07 | 12 |
| 3 | 0x374b08 | 0x374b0f | 2 |
| 4 | 0x374b10 | 0x374b17 | 2 |
| 5 | 0x374b18 | 0x374b47 | 12 |
| 6 | 0x374b48 | 0x374b77 | 12 |
| 7 | 0x374b78 | 0x374b8b | 5 |
| 8 | 0x374b8c | 0x374ba7 | 7 |
| 9 | 0x374ba8 | 0x374bbb | 5 |
| 10 | 0x374bbc | 0x374beb | 12 |
| 11 | 0x374bec | 0x374c07 | 7 |
| 12 | 0x374c08 | 0x374c0f | 2 |
| 13 | 0x374c10 | 0x374c1b | 3 |
| 14 | 0x374c1c | 0x374c47 | 11 |
| 15 | 0x374c48 | 0x374c77 | 12 |
| 16 | 0x374c78 | 0x374c7f | 2 |
| 17 | 0x374c80 | 0x374c87 | 2 |
| 18 | 0x374c88 | 0x374cb7 | 12 |
| 19 | 0x374cb8 | 0x374ce7 | 12 |
| 20 | 0x374ce8 | 0x374cfb | 5 |
| 21 | 0x374cfc | 0x374d0f | 5 |
| 22 | 0x374d10 | 0x374d3f | 12 |
| 23 | 0x374d40 | 0x374d5b | 7 |
| 24 | 0x374d5c | 0x374d6b | 4 |
| 25 | 0x374d6c | 0x374d6f | 1 |
| 26 | 0x374d70 | 0x374d83 | 5 |
| 27 | 0x374d84 | 0x374d8f | 3 |
| 28 | 0x374d90 | 0x374d93 | 1 |
| 29 | 0x374d94 | 0x374d97 | 1 |
| 30 | 0x374d98 | 0x374dab | 5 |
| 31 | 0x374dac | 0x374dbb | 4 |
| 32 | 0x374dbc | 0x374deb | 12 |
| 33 | 0x374dec | 0x374e1b | 12 |
| 34 | 0x374e1c | 0x374e23 | 2 |
| 35 | 0x374e24 | 0x374e2b | 2 |
| 36 | 0x374e2c | 0x374e5b | 12 |
| 37 | 0x374e5c | 0x374e8b | 12 |
| 38 | 0x374e8c | 0x374e9f | 5 |
| 39 | 0x374ea0 | 0x374eb3 | 5 |
| 40 | 0x374eb4 | 0x374f1b | 26 |
| 41 | 0x374f1c | 0x374f27 | 3 |
| 42 | 0x374f28 | 0x374f37 | 4 |
| 43 | 0x374f38 | 0x374f47 | 4 |
| 44 | 0x374f48 | 0x374f4f | 2 |
| 45 | 0x374f50 | 0x374f5f | 4 |
| 46 | 0x374f60 | 0x374f67 | 2 |
| 47 | 0x374f68 | 0x374f87 | 8 |
| 48 | 0x374f88 | 0x374ffb | 29 |
| 49 | 0x374ffc | 0x37502b | 12 |
| 50 | 0x37502c | 0x375037 | 3 |
| 51 | 0x375038 | 0x37505f | 10 |
| 52 | 0x375060 | 0x37507f | 8 |
| 53 | 0x375080 | 0x37508f | 4 |
| 54 | 0x375090 | 0x3750a3 | 5 |
| 55 | 0x3750a4 | 0x3750bb | 6 |
| 56 | 0x3750bc | 0x3750e3 | 10 |
| 57 | 0x3750e4 | 0x375157 | 29 |
| 58 | 0x375158 | 0x375187 | 12 |
| 59 | 0x375188 | 0x375193 | 3 |
| 60 | 0x375194 | 0x3751bb | 10 |
| 61 | 0x3751bc | 0x3751db | 8 |
| 62 | 0x3751dc | 0x3751e3 | 2 |
| 63 | 0x3751e4 | 0x3751eb | 2 |
| 64 | 0x3751ec | 0x3751ef | 1 |
| 65 | 0x3751f0 | 0x3751ff | 4 |
| 66 | 0x375200 | 0x375223 | 9 |
| 67 | 0x375224 | 0x37522f | 3 |
| 68 | 0x375230 | 0x37525f | 12 |
| 69 | 0x375260 | 0x37527f | 8 |
| 70 | 0x375280 | 0x37528f | 4 |
| 71 | 0x375290 | 0x3752bf | 12 |
| 72 | 0x3752c0 | 0x3752df | 8 |
| 73 | 0x3752e0 | 0x3752eb | 3 |
| 74 | 0x3752ec | 0x3752f7 | 3 |
| 75 | 0x3752f8 | 0x375303 | 3 |
| 76 | 0x375304 | 0x37530f | 3 |
| 77 | 0x375310 | 0x37531f | 4 |
| 78 | 0x375320 | 0x375323 | 1 |
| 79 | 0x375324 | 0x37532b | 2 |
| 80 | 0x37532c | 0x375333 | 2 |
| 81 | 0x375334 | 0x37534b | 6 |
| 82 | 0x37534c | 0x37534f | 1 |
| 83 | 0x375350 | 0x375353 | 1 |
| 84 | 0x375354 | 0x375367 | 5 |
| 85 | 0x375368 | 0x37536f | 2 |
| 86 | 0x375370 | 0x37537f | 4 |
| 87 | 0x375380 | 0x375397 | 6 |
| 88 | 0x375398 | 0x3753a7 | 4 |
| 89 | 0x3753a8 | 0x3753af | 2 |
| 90 | 0x3753b0 | 0x3753c7 | 6 |
| 91 | 0x3753c8 | 0x3753cb | 1 |
| 92 | 0x3753cc | 0x3753d7 | 3 |
| 93 | 0x3753d8 | 0x3753df | 2 |
| 94 | 0x3753e0 | 0x3753ef | 4 |
| 95 | 0x3753f0 | 0x3753fb | 3 |
| 96 | 0x3753fc | 0x3753ff | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 11 | 16 |
| 16 | 17 |
| 17 | 18 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 25 | 26 |
| 22 | 27 |
| 0 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 30 | 34 |
| 34 | 35 |
| 34 | 36 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 49 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 56 | 57 |
| 55 | 58 |
| 45 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 59 | 63 |
| 63 | 64 |
| 63 | 65 |
| 63 | 66 |
| 59 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 69 | 72 |
| 70 | 73 |
| 73 | 74 |
| 74 | 75 |
| 45 | 76 |
| 43 | 77 |
| 43 | 78 |
| 78 | 80 |
| 43 | 81 |
| 81 | 83 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 88 | 89 |
| 87 | 90 |
| 90 | 91 |
| 87 | 92 |
| 96 | 97 |
| 96 | 98 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | RwChar * |
| parameter | maskName | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (unique, 0x100009a5, 8) |
| call_arg | callee: (ram, 0x375748, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| call_arg | callee: (ram, 0x32cab0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x375748, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| call_arg | callee: (ram, 0x321d20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    TextureDefaultRead["TextureDefaultRead"]
    None_callee[""]
    TextureDefaultRead -->|"call"| None_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    TextureDefaultRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    TextureDefaultRead -->|"call"| RwErrorSet_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    TextureDefaultRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    TextureDefaultRead -->|"call"| RwErrorSet_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    TextureImageReadAndSize_callee["TextureImageReadAndSize"]
    TextureDefaultRead -->|"call"| TextureImageReadAndSize_callee
    RwRasterCreate_callee["RwRasterCreate"]
    TextureDefaultRead -->|"call"| RwRasterCreate_callee
    RwImageGammaCorrect_callee["RwImageGammaCorrect"]
    TextureDefaultRead -->|"call"| RwImageGammaCorrect_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    TextureDefaultRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    TextureDefaultRead -->|"call"| RwErrorSet_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    TextureDefaultRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    TextureDefaultRead -->|"call"| RwErrorSet_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    TextureImageReadAndSize_callee["TextureImageReadAndSize"]
    TextureDefaultRead -->|"call"| TextureImageReadAndSize_callee
    RwRasterCreate_callee["RwRasterCreate"]
    TextureDefaultRead -->|"call"| RwRasterCreate_callee
    RwRasterGetNumLevels_callee["RwRasterGetNumLevels"]
    TextureDefaultRead -->|"call"| RwRasterGetNumLevels_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    TextureDefaultRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    TextureDefaultRead -->|"call"| RwErrorSet_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    TextureDefaultRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    TextureDefaultRead -->|"call"| RwErrorSet_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    RwRasterLock_callee["RwRasterLock"]
    TextureDefaultRead -->|"call"| RwRasterLock_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    TextureDefaultRead -->|"call"| RwRasterUnlock_callee
    TextureImageReadAndSize_callee["TextureImageReadAndSize"]
    TextureDefaultRead -->|"call"| TextureImageReadAndSize_callee
    RwRasterSetFromImage_callee["RwRasterSetFromImage"]
    TextureDefaultRead -->|"call"| RwRasterSetFromImage_callee
    RwImageDestroy_callee["RwImageDestroy"]
    TextureDefaultRead -->|"call"| RwImageDestroy_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    TextureDefaultRead -->|"call"| _rwPluginRegistryInitObject_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    TextureDefaultRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    TextureDefaultRead -->|"call"| RwErrorSet_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    PalettizeMipmaps_callee["PalettizeMipmaps"]
    TextureDefaultRead -->|"call"| PalettizeMipmaps_callee
    RwImageGammaCorrect_callee["RwImageGammaCorrect"]
    TextureDefaultRead -->|"call"| RwImageGammaCorrect_callee
    RwRasterSetFromImage_callee["RwRasterSetFromImage"]
    TextureDefaultRead -->|"call"| RwRasterSetFromImage_callee
    RwImageDestroy_callee["RwImageDestroy"]
    TextureDefaultRead -->|"call"| RwImageDestroy_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    TextureDefaultRead -->|"call"| _rwPluginRegistryInitObject_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    TextureDefaultRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    TextureDefaultRead -->|"call"| RwErrorSet_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    TextureDefaultRead -->|"call"| RwRasterDestroy_callee
    RwImageDestroy_callee["RwImageDestroy"]
    TextureDefaultRead -->|"call"| RwImageDestroy_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    TextureDefaultRead -->|"call"| RwRasterDestroy_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    TextureDefaultRead -->|"call"| _rwerror_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
    None_callee[""]
    TextureDefaultRead --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x374a78` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x374abc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x374acc` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x374af4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x374b00` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x374b2c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x374b3c` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x374b64` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x374b70` | No | Yes | RwErrorSet |
| `(unique, 0x100009a5, 8)` | `—` | `(unique, 0x100009a5, 8)` | `0x374bb8` | Yes | No |  |
| `TextureImageReadAndSize` | `—` | `0x375748` | `0x374bdc` | No | No |  |
| `RwRasterCreate` | `—` | `0x31a980` | `0x374bfc` | No | Yes | RwRasterCreate |
| `RwImageGammaCorrect` | `—` | `0x32cab0` | `0x374c14` | No | Yes | RwImageGammaCorrect |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x374c2c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x374c3c` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x374c64` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x374c70` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x374c9c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x374cac` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x374cd4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x374ce0` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x374d0c` | Yes | No |  |
| `TextureImageReadAndSize` | `—` | `0x375748` | `0x374d30` | No | No |  |
| `RwRasterCreate` | `—` | `0x31a980` | `0x374d50` | No | Yes | RwRasterCreate |
| `RwRasterGetNumLevels` | `—` | `0x321d20` | `0x374d9c` | No | Yes | RwRasterGetNumLevels |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x374dd0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x374de0` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x374e08` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x374e14` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x374e40` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x374e50` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x374e78` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x374e84` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x374eb0` | Yes | No |  |
| `RwRasterLock` | `—` | `0x3318d0` | `0x374ec0` | No | Yes | RwRasterLock |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x374ef0` | No | Yes | RwRasterUnlock |
| `TextureImageReadAndSize` | `—` | `0x375748` | `0x374f10` | No | No |  |
| `RwRasterSetFromImage` | `—` | `0x325080` | `0x374f58` | No | Yes | RwRasterSetFromImage |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x374f64` | No | Yes | RwImageDestroy |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x374f7c` | Yes | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x374fc8` | No | Yes | _rwPluginRegistryInitObject |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x374fe0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x374ff0` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x375018` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x375024` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x375044` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x375054` | Yes | No |  |
| `PalettizeMipmaps` | `—` | `0x375a64` | `0x375094` | No | No |  |
| `RwImageGammaCorrect` | `—` | `0x32cab0` | `0x3750a8` | No | Yes | RwImageGammaCorrect |
| `RwRasterSetFromImage` | `—` | `0x325080` | `0x3750b4` | No | Yes | RwRasterSetFromImage |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x3750c0` | No | Yes | RwImageDestroy |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3750d8` | Yes | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x375124` | No | Yes | _rwPluginRegistryInitObject |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37513c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37514c` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x375174` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x375180` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3751a0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3751b0` | Yes | No |  |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x3751e0` | No | Yes | RwRasterDestroy |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x3751e8` | No | Yes | RwImageDestroy |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x375228` | No | Yes | RwRasterDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x375244` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x375254` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x375280` | No | Yes | _rwerror |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3752a4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3752b4` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3752e0` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3752ec` | No | Yes | RwErrorSet |
| `RwImageGammaCorrect` | `—` | `0x32cab0` | `0x375314` | No | Yes | RwImageGammaCorrect |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x375338` | No | Yes | RwImageDestroy |
| `PalettizeMipmaps` | `—` | `0x375a64` | `0x37535c` | No | No |  |
| `RwImageGammaCorrect` | `—` | `0x32cab0` | `0x375364` | No | Yes | RwImageGammaCorrect |
| `RwRasterLock` | `—` | `0x3318d0` | `0x37538c` | No | Yes | RwRasterLock |
| `RwRasterSetFromImage` | `—` | `0x325080` | `0x3753a0` | No | Yes | RwRasterSetFromImage |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x3753ac` | No | Yes | RwRasterUnlock |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x3753b4` | No | Yes | RwImageDestroy |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x3753e4` | No | Yes | RwImageDestroy |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x3753f4` | No | Yes | RwRasterDestroy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3753fc` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x868e90` | — | — | INDIRECTION | No | Yes |
| `0x890408` | — | — | DATA | No | Yes |
| `0x374868` | _rwTextureOpen | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | TextureDefaultRead | — | WRITE | Yes | Yes |
