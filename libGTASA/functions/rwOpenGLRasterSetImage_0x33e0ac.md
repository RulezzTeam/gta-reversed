# Function: `_rwOpenGLRasterSetImage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33e0ac` |
| **Signature** | `RwBool _rwOpenGLRasterSetImage(void * rasterIn, void * imageIn, RwInt32 flags)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 374 |
| **Body Range** | `0x33e0ac` .. `0x33e683` |

## Function Metadata

**Comment:**

baconvgl.cpp:767
DWARF DIE: 1032b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33e0ac
 * Signature: RwBool _rwOpenGLRasterSetImage(void * rasterIn, void * imageIn, RwInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterLock @ 0x3318d0 | (global)
 * CALLEE: _rwPalQuantInit @ 0x31b900 | (global)
 * CALLEE: _rwPalQuantAddImage @ 0x3225c0 | (global)
 * CALLEE: _rwPalQuantResolvePalette @ 0x31c130 | (global)
 * CALLEE: _rwPalQuantMatchImage @ 0x321770 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: _rwPalQuantTerm @ 0x31dc30 | (global)
 * CALLEE: RwRasterUnlockPalette @ 0x32df60 | (global)
 * CALLEE: RwRasterUnlock @ 0x329db0 | (global)
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: undefined1[4] | undefined1[4
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0 * | anon_union_4_2_77b2c258_for_RwRGBA_Base_0
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 */

/* baconvgl.cpp:767
   DWARF DIE: 1032b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLRasterSetImage(void *rasterIn,void *imageIn,RwInt32 flags)

{
  RwUInt8 *pRVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  bool bVar7;
  bool bVar8;
  RwUInt8 *pRVar9;
  void *__src;
  long lVar10;
  undefined1 *puVar11;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *paVar12;
  RwUInt8 *pRVar13;
  uint maxcols;
  undefined1 *puVar14;
  long lVar15;
  int iVar16;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *paVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  RwBool RVar23;
  ulong uVar24;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *paVar25;
  RwUInt8 RVar26;
  RwUInt8 RVar27;
  RwUInt8 RVar28;
  RwUInt8 RVar29;
  RwUInt8 RVar30;
  RwUInt8 RVar31;
  RwUInt8 RVar32;
  RwUInt8 RVar33;
  RwUInt8 RVar34;
  RwUInt8 RVar35;
  RwUInt8 RVar36;
  RwUInt8 RVar37;
  RwUInt8 RVar38;
  RwUInt8 RVar39;
  RwUInt8 RVar40;
  RwUInt8 RVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  RwUInt8 RVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  RwUInt8 RVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  RwUInt8 RVar59;
  RwUInt8 RVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  RwUInt8 RVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 uVar67;
  RwUInt8 RVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  undefined1 uVar71;
  undefined1 uVar72;
  RwUInt8 RVar73;
  undefined1 uVar74;
  undefined1 uVar75;
  undefined1 uVar76;
  undefined1 uVar77;
  RwUInt8 RVar78;
  undefined1 uVar79;
  RwUInt8 RVar80;
  undefined1 uVar81;
  undefined1 uVar82;
  undefined1 uVar83;
  undefined1 uVar84;
  undefined1 uVar85;
  undefined1 uVar86;
  undefined1 uVar87;
  undefined1 uVar88;
  undefined1 uVar89;
  undefined1 uVar90;
  undefined1 uVar91;
  undefined1 uVar92;
  undefined1 uVar93;
  undefined1 uVar94;
  undefined1 uVar95;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_478;
  undefined1[4] local_474 [4];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_470;
  RwInt32 local_46c;
  rwPalQuant rStack_70;
  
                    /* Unresolved local var: RwBool alreadyPaletteLocked@[???]
                       Unresolved local var: RwBool alreadyPixelLocked@[???]
                       Unresolved local var: RwBool status@[???]
                       Unresolved local var: RwRaster * raster@[???]
                       Unresolved local var: RwImage * image@[???]
                       Unresolved local var: RwRasterFormat format@[???] */
  uVar6 = *(ushort *)((long)rasterIn + 0x40);
  bVar4 = *(byte *)((long)rasterIn + 0x2e);
  if (((uVar6 >> 2 & 1) == 0) && (pRVar9 = RwRasterLock(rasterIn,'\0',5), pRVar9 == (RwUInt8 *)0x0))
  {
    return 0;
  }
  if ((bVar4 & 0x60) == 0) {
                    /* Begin: inline RwBool OpenGLRasterNormalSetImage(RwRaster * raster, RwImage *
                       image)
                       Unresolved local var: RwRasterFormat format@[???] */
    if ((*(int *)((long)imageIn + 0xc) == 8) || (*(int *)((long)imageIn + 0xc) == 4)) {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RwUInt8 * imgPixels@[???]
                       Unresolved local var: RwRGBA * palette@[???]
                       Unresolved local var: RwUInt8 * rasPixels@[???]
                       Unresolved local var: RwInt32 y@[???]
                       Unresolved local var: RwInt32 x@[???] */
      lVar10 = *(long *)((long)imageIn + 0x18);
      lVar15 = *(long *)((long)imageIn + 0x20);
      puVar14 = *(undefined1 **)((long)rasterIn + 8);
      bVar5 = *(byte *)((long)rasterIn + 0x2e) & 0xf;
      if (bVar5 == 6) {
        iVar19 = *(int *)((long)imageIn + 8);
        if (iVar19 < 1) goto LAB_0033e5d8;
        iVar18 = *(int *)((long)imageIn + 4);
        iVar16 = 0;
        do {
                    /* Begin: lexical_block_1_0_1 - Disjoint
                       Unresolved local var: RwUInt8 * rasPixelsCur@[???] */
          if (0 < iVar18) {
            lVar20 = 0;
            puVar11 = puVar14;
            do {
              pbVar3 = (byte *)(lVar10 + lVar20);
              lVar20 = lVar20 + 1;
              puVar22 = (undefined1 *)(lVar15 + (ulong)*pbVar3 * 4);
              *puVar11 = *puVar22;
              puVar11[1] = puVar22[1];
              puVar11[2] = puVar22[2];
              iVar18 = *(int *)((long)imageIn + 4);
              puVar11 = puVar11 + 3;
            } while ((int)lVar20 < iVar18);
            iVar19 = *(int *)((long)imageIn + 8);
          }
          iVar16 = iVar16 + 1;
          lVar10 = lVar10 + *(int *)((long)imageIn + 0x10);
          puVar14 = puVar14 + *(int *)((long)rasterIn + 0x24);
        } while (iVar16 < iVar19);
      }
      else {
        if (bVar5 != 5) goto LAB_0033e3c8;
        iVar19 = *(int *)((long)imageIn + 8);
        if (iVar19 < 1) goto LAB_0033e5d8;
        iVar18 = *(int *)((long)imageIn + 4);
        iVar16 = 0;
        do {
                    /* Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: RwUInt8 * rasPixelsCur@[???] */
          if (0 < iVar18) {
            lVar20 = 0;
            puVar11 = puVar14;
            do {
              pbVar3 = (byte *)(lVar10 + lVar20);
              lVar20 = lVar20 + 1;
              puVar22 = (undefined1 *)(lVar15 + (ulong)*pbVar3 * 4);
              *puVar11 = *puVar22;
              puVar11[1] = puVar22[1];
              puVar11[2] = puVar22[2];
              puVar11[3] = puVar22[3];
              iVar18 = *(int *)((long)imageIn + 4);
              puVar11 = puVar11 + 4;
            } while ((int)lVar20 < iVar18);
            iVar19 = *(int *)((long)imageIn + 8);
          }
          iVar16 = iVar16 + 1;
          lVar10 = lVar10 + *(int *)((long)imageIn + 0x10);
          puVar14 = puVar14 + *(int *)((long)rasterIn + 0x24);
        } while (iVar16 < iVar19);
      }
    }
    else {
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: RwUInt8 * rasPixels@[???]
                       Unresolved local var: RwUInt8 * imgPixels@[???]
                       Unresolved local var: RwInt32 y@[???]
                       Unresolved local var: RwInt32 x@[???] */
      puVar11 = *(undefined1 **)((long)rasterIn + 8);
      puVar14 = *(undefined1 **)((long)imageIn + 0x18);
      bVar5 = *(byte *)((long)rasterIn + 0x2e) & 0xf;
      if (bVar5 == 6) {
        iVar19 = *(int *)((long)imageIn + 8);
        if (iVar19 < 1) {
LAB_0033e5d8:
          RVar23 = 1;
          goto joined_r0x0033e3e8;
        }
        iVar18 = *(int *)((long)imageIn + 4);
        iVar16 = 0;
        do {
                    /* Begin: lexical_block_1_1_1 - Disjoint
                       Unresolved local var: RwRGBA * col@[???]
                       Unresolved local var: RwUInt8 * rasPixelsCur@[???] */
          if (0 < iVar18) {
            iVar19 = 0;
            puVar21 = puVar11;
            puVar22 = puVar14;
            do {
              iVar19 = iVar19 + 1;
              *puVar21 = *puVar22;
              puVar21[1] = puVar22[1];
              puVar2 = puVar22 + 2;
              puVar22 = puVar22 + 4;
              puVar21[2] = *puVar2;
              iVar18 = *(int *)((long)imageIn + 4);
              puVar21 = puVar21 + 3;
            } while (iVar19 < iVar18);
            iVar19 = *(int *)((long)imageIn + 8);
          }
          iVar16 = iVar16 + 1;
          puVar14 = puVar14 + *(int *)((long)imageIn + 0x10);
          puVar11 = puVar11 + *(int *)((long)rasterIn + 0x24);
        } while (iVar16 < iVar19);
      }
      else {
        if (bVar5 != 5) {
LAB_0033e3c8:
          local_470 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
          local_46c = _rwerror(-0x7ffffff3);
          RwErrorSet((RwError *)&local_470.field_0);
          RVar23 = 0;
          goto joined_r0x0033e3e8;
        }
        iVar19 = *(int *)((long)imageIn + 8);
        if (iVar19 < 1) goto LAB_0033e5d8;
        iVar18 = *(int *)((long)imageIn + 4);
        iVar16 = 0;
        do {
                    /* Begin: lexical_block_1_1_0 - Disjoint
                       Unresolved local var: RwRGBA * col@[???]
                       Unresolved local var: RwUInt8 * rasPixelsCur@[???] */
          if (0 < iVar18) {
            iVar19 = 0;
            puVar21 = puVar11;
            puVar22 = puVar14;
            do {
              iVar19 = iVar19 + 1;
              *puVar21 = *puVar22;
              puVar21[1] = puVar22[1];
              puVar21[2] = puVar22[2];
              puVar2 = puVar22 + 3;
              puVar22 = puVar22 + 4;
              puVar21[3] = *puVar2;
              iVar18 = *(int *)((long)imageIn + 4);
              puVar21 = puVar21 + 4;
            } while (iVar19 < iVar18);
            iVar19 = *(int *)((long)imageIn + 8);
          }
          iVar16 = iVar16 + 1;
          puVar14 = puVar14 + *(int *)((long)imageIn + 0x10);
          puVar11 = puVar11 + *(int *)((long)rasterIn + 0x24);
        } while (iVar16 < iVar19);
      }
    }
joined_r0x0033e49c:
    RVar23 = 1;
    if ((bVar4 & 0x60) == 0) goto joined_r0x0033e3e8;
  }
  else {
                    /* Begin: inline RwBool OpenGLRasterPalettisedSetFromImage(RwRaster * raster,
                       RwImage * image)
                       Unresolved local var: RwInt32 imageDepth@[???]
                       Unresolved local var: RwUInt8 * OGLpal@[???]
                       Unresolved local var: RwRasterFormat format@[???]
                       Unresolved local var: RwInt32 rasterPalSize@[???]
                       Unresolved local var: RwUInt8 * imgPixels@[???]
                       Unresolved local var: RwInt32 i@[???] */
    bVar5 = *(byte *)((long)rasterIn + 0x2e);
    paVar25 = *(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 **)((long)rasterIn + 0x10);
    bVar7 = (bVar5 & 0x40) != 0;
    bVar8 = *(int *)((long)imageIn + 0xc) != 8;
    if (bVar7) {
      bVar8 = *(int *)((long)imageIn + 0xc) != 4;
    }
    maxcols = 0x100;
    if (bVar7) {
      maxcols = 0x10;
    }
    uVar24 = (ulong)maxcols;
    if (!bVar8) {
      __src = *(void **)((long)imageIn + 0x18);
      if ((bVar5 & 0xf) == 6) {
        lVar15 = 0;
        lVar10 = 0;
        pRVar9 = &(paVar25->field_0).blue;
        do {
          lVar10 = lVar10 + 1;
          ((anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0 *)(pRVar9 + -2)
          )->red = *(RwUInt8 *)(*(long *)((long)imageIn + 0x20) + lVar15);
          pRVar9[-1] = *(RwUInt8 *)(*(long *)((long)imageIn + 0x20) + lVar15 + 1);
          lVar20 = *(long *)((long)imageIn + 0x20) + lVar15;
          lVar15 = lVar15 + 4;
          *pRVar9 = *(RwUInt8 *)(lVar20 + 2);
          pRVar9 = pRVar9 + 3;
        } while (lVar10 < (long)uVar24);
      }
      else {
        if ((bVar5 & 0xf) != 5) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
          local_470 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
          local_46c = _rwerror(-0x7ffffff3);
          paVar25 = &local_470;
          goto LAB_0033e4bc;
        }
        lVar15 = 0;
        lVar10 = 0;
        do {
          pRVar9 = paVar25->col + lVar15 + 1;
          lVar10 = lVar10 + 1;
          pRVar9[-1] = *(RwUInt8 *)(*(long *)((long)imageIn + 0x20) + lVar15);
          *pRVar9 = *(RwUInt8 *)(*(long *)((long)imageIn + 0x20) + lVar15 + 1);
          pRVar9[1] = *(RwUInt8 *)(*(long *)((long)imageIn + 0x20) + lVar15 + 2);
          lVar20 = *(long *)((long)imageIn + 0x20) + lVar15;
          lVar15 = lVar15 + 4;
          pRVar9[2] = *(RwUInt8 *)(lVar20 + 3);
        } while (lVar10 < (long)uVar24);
      }
      memcpy(*(void **)((long)rasterIn + 8),__src,
             (long)*(int *)((long)imageIn + 4) * (long)*(int *)((long)imageIn + 8));
      goto joined_r0x0033e49c;
    }
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwRGBA[256] palette@[DW_OP_breg31(sp): +16]
                       Unresolved local var: rwPalQuant palQuant@[???] */
    _rwPalQuantInit(&rStack_70);
    _rwPalQuantAddImage(&rStack_70,imageIn,1.0);
    _rwPalQuantResolvePalette((RwRGBA *)&local_470.field_0,maxcols,&rStack_70);
    _rwPalQuantMatchImage
              (*(RwUInt8 **)((long)rasterIn + 8),*(RwInt32 *)((long)rasterIn + 0x24),
               *(RwInt32 *)((long)rasterIn + 0x20),0,&rStack_70,imageIn);
    if ((bVar5 & 0xf) == 6) {
      lVar10 = uVar24 - 0x10;
      if (lVar10 != 0) {
        if ((paVar25 < (anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(local_474 + uVar24 * 4 + 3)) &&
           (&local_470 < (anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)((long)paVar25 + uVar24 * 3)))
        {
          lVar10 = 0;
        }
        else {
          paVar12 = &local_470;
          lVar15 = lVar10;
          paVar17 = paVar25;
          do {
            pRVar9 = &(paVar12->field_0).red;
            RVar41 = (paVar12->field_0).green;
            RVar60 = (paVar12->field_0).blue;
            RVar26 = paVar12[1].field_0.red;
            RVar59 = *(RwUInt8 *)((long)paVar12 + 5);
            uVar54 = *(undefined1 *)((long)paVar12 + 6);
            RVar27 = paVar12[2].field_0.red;
            uVar42 = *(undefined1 *)((long)paVar12 + 9);
            RVar63 = *(RwUInt8 *)((long)paVar12 + 10);
            RVar28 = paVar12[3].field_0.red;
            uVar43 = *(undefined1 *)((long)paVar12 + 0xd);
            uVar55 = *(undefined1 *)((long)paVar12 + 0xe);
            RVar29 = paVar12[4].field_0.red;
            uVar44 = *(undefined1 *)((long)paVar12 + 0x11);
            uVar57 = *(undefined1 *)((long)paVar12 + 0x12);
            RVar30 = paVar12[5].field_0.red;
            RVar80 = *(RwUInt8 *)((long)paVar12 + 0x15);
            uVar58 = *(undefined1 *)((long)paVar12 + 0x16);
            RVar31 = paVar12[6].field_0.red;
            uVar45 = *(undefined1 *)((long)paVar12 + 0x19);
            RVar68 = *(RwUInt8 *)((long)paVar12 + 0x1a);
            RVar32 = paVar12[7].field_0.red;
            uVar46 = *(undefined1 *)((long)paVar12 + 0x1d);
            uVar61 = *(undefined1 *)((long)paVar12 + 0x1e);
            RVar33 = paVar12[8].field_0.red;
            uVar47 = *(undefined1 *)((long)paVar12 + 0x21);
            uVar62 = *(undefined1 *)((long)paVar12 + 0x22);
            RVar34 = paVar12[9].field_0.red;
            RVar51 = *(RwUInt8 *)((long)paVar12 + 0x25);
            uVar64 = *(undefined1 *)((long)paVar12 + 0x26);
            RVar35 = paVar12[10].field_0.red;
            uVar48 = *(undefined1 *)((long)paVar12 + 0x29);
            RVar73 = *(RwUInt8 *)((long)paVar12 + 0x2a);
            RVar36 = paVar12[0xb].field_0.red;
            uVar49 = *(undefined1 *)((long)paVar12 + 0x2d);
            uVar65 = *(undefined1 *)((long)paVar12 + 0x2e);
            RVar37 = paVar12[0xc].field_0.red;
            uVar50 = *(undefined1 *)((long)paVar12 + 0x31);
            uVar66 = *(undefined1 *)((long)paVar12 + 0x32);
            RVar38 = paVar12[0xd].field_0.red;
            RVar56 = *(RwUInt8 *)((long)paVar12 + 0x35);
            uVar67 = *(undefined1 *)((long)paVar12 + 0x36);
            RVar39 = paVar12[0xe].field_0.red;
            uVar52 = *(undefined1 *)((long)paVar12 + 0x39);
            RVar78 = *(RwUInt8 *)((long)paVar12 + 0x3a);
            RVar40 = paVar12[0xf].field_0.red;
            uVar53 = *(undefined1 *)((long)paVar12 + 0x3d);
            uVar69 = *(undefined1 *)((long)paVar12 + 0x3e);
            paVar12 = paVar12 + 0x10;
            lVar15 = lVar15 + -0x10;
            paVar17->col[0] = *pRVar9;
            (paVar17->field_0).green = RVar41;
            (paVar17->field_0).blue = RVar60;
            (paVar17->field_0).alpha = RVar26;
            paVar17[1].field_0.red = RVar59;
            *(undefined1 *)((long)paVar17 + 5) = uVar54;
            *(RwUInt8 *)((long)paVar17 + 6) = RVar27;
            *(undefined1 *)((long)paVar17 + 7) = uVar42;
            paVar17[2].field_0.red = RVar63;
            *(RwUInt8 *)((long)paVar17 + 9) = RVar28;
            *(undefined1 *)((long)paVar17 + 10) = uVar43;
            *(undefined1 *)((long)paVar17 + 0xb) = uVar55;
            paVar17[3].field_0.red = RVar29;
            *(undefined1 *)((long)paVar17 + 0xd) = uVar44;
            *(undefined1 *)((long)paVar17 + 0xe) = uVar57;
            *(RwUInt8 *)((long)paVar17 + 0xf) = RVar30;
            paVar17[4].field_0.red = RVar80;
            *(undefined1 *)((long)paVar17 + 0x11) = uVar58;
            *(RwUInt8 *)((long)paVar17 + 0x12) = RVar31;
            *(undefined1 *)((long)paVar17 + 0x13) = uVar45;
            paVar17[5].field_0.red = RVar68;
            *(RwUInt8 *)((long)paVar17 + 0x15) = RVar32;
            *(undefined1 *)((long)paVar17 + 0x16) = uVar46;
            *(undefined1 *)((long)paVar17 + 0x17) = uVar61;
            paVar17[6].field_0.red = RVar33;
            *(undefined1 *)((long)paVar17 + 0x19) = uVar47;
            *(undefined1 *)((long)paVar17 + 0x1a) = uVar62;
            *(RwUInt8 *)((long)paVar17 + 0x1b) = RVar34;
            paVar17[7].field_0.red = RVar51;
            *(undefined1 *)((long)paVar17 + 0x1d) = uVar64;
            *(RwUInt8 *)((long)paVar17 + 0x1e) = RVar35;
            *(undefined1 *)((long)paVar17 + 0x1f) = uVar48;
            paVar17[8].field_0.red = RVar73;
            *(RwUInt8 *)((long)paVar17 + 0x21) = RVar36;
            *(undefined1 *)((long)paVar17 + 0x22) = uVar49;
            *(undefined1 *)((long)paVar17 + 0x23) = uVar65;
            paVar17[9].field_0.red = RVar37;
            *(undefined1 *)((long)paVar17 + 0x25) = uVar50;
            *(undefined1 *)((long)paVar17 + 0x26) = uVar66;
            *(RwUInt8 *)((long)paVar17 + 0x27) = RVar38;
            paVar17[10].field_0.red = RVar56;
            *(undefined1 *)((long)paVar17 + 0x29) = uVar67;
            *(RwUInt8 *)((long)paVar17 + 0x2a) = RVar39;
            *(undefined1 *)((long)paVar17 + 0x2b) = uVar52;
            paVar17[0xb].field_0.red = RVar78;
            *(RwUInt8 *)((long)paVar17 + 0x2d) = RVar40;
            *(undefined1 *)((long)paVar17 + 0x2e) = uVar53;
            *(undefined1 *)((long)paVar17 + 0x2f) = uVar69;
            paVar17 = paVar17 + 0xc;
          } while (lVar15 != 0);
        }
      }
      pRVar9 = (RwUInt8 *)((ulong)(&local_470 + lVar10) | 1);
      pRVar13 = paVar25->col + lVar10 * 3 + 2;
      do {
        lVar10 = lVar10 + 1;
        pRVar13[-2] = pRVar9[-1];
        pRVar13[-1] = *pRVar9;
        pRVar1 = pRVar9 + 1;
        pRVar9 = pRVar9 + 4;
        *pRVar13 = *pRVar1;
        pRVar13 = pRVar13 + 3;
      } while (lVar10 < (long)uVar24);
LAB_0033e640:
      _rwPalQuantTerm(&rStack_70);
      goto joined_r0x0033e49c;
    }
    if ((bVar5 & 0xf) == 5) {
      if ((paVar25 < &local_470 + uVar24) &&
         (&local_470 < (anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(paVar25->col + (maxcols << 2)))
         ) {
        lVar10 = 0;
        pRVar9 = (RwUInt8 *)((ulong)&local_470 | 1);
        pRVar13 = &(paVar25->field_0).alpha;
        do {
          lVar10 = lVar10 + 1;
          ((anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0 *)
          (pRVar13 + -3))->red = pRVar9[-1];
          pRVar13[-2] = *pRVar9;
          pRVar13[-1] = pRVar9[1];
          pRVar1 = pRVar9 + 2;
          pRVar9 = pRVar9 + 4;
          *pRVar13 = *pRVar1;
          pRVar13 = pRVar13 + 4;
        } while (lVar10 < (long)uVar24);
      }
      else {
        paVar12 = &local_470;
        do {
          pRVar9 = &(paVar12->field_0).red;
          RVar41 = (paVar12->field_0).green;
          RVar59 = (paVar12->field_0).blue;
          RVar80 = (paVar12->field_0).alpha;
          RVar26 = paVar12[1].field_0.red;
          uVar42 = *(undefined1 *)((long)paVar12 + 5);
          uVar61 = *(undefined1 *)((long)paVar12 + 6);
          uVar81 = *(undefined1 *)((long)paVar12 + 7);
          RVar27 = paVar12[2].field_0.red;
          uVar43 = *(undefined1 *)((long)paVar12 + 9);
          uVar62 = *(undefined1 *)((long)paVar12 + 10);
          uVar82 = *(undefined1 *)((long)paVar12 + 0xb);
          RVar28 = paVar12[3].field_0.red;
          uVar44 = *(undefined1 *)((long)paVar12 + 0xd);
          uVar64 = *(undefined1 *)((long)paVar12 + 0xe);
          uVar83 = *(undefined1 *)((long)paVar12 + 0xf);
          RVar29 = paVar12[4].field_0.red;
          uVar45 = *(undefined1 *)((long)paVar12 + 0x11);
          uVar65 = *(undefined1 *)((long)paVar12 + 0x12);
          uVar84 = *(undefined1 *)((long)paVar12 + 0x13);
          RVar30 = paVar12[5].field_0.red;
          uVar46 = *(undefined1 *)((long)paVar12 + 0x15);
          uVar66 = *(undefined1 *)((long)paVar12 + 0x16);
          uVar85 = *(undefined1 *)((long)paVar12 + 0x17);
          RVar31 = paVar12[6].field_0.red;
          uVar47 = *(undefined1 *)((long)paVar12 + 0x19);
          uVar67 = *(undefined1 *)((long)paVar12 + 0x1a);
          uVar86 = *(undefined1 *)((long)paVar12 + 0x1b);
          RVar32 = paVar12[7].field_0.red;
          uVar48 = *(undefined1 *)((long)paVar12 + 0x1d);
          uVar69 = *(undefined1 *)((long)paVar12 + 0x1e);
          uVar87 = *(undefined1 *)((long)paVar12 + 0x1f);
          RVar33 = paVar12[8].field_0.red;
          uVar49 = *(undefined1 *)((long)paVar12 + 0x21);
          uVar70 = *(undefined1 *)((long)paVar12 + 0x22);
          uVar88 = *(undefined1 *)((long)paVar12 + 0x23);
          RVar34 = paVar12[9].field_0.red;
          uVar50 = *(undefined1 *)((long)paVar12 + 0x25);
          uVar71 = *(undefined1 *)((long)paVar12 + 0x26);
          uVar89 = *(undefined1 *)((long)paVar12 + 0x27);
          RVar35 = paVar12[10].field_0.red;
          uVar52 = *(undefined1 *)((long)paVar12 + 0x29);
          uVar72 = *(undefined1 *)((long)paVar12 + 0x2a);
          uVar90 = *(undefined1 *)((long)paVar12 + 0x2b);
          RVar36 = paVar12[0xb].field_0.red;
          uVar53 = *(undefined1 *)((long)paVar12 + 0x2d);
          uVar74 = *(undefined1 *)((long)paVar12 + 0x2e);
          uVar91 = *(undefined1 *)((long)paVar12 + 0x2f);
          RVar37 = paVar12[0xc].field_0.red;
          uVar54 = *(undefined1 *)((long)paVar12 + 0x31);
          uVar75 = *(undefined1 *)((long)paVar12 + 0x32);
          uVar92 = *(undefined1 *)((long)paVar12 + 0x33);
          RVar38 = paVar12[0xd].field_0.red;
          uVar55 = *(undefined1 *)((long)paVar12 + 0x35);
          uVar76 = *(undefined1 *)((long)paVar12 + 0x36);
          uVar93 = *(undefined1 *)((long)paVar12 + 0x37);
          RVar39 = paVar12[0xe].field_0.red;
          uVar57 = *(undefined1 *)((long)paVar12 + 0x39);
          uVar77 = *(undefined1 *)((long)paVar12 + 0x3a);
          uVar94 = *(undefined1 *)((long)paVar12 + 0x3b);
          RVar40 = paVar12[0xf].field_0.red;
          uVar58 = *(undefined1 *)((long)paVar12 + 0x3d);
          uVar79 = *(undefined1 *)((long)paVar12 + 0x3e);
          uVar95 = *(undefined1 *)((long)paVar12 + 0x3f);
          paVar12 = paVar12 + 0x10;
          uVar24 = uVar24 - 0x10;
          paVar25->col[0] = *pRVar9;
          (paVar25->field_0).green = RVar41;
          (paVar25->field_0).blue = RVar59;
          (paVar25->field_0).alpha = RVar80;
          paVar25[1].field_0.red = RVar26;
          *(undefined1 *)((long)paVar25 + 5) = uVar42;
          *(undefined1 *)((long)paVar25 + 6) = uVar61;
          *(undefined1 *)((long)paVar25 + 7) = uVar81;
          paVar25[2].field_0.red = RVar27;
          *(undefined1 *)((long)paVar25 + 9) = uVar43;
          *(undefined1 *)((long)paVar25 + 10) = uVar62;
          *(undefined1 *)((long)paVar25 + 0xb) = uVar82;
          paVar25[3].field_0.red = RVar28;
          *(undefined1 *)((long)paVar25 + 0xd) = uVar44;
          *(undefined1 *)((long)paVar25 + 0xe) = uVar64;
          *(undefined1 *)((long)paVar25 + 0xf) = uVar83;
          paVar25[4].field_0.red = RVar29;
          *(undefined1 *)((long)paVar25 + 0x11) = uVar45;
          *(undefined1 *)((long)paVar25 + 0x12) = uVar65;
          *(undefined1 *)((long)paVar25 + 0x13) = uVar84;
          paVar25[5].field_0.red = RVar30;
          *(undefined1 *)((long)paVar25 + 0x15) = uVar46;
          *(undefined1 *)((long)paVar25 + 0x16) = uVar66;
          *(undefined1 *)((long)paVar25 + 0x17) = uVar85;
          paVar25[6].field_0.red = RVar31;
          *(undefined1 *)((long)paVar25 + 0x19) = uVar47;
          *(undefined1 *)((long)paVar25 + 0x1a) = uVar67;
          *(undefined1 *)((long)paVar25 + 0x1b) = uVar86;
          paVar25[7].field_0.red = RVar32;
          *(undefined1 *)((long)paVar25 + 0x1d) = uVar48;
          *(undefined1 *)((long)paVar25 + 0x1e) = uVar69;
          *(undefined1 *)((long)paVar25 + 0x1f) = uVar87;
          paVar25[8].field_0.red = RVar33;
          *(undefined1 *)((long)paVar25 + 0x21) = uVar49;
          *(undefined1 *)((long)paVar25 + 0x22) = uVar70;
          *(undefined1 *)((long)paVar25 + 0x23) = uVar88;
          paVar25[9].field_0.red = RVar34;
          *(undefined1 *)((long)paVar25 + 0x25) = uVar50;
          *(undefined1 *)((long)paVar25 + 0x26) = uVar71;
          *(undefined1 *)((long)paVar25 + 0x27) = uVar89;
          paVar25[10].field_0.red = RVar35;
          *(undefined1 *)((long)paVar25 + 0x29) = uVar52;
          *(undefined1 *)((long)paVar25 + 0x2a) = uVar72;
          *(undefined1 *)((long)paVar25 + 0x2b) = uVar90;
          paVar25[0xb].field_0.red = RVar36;
          *(undefined1 *)((long)paVar25 + 0x2d) = uVar53;
          *(undefined1 *)((long)paVar25 + 0x2e) = uVar74;
          *(undefined1 *)((long)paVar25 + 0x2f) = uVar91;
          paVar25[0xc].field_0.red = RVar37;
          *(undefined1 *)((long)paVar25 + 0x31) = uVar54;
          *(undefined1 *)((long)paVar25 + 0x32) = uVar75;
          *(undefined1 *)((long)paVar25 + 0x33) = uVar92;
          paVar25[0xd].field_0.red = RVar38;
          *(undefined1 *)((long)paVar25 + 0x35) = uVar55;
          *(undefined1 *)((long)paVar25 + 0x36) = uVar76;
          *(undefined1 *)((long)paVar25 + 0x37) = uVar93;
          paVar25[0xe].field_0.red = RVar39;
          *(undefined1 *)((long)paVar25 + 0x39) = uVar57;
          *(undefined1 *)((long)paVar25 + 0x3a) = uVar77;
          *(undefined1 *)((long)paVar25 + 0x3b) = uVar94;
          paVar25[0xf].field_0.red = RVar40;
          *(undefined1 *)((long)paVar25 + 0x3d) = uVar58;
          *(undefined1 *)((long)paVar25 + 0x3e) = uVar79;
          *(undefined1 *)((long)paVar25 + 0x3f) = uVar95;
          paVar25 = paVar25 + 0x10;
        } while (uVar24 != 0);
      }
      goto LAB_0033e640;
    }
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_478 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0x0;
    local_474 = (undefined1  [4])_rwerror(-0x7ffffff3);
    paVar25 = &local_478;
LAB_0033e4bc:
    RwErrorSet((RwError *)&paVar25->field_0);
    RVar23 = 0;
  }
  RwRasterUnlockPalette(rasterIn);
joined_r0x0033e3e8:
  if ((uVar6 >> 2 & 1) == 0) {
    RwRasterUnlock(rasterIn);
  }
  return RVar23;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33e0cc` | **INT_ADD** | `(unique, 0x100007d8, 8)` | `(unique, 0x100007d0, 8), (const, 0x40, 8)` | Integer addition |
| 1 | `0x33e0cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x33e0cc` | **CAST** | `(unique, 0x100007d0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x33e0cc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100007d8, 8)` | Type cast without changing bit representation |
| 4 | `0x33e0d0` | **INT_ADD** | `(unique, 0x100007e8, 8)` | `(unique, 0x100007e0, 8), (const, 0x2e, 8)` | Integer addition |
| 5 | `0x33e0d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x33e0d0` | **CAST** | `(unique, 0x100007e0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x33e0d0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100007e8, 8)` | Type cast without changing bit representation |
| 8 | `0x33e0d8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001a0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 9 | `0x33e0d8` | **CBRANCH** | `` | `(ram, 0x33e0f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x33e0d8` | **INT_RIGHT** | `(unique, 0x1000019e, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x33e0d8` | **INT_AND** | `(unique, 0x100001a0, 2)` | `(unique, 0x1000019e, 2), (const, 0x1, 2)` | Bitwise AND |
| 12 | `0x33e0e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 13 | `0x33e0e8` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x33e0e8` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x33e0e8` | **INDIRECT** | `(stack, 0xfffffffffffffb90, 4)` | `(stack, 0xfffffffffffffb90, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x33e0e8` | **INDIRECT** | `(stack, 0xfffffffffffffb94, 4)` | `(stack, 0xfffffffffffffb94, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x33e0ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x33e0ec` | **CBRANCH** | `` | `(ram, 0x33e320, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x33e0f0` | **INT_AND** | `(unique, 0x100001b7, 1)` | `(unique, 0x4a100, 1), (const, 0x60, 1)` | Bitwise AND |
| 20 | `0x33e0f0` | **INT_AND** | `(unique, 0x100004a9, 1)` | `(unique, 0x4a100, 1), (const, 0x60, 1)` | Bitwise AND |
| 21 | `0x33e0f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x33e0f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (stack, 0xfffffffffffffb8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x33e0f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb90, 4)` | `(stack, 0xfffffffffffffb90, 4), (stack, 0xfffffffffffffb90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x33e0f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb94, 4)` | `(stack, 0xfffffffffffffb94, 4), (stack, 0xfffffffffffffb94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x33e0f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100001b7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x33e0f4` | **CBRANCH** | `` | `(ram, 0x33e1ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x33e0f8` | **INT_ADD** | `(unique, 0x10000a18, 8)` | `(unique, 0x10000a10, 8), (const, 0xc, 8)` | Integer addition |
| 28 | `0x33e0f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x33e0f8` | **CAST** | `(unique, 0x10000a10, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x33e0f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a18, 8)` | Type cast without changing bit representation |
| 31 | `0x33e0fc` | **INT_ADD** | `(unique, 0x10000a28, 8)` | `(unique, 0x10000a20, 8), (const, 0x2e, 8)` | Integer addition |
| 32 | `0x33e0fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x33e0fc` | **CAST** | `(unique, 0x10000a20, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 34 | `0x33e0fc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a28, 8)` | Type cast without changing bit representation |
| 35 | `0x33e100` | **INT_ADD** | `(unique, 0x10000a38, 8)` | `(unique, 0x10000a30, 8), (const, 0x10, 8)` | Integer addition |
| 36 | `0x33e100` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x33e100` | **CAST** | `(unique, 0x10000a30, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x33e100` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a38, 8)` | Type cast without changing bit representation |
| 39 | `0x33e108` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 40 | `0x33e114` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 41 | `0x33e11c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001c4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x33e11c` | **INT_AND** | `(unique, 0x100001c4, 1)` | `(unique, 0x4a100, 1), (const, 0x40, 1)` | Bitwise AND |
| 43 | `0x33e124` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x33e124` | **MULTIEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100007ce, 1), (unique, 0x100007cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x33e124` | **COPY** | `(unique, 0x100007ce, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 46 | `0x33e124` | **COPY** | `(unique, 0x100007cf, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 47 | `0x33e128` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x33e128` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x33e128` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x33e128` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 51 | `0x33e128` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 52 | `0x33e130` | **BOOL_NEGATE** | `(unique, 0x1400, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 53 | `0x33e130` | **CBRANCH** | `` | `(ram, 0x33e2a8, 1), (unique, 0x1400, 1)` | Conditional branch based on boolean condition |
| 54 | `0x33e134` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x33e138` | **CALL** | `` | `(ram, 0x31b900, 8), (register, 0x4000, 8)` | Direct function call |
| 56 | `0x33e138` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x33e138` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x33e138` | **INDIRECT** | `(stack, 0xfffffffffffffb90, 4)` | `(stack, 0xfffffffffffffb90, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x33e138` | **INDIRECT** | `(stack, 0xfffffffffffffb94, 4)` | `(stack, 0xfffffffffffffb94, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x33e140` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x33e148` | **CALL** | `` | `(ram, 0x3225c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 62 | `0x33e148` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x33e148` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x33e148` | **INDIRECT** | `(stack, 0xfffffffffffffb90, 4)` | `(stack, 0xfffffffffffffb90, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x33e148` | **INDIRECT** | `(stack, 0xfffffffffffffb94, 4)` | `(stack, 0xfffffffffffffb94, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x33e14c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb90, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x33e150` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x33e158` | **CALL** | `` | `(ram, 0x31c130, 8), (unique, 0x10000b58, 8), (unique, 0x3b200, 4), (r...` | Direct function call |
| 69 | `0x33e158` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x33e158` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x33e158` | **INDIRECT** | `(stack, 0xfffffffffffffb90, 4)` | `(stack, 0xfffffffffffffb90, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x33e158` | **INDIRECT** | `(stack, 0xfffffffffffffb94, 4)` | `(stack, 0xfffffffffffffb94, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x33e158` | **PTRSUB** | `(unique, 0x10000b50, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x33e158` | **CAST** | `(unique, 0x10000b58, 8)` | `(unique, 0x10000b50, 8)` | Type cast without changing bit representation |
| 75 | `0x33e15c` | **INT_ADD** | `(unique, 0x10000b68, 8)` | `(unique, 0x10000b60, 8), (const, 0x8, 8)` | Integer addition |
| 76 | `0x33e15c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x33e15c` | **CAST** | `(unique, 0x10000b60, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 78 | `0x33e15c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b68, 8)` | Type cast without changing bit representation |
| 79 | `0x33e160` | **INT_ADD** | `(unique, 0x10000b78, 8)` | `(unique, 0x10000b70, 8), (const, 0x20, 8)` | Integer addition |
| 80 | `0x33e160` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 81 | `0x33e160` | **INT_ADD** | `(unique, 0x10000b88, 8)` | `(unique, 0x10000b80, 8), (const, 0x24, 8)` | Integer addition |
| 82 | `0x33e160` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 83 | `0x33e160` | **CAST** | `(unique, 0x10000b70, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 84 | `0x33e160` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000b78, 8)` | Type cast without changing bit representation |
| 85 | `0x33e160` | **CAST** | `(unique, 0x10000b80, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 86 | `0x33e160` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000b88, 8)` | Type cast without changing bit representation |
| 87 | `0x33e164` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x33e170` | **CALL** | `` | `(ram, 0x321770, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (uni...` | Direct function call |
| 89 | `0x33e170` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x33e170` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x33e170` | **INDIRECT** | `(stack, 0xfffffffffffffb90, 4)` | `(stack, 0xfffffffffffffb90, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x33e170` | **INDIRECT** | `(stack, 0xfffffffffffffb94, 4)` | `(stack, 0xfffffffffffffb94, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x33e174` | **INT_AND** | `(unique, 0x100001c5, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 94 | `0x33e178` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001c5, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 95 | `0x33e17c` | **CBRANCH** | `` | `(ram, 0x33e3f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x33e180` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001c5, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 97 | `0x33e184` | **CBRANCH** | `` | `(ram, 0x33e424, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x33e188` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb90, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x33e18c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x23700, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x33e190` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40c0, 8), (unique, 0x22800, 8)` | Unsigned integer less-than (<) |
| 101 | `0x33e194` | **CBRANCH** | `` | `(ram, 0x33e544, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 102 | `0x33e198` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Left bit shift |
| 103 | `0x33e198` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x33e19c` | **PTRADD** | `(unique, 0x100010c8, 8)` | `(unique, 0x100010c0, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x33e19c` | **PTRSUB** | `(unique, 0x100010c0, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x33e19c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100010c8, 8)` | Type cast without changing bit representation |
| 107 | `0x33e1a0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 108 | `0x33e1a4` | **CBRANCH** | `` | `(ram, 0x33e544, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 109 | `0x33e1a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb90, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x33e1ac` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 111 | `0x33e1b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100017a0, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x33e1b0` | **PTRSUB** | `(unique, 0x100017a0, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x33e1b4` | **INT_OR** | `(unique, 0x100017b0, 8)` | `(unique, 0x100017a8, 8), (const, 0x1, 8)` | Bitwise OR |
| 114 | `0x33e1b4` | **COPY** | `(unique, 0x1000075e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 115 | `0x33e1b4` | **CAST** | `(unique, 0x100017a8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 116 | `0x33e1b4` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100017b0, 8)` | Type cast without changing bit representation |
| 117 | `0x33e1b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x33e1b8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 119 | `0x33e1b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x33e1b8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000075e, 8), (unique, 0x10000766, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x33e1b8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x33e1bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 123 | `0x33e1c4` | **PTRADD** | `(unique, 0x100017b8, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x33e1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b6, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 125 | `0x33e1c4` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x33e1c4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100017b8, 8)` | Type cast without changing bit representation |
| 127 | `0x33e1c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 128 | `0x33e1cc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x33e1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 130 | `0x33e1d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x33e1d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 132 | `0x33e1d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x33e1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 134 | `0x33e1d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x33e1d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 136 | `0x33e1dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x33e1e0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x33e1e0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 139 | `0x33e1e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100017c0, 8)` | Signed integer less-than (<) |
| 140 | `0x33e1e4` | **CBRANCH** | `` | `(ram, 0x33e1b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 141 | `0x33e1e4` | **COPY** | `(unique, 0x10000766, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 142 | `0x33e1e4` | **CAST** | `(unique, 0x100017c0, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 143 | `0x33e1ec` | **INT_ADD** | `(unique, 0x100007f8, 8)` | `(unique, 0x100007f0, 8), (const, 0xc, 8)` | Integer addition |
| 144 | `0x33e1ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x33e1ec` | **CAST** | `(unique, 0x100007f0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 146 | `0x33e1ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007f8, 8)` | Type cast without changing bit representation |
| 147 | `0x33e1f0` | **INT_ADD** | `(unique, 0x10000808, 8)` | `(unique, 0x10000800, 8), (const, 0x2e, 8)` | Integer addition |
| 148 | `0x33e1f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 149 | `0x33e1f0` | **CAST** | `(unique, 0x10000800, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 150 | `0x33e1f0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000808, 8)` | Type cast without changing bit representation |
| 151 | `0x33e1f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 152 | `0x33e1fc` | **CBRANCH** | `` | `(ram, 0x33e208, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x33e200` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 154 | `0x33e204` | **CBRANCH** | `` | `(ram, 0x33e328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x33e208` | **INT_ADD** | `(unique, 0x10000818, 8)` | `(unique, 0x10000810, 8), (const, 0x18, 8)` | Integer addition |
| 156 | `0x33e208` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 157 | `0x33e208` | **INT_ADD** | `(unique, 0x10000828, 8)` | `(unique, 0x10000820, 8), (const, 0x20, 8)` | Integer addition |
| 158 | `0x33e208` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 159 | `0x33e208` | **CAST** | `(unique, 0x10000810, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 160 | `0x33e208` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000818, 8)` | Type cast without changing bit representation |
| 161 | `0x33e208` | **CAST** | `(unique, 0x10000820, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 162 | `0x33e208` | **CAST** | `(unique, 0x48500, 8)` | `(unique, 0x10000828, 8)` | Type cast without changing bit representation |
| 163 | `0x33e20c` | **INT_ADD** | `(unique, 0x10000838, 8)` | `(unique, 0x10000830, 8), (const, 0x8, 8)` | Integer addition |
| 164 | `0x33e20c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x33e20c` | **CAST** | `(unique, 0x10000830, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 166 | `0x33e20c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000838, 8)` | Type cast without changing bit representation |
| 167 | `0x33e210` | **INT_AND** | `(unique, 0x100001ca, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 168 | `0x33e214` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001ca, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 169 | `0x33e218` | **CBRANCH** | `` | `(ram, 0x33e4c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x33e21c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001ca, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 171 | `0x33e220` | **CBRANCH** | `` | `(ram, 0x33e3c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x33e224` | **INT_ADD** | `(unique, 0x100008b8, 8)` | `(unique, 0x100008b0, 8), (const, 0x8, 8)` | Integer addition |
| 173 | `0x33e224` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x33e224` | **CAST** | `(unique, 0x100008b0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 175 | `0x33e224` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008b8, 8)` | Type cast without changing bit representation |
| 176 | `0x33e22c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 177 | `0x33e22c` | **CBRANCH** | `` | `(ram, 0x33e5d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 178 | `0x33e230` | **INT_ADD** | `(unique, 0x100008c8, 8)` | `(unique, 0x100008c0, 8), (const, 0x4, 8)` | Integer addition |
| 179 | `0x33e230` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 180 | `0x33e230` | **CAST** | `(unique, 0x100008c0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 181 | `0x33e230` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008c8, 8)` | Type cast without changing bit representation |
| 182 | `0x33e234` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 183 | `0x33e238` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x33e238` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x33e238` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x48f00, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x33e238` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x48f00, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x33e238` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x33e23c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4060, 4)` | Signed integer less-than (<) |
| 189 | `0x33e23c` | **CBRANCH** | `` | `(ram, 0x33e288, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 190 | `0x33e240` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 191 | `0x33e244` | **COPY** | `(unique, 0x100007be, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 192 | `0x33e248` | **INT_ADD** | `(unique, 0x100008d0, 8)` | `(register, 0x4040, 8), (register, 0x4068, 8)` | Integer addition |
| 193 | `0x33e248` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 194 | `0x33e248` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 195 | `0x33e248` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x33e248` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100007be, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x33e248` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100008d0, 8)` | Type cast without changing bit representation |
| 198 | `0x33e24c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 199 | `0x33e250` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Integer multiplication |
| 200 | `0x33e250` | **INT_ADD** | `(unique, 0x100008d8, 8)` | `(unique, 0x48700, 8), (unique, 0x8800, 8)` | Integer addition |
| 201 | `0x33e250` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100008d8, 8)` | Type cast without changing bit representation |
| 202 | `0x33e254` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 203 | `0x33e258` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 204 | `0x33e25c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x33e25c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 206 | `0x33e260` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x33e260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 208 | `0x33e264` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x33e264` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 210 | `0x33e268` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x33e268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 212 | `0x33e26c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x33e26c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 214 | `0x33e270` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x33e270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 216 | `0x33e274` | **INT_ADD** | `(unique, 0x100008e8, 8)` | `(unique, 0x100008e0, 8), (const, 0x4, 8)` | Integer addition |
| 217 | `0x33e274` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x33e274` | **CAST** | `(unique, 0x100008e0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 219 | `0x33e274` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008e8, 8)` | Type cast without changing bit representation |
| 220 | `0x33e278` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x33e27c` | **SUBPIECE** | `(register, 0x4068, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x33e280` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4068, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 223 | `0x33e280` | **CBRANCH** | `` | `(ram, 0x33e248, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 224 | `0x33e284` | **INT_ADD** | `(unique, 0x100008f8, 8)` | `(unique, 0x100008f0, 8), (const, 0x8, 8)` | Integer addition |
| 225 | `0x33e284` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x33e284` | **CAST** | `(unique, 0x100008f0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 227 | `0x33e284` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008f8, 8)` | Type cast without changing bit representation |
| 228 | `0x33e288` | **INT_ADD** | `(unique, 0x10000908, 8)` | `(unique, 0x10000900, 8), (const, 0x10, 8)` | Integer addition |
| 229 | `0x33e288` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x33e288` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 231 | `0x33e288` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x33e288` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x33e288` | **CAST** | `(unique, 0x10000900, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 234 | `0x33e288` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000908, 8)` | Type cast without changing bit representation |
| 235 | `0x33e28c` | **INT_ADD** | `(unique, 0x10000918, 8)` | `(unique, 0x10000910, 8), (const, 0x24, 8)` | Integer addition |
| 236 | `0x33e28c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x33e28c` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 238 | `0x33e28c` | **CAST** | `(unique, 0x10000910, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 239 | `0x33e28c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000918, 8)` | Type cast without changing bit representation |
| 240 | `0x33e290` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 241 | `0x33e298` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4070, 8)` | Integer addition |
| 242 | `0x33e29c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x33e2a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4068, 4)` | Signed integer less-than (<) |
| 244 | `0x33e2a0` | **CBRANCH** | `` | `(ram, 0x33e238, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 245 | `0x33e2a8` | **INT_ADD** | `(unique, 0x10000a48, 8)` | `(unique, 0x10000a40, 8), (const, 0x18, 8)` | Integer addition |
| 246 | `0x33e2a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x33e2a8` | **CAST** | `(unique, 0x10000a40, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 248 | `0x33e2a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a48, 8)` | Type cast without changing bit representation |
| 249 | `0x33e2ac` | **INT_AND** | `(unique, 0x100001c6, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 250 | `0x33e2b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001c6, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 251 | `0x33e2b4` | **CBRANCH** | `` | `(ram, 0x33e440, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 252 | `0x33e2b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001c6, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 253 | `0x33e2bc` | **CBRANCH** | `` | `(ram, 0x33e4a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 254 | `0x33e2c0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 255 | `0x33e2c4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 256 | `0x33e2cc` | **INT_ADD** | `(unique, 0x10000ab8, 8)` | `(unique, 0x10000ab0, 8), (const, 0x20, 8)` | Integer addition |
| 257 | `0x33e2cc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x33e2cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x33e2cc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x33e2cc` | **CAST** | `(unique, 0x10000ab0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 261 | `0x33e2cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000ab8, 8)` | Type cast without changing bit representation |
| 262 | `0x33e2d0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000ac0, 8), (unique, 0x10000217, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x33e2d0` | **INT_ADD** | `(unique, 0x10000217, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 264 | `0x33e2d0` | **PTRSUB** | `(unique, 0x10000ac0, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 265 | `0x33e2d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 266 | `0x33e2dc` | **INT_ADD** | `(unique, 0x10000ac8, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer addition |
| 267 | `0x33e2dc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 268 | `0x33e2dc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000ac8, 8)` | Type cast without changing bit representation |
| 269 | `0x33e2e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x33e2e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 271 | `0x33e2e4` | **INT_ADD** | `(unique, 0x10000ad8, 8)` | `(unique, 0x10000ad0, 8), (const, 0x20, 8)` | Integer addition |
| 272 | `0x33e2e4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x33e2e4` | **CAST** | `(unique, 0x10000ad0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 274 | `0x33e2e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000ad8, 8)` | Type cast without changing bit representation |
| 275 | `0x33e2e8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer addition |
| 276 | `0x33e2ec` | **INT_ADD** | `(unique, 0x10000ae0, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Integer addition |
| 277 | `0x33e2ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 278 | `0x33e2ec` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ae0, 8)` | Type cast without changing bit representation |
| 279 | `0x33e2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 280 | `0x33e2f4` | **INT_ADD** | `(unique, 0x10000af0, 8)` | `(unique, 0x10000ae8, 8), (const, 0x20, 8)` | Integer addition |
| 281 | `0x33e2f4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x33e2f4` | **CAST** | `(unique, 0x10000ae8, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 283 | `0x33e2f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000af0, 8)` | Type cast without changing bit representation |
| 284 | `0x33e2f8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer addition |
| 285 | `0x33e2fc` | **INT_ADD** | `(unique, 0x10000af8, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Integer addition |
| 286 | `0x33e2fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 287 | `0x33e2fc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000af8, 8)` | Type cast without changing bit representation |
| 288 | `0x33e300` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x33e300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 290 | `0x33e304` | **INT_ADD** | `(unique, 0x10000b08, 8)` | `(unique, 0x10000b00, 8), (const, 0x20, 8)` | Integer addition |
| 291 | `0x33e304` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x33e304` | **CAST** | `(unique, 0x10000b00, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 293 | `0x33e304` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b08, 8)` | Type cast without changing bit representation |
| 294 | `0x33e308` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer addition |
| 295 | `0x33e30c` | **INT_ADD** | `(unique, 0x10000b10, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8)` | Integer addition |
| 296 | `0x33e30c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 297 | `0x33e30c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b10, 8)` | Type cast without changing bit representation |
| 298 | `0x33e310` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 299 | `0x33e314` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x33e314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 301 | `0x33e318` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000b18, 8)` | Signed integer less-than (<) |
| 302 | `0x33e318` | **CBRANCH** | `` | `(ram, 0x33e2cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 303 | `0x33e318` | **CAST** | `(unique, 0x10000b18, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 304 | `0x33e328` | **INT_ADD** | `(unique, 0x10000928, 8)` | `(unique, 0x10000920, 8), (const, 0x8, 8)` | Integer addition |
| 305 | `0x33e328` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x33e328` | **CAST** | `(unique, 0x10000920, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 307 | `0x33e328` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000928, 8)` | Type cast without changing bit representation |
| 308 | `0x33e32c` | **INT_ADD** | `(unique, 0x10000938, 8)` | `(unique, 0x10000930, 8), (const, 0x18, 8)` | Integer addition |
| 309 | `0x33e32c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 310 | `0x33e32c` | **CAST** | `(unique, 0x10000930, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 311 | `0x33e32c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000938, 8)` | Type cast without changing bit representation |
| 312 | `0x33e330` | **INT_AND** | `(unique, 0x100001cb, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 313 | `0x33e334` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001cb, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 314 | `0x33e338` | **CBRANCH** | `` | `(ram, 0x33e55c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 315 | `0x33e33c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001cb, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 316 | `0x33e340` | **CBRANCH** | `` | `(ram, 0x33e3c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 317 | `0x33e344` | **INT_ADD** | `(unique, 0x100009b8, 8)` | `(unique, 0x100009b0, 8), (const, 0x8, 8)` | Integer addition |
| 318 | `0x33e344` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 319 | `0x33e344` | **CAST** | `(unique, 0x100009b0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 320 | `0x33e344` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100009b8, 8)` | Type cast without changing bit representation |
| 321 | `0x33e34c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 322 | `0x33e34c` | **CBRANCH** | `` | `(ram, 0x33e5d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 323 | `0x33e350` | **INT_ADD** | `(unique, 0x100009c8, 8)` | `(unique, 0x100009c0, 8), (const, 0x4, 8)` | Integer addition |
| 324 | `0x33e350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x33e350` | **CAST** | `(unique, 0x100009c0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 326 | `0x33e350` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100009c8, 8)` | Type cast without changing bit representation |
| 327 | `0x33e354` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 328 | `0x33e358` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x33e358` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x33e358` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x48f00, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x33e358` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x33e358` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x33e35c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 334 | `0x33e35c` | **CBRANCH** | `` | `(ram, 0x33e3a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 335 | `0x33e360` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 336 | `0x33e368` | **COPY** | `(unique, 0x1000079e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 337 | `0x33e368` | **COPY** | `(unique, 0x100007ae, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 338 | `0x33e36c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 339 | `0x33e36c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x1000079e, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x33e36c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100007ae, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x33e36c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x33e370` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 343 | `0x33e374` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 344 | `0x33e378` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x33e378` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 346 | `0x33e37c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x33e37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 348 | `0x33e380` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x33e380` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 350 | `0x33e384` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x33e384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 352 | `0x33e388` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x33e388` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 354 | `0x33e38c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x33e390` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x33e390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 357 | `0x33e394` | **INT_ADD** | `(unique, 0x100009d8, 8)` | `(unique, 0x100009d0, 8), (const, 0x4, 8)` | Integer addition |
| 358 | `0x33e394` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 359 | `0x33e394` | **CAST** | `(unique, 0x100009d0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 360 | `0x33e394` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100009d8, 8)` | Type cast without changing bit representation |
| 361 | `0x33e398` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x33e3a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 363 | `0x33e3a0` | **CBRANCH** | `` | `(ram, 0x33e36c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 364 | `0x33e3a4` | **INT_ADD** | `(unique, 0x100009e8, 8)` | `(unique, 0x100009e0, 8), (const, 0x8, 8)` | Integer addition |
| 365 | `0x33e3a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 366 | `0x33e3a4` | **CAST** | `(unique, 0x100009e0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 367 | `0x33e3a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100009e8, 8)` | Type cast without changing bit representation |
| 368 | `0x33e3a8` | **INT_ADD** | `(unique, 0x100009f8, 8)` | `(unique, 0x100009f0, 8), (const, 0x10, 8)` | Integer addition |
| 369 | `0x33e3a8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 370 | `0x33e3a8` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 371 | `0x33e3a8` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x33e3a8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x33e3a8` | **CAST** | `(unique, 0x100009f0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 374 | `0x33e3a8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100009f8, 8)` | Type cast without changing bit representation |
| 375 | `0x33e3ac` | **INT_ADD** | `(unique, 0x10000a08, 8)` | `(unique, 0x10000a00, 8), (const, 0x24, 8)` | Integer addition |
| 376 | `0x33e3ac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 377 | `0x33e3ac` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 378 | `0x33e3ac` | **CAST** | `(unique, 0x10000a00, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 379 | `0x33e3ac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a08, 8)` | Type cast without changing bit representation |
| 380 | `0x33e3b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 381 | `0x33e3b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x33e3bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x33e3c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4060, 4)` | Signed integer less-than (<) |
| 384 | `0x33e3c0` | **CBRANCH** | `` | `(ram, 0x33e358, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 385 | `0x33e3d0` | **COPY** | `(stack, 0xfffffffffffffb90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 386 | `0x33e3d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000000d, 4)` | Direct function call |
| 387 | `0x33e3d4` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x33e3d4` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x33e3d4` | **INDIRECT** | `(stack, 0xfffffffffffffb90, 4)` | `(stack, 0xfffffffffffffb90, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x33e3dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb90, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x33e3e0` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x100009a8, 8)` | Direct function call |
| 392 | `0x33e3e0` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x33e3e0` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x33e3e0` | **INDIRECT** | `(stack, 0xfffffffffffffb90, 4)` | `(stack, 0xfffffffffffffb90, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x33e3e0` | **INDIRECT** | `(stack, 0xfffffffffffffb94, 4)` | `(register, 0x4000, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x33e3e0` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 397 | `0x33e3e0` | **CAST** | `(unique, 0x100009a8, 8)` | `(unique, 0x100009a0, 8)` | Type cast without changing bit representation |
| 398 | `0x33e3e4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 399 | `0x33e3e8` | **INT_EQUAL** | `(unique, 0x1000071e, 1)` | `(unique, 0x10000734, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 400 | `0x33e3e8` | **CBRANCH** | `` | `(ram, 0x33e65c, 1), (unique, 0x1000071e, 1)` | Conditional branch based on boolean condition |
| 401 | `0x33e3e8` | **INT_RIGHT** | `(unique, 0x10000736, 2)` | `(unique, 0x4a500, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 402 | `0x33e3e8` | **INT_AND** | `(unique, 0x10000734, 2)` | `(unique, 0x10000736, 2), (const, 0x1, 2)` | Bitwise AND |
| 403 | `0x33e3e8` | **MULTIEQUAL** | `(unique, 0x1000071f, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x10000495, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x33e3e8` | **MULTIEQUAL** | `(unique, 0x10000723, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb88, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x33e3e8` | **MULTIEQUAL** | `(unique, 0x10000727, 4)` | `(stack, 0xfffffffffffffb8c, 4), (stack, 0xfffffffffffffb8c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x33e3e8` | **MULTIEQUAL** | `(unique, 0x1000072b, 4)` | `(stack, 0xfffffffffffffb90, 4), (stack, 0xfffffffffffffb90, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x33e3e8` | **MULTIEQUAL** | `(unique, 0x1000072f, 4)` | `(stack, 0xfffffffffffffb94, 4), (stack, 0xfffffffffffffb94, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x33e3f0` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Integer subtraction |
| 409 | `0x33e3f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 410 | `0x33e3f4` | **CBRANCH** | `` | `(ram, 0x33e600, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 411 | `0x33e3f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb90, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x33e3fc` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer multiplication |
| 413 | `0x33e400` | **INT_ADD** | `(unique, 0x10000740, 8)` | `(unique, 0x8800, 8), (const, 0x3, 8)` | Integer addition |
| 414 | `0x33e400` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb8c, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x33e400` | **PTRADD** | `(unique, 0x10000b90, 8)` | `(unique, 0x10000748, 8), (unique, 0x10000740, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x33e400` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000b90, 8)` | Type cast without changing bit representation |
| 417 | `0x33e404` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40c0, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 418 | `0x33e408` | **CBRANCH** | `` | `(ram, 0x33e5e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 419 | `0x33e40c` | **INT_MULT** | `(unique, 0x100001a7, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8)` | Integer multiplication |
| 420 | `0x33e410` | **INT_ADD** | `(unique, 0x10000ba0, 8)` | `(unique, 0x10000b98, 8), (unique, 0x100001a7, 8)` | Integer addition |
| 421 | `0x33e410` | **CAST** | `(unique, 0x10000b98, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 422 | `0x33e410` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000ba0, 8)` | Type cast without changing bit representation |
| 423 | `0x33e414` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 424 | `0x33e418` | **CBRANCH** | `` | `(ram, 0x33e5e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 425 | `0x33e41c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 426 | `0x33e420` | **BRANCH** | `` | `(ram, 0x33e600, 1)` | Unconditional jump to target address |
| 427 | `0x33e42c` | **COPY** | `(stack, 0xfffffffffffffb88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 428 | `0x33e430` | **CALL** | `(unique, 0x100017c8, 4)` | `(ram, 0x32c620, 8), (const, 0x8000000d, 4)` | Direct function call |
| 429 | `0x33e430` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x33e430` | **INDIRECT** | `(stack, 0xfffffffffffffb90, 4)` | `(stack, 0xfffffffffffffb90, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x33e430` | **INDIRECT** | `(stack, 0xfffffffffffffb94, 4)` | `(stack, 0xfffffffffffffb94, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x33e430` | **CAST** | `(register, 0x4000, 4)` | `(unique, 0x100017c8, 4)` | Type cast without changing bit representation |
| 433 | `0x33e438` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb88, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x33e43c` | **BRANCH** | `` | `(ram, 0x33e4bc, 1)` | Unconditional jump to target address |
| 435 | `0x33e440` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 436 | `0x33e444` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 437 | `0x33e448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a50, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x33e448` | **COPY** | `(unique, 0x10000786, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 439 | `0x33e448` | **PTRSUB** | `(unique, 0x10000a50, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 440 | `0x33e44c` | **INT_ADD** | `(unique, 0x10000a60, 8)` | `(unique, 0x10000a58, 8), (const, 0x20, 8)` | Integer addition |
| 441 | `0x33e44c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 442 | `0x33e44c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x33e44c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x33e44c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000786, 8), (unique, 0x1000078e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x33e44c` | **CAST** | `(unique, 0x10000a58, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 446 | `0x33e44c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a60, 8)` | Type cast without changing bit representation |
| 447 | `0x33e450` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 448 | `0x33e458` | **INT_ADD** | `(unique, 0x10000a68, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer addition |
| 449 | `0x33e458` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 450 | `0x33e458` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000a68, 8)` | Type cast without changing bit representation |
| 451 | `0x33e45c` | **PTRADD** | `(unique, 0x10000a70, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x33e45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e6, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 453 | `0x33e45c` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x33e45c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000a70, 8)` | Type cast without changing bit representation |
| 455 | `0x33e460` | **INT_ADD** | `(unique, 0x10000a80, 8)` | `(unique, 0x10000a78, 8), (const, 0x20, 8)` | Integer addition |
| 456 | `0x33e460` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 457 | `0x33e460` | **CAST** | `(unique, 0x10000a78, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 458 | `0x33e460` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a80, 8)` | Type cast without changing bit representation |
| 459 | `0x33e464` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer addition |
| 460 | `0x33e468` | **INT_ADD** | `(unique, 0x10000a88, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Integer addition |
| 461 | `0x33e468` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 462 | `0x33e468` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a88, 8)` | Type cast without changing bit representation |
| 463 | `0x33e46c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x33e46c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 465 | `0x33e470` | **INT_ADD** | `(unique, 0x10000a98, 8)` | `(unique, 0x10000a90, 8), (const, 0x20, 8)` | Integer addition |
| 466 | `0x33e470` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 467 | `0x33e470` | **CAST** | `(unique, 0x10000a90, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 468 | `0x33e470` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a98, 8)` | Type cast without changing bit representation |
| 469 | `0x33e474` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer addition |
| 470 | `0x33e478` | **INT_ADD** | `(unique, 0x10000aa0, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Integer addition |
| 471 | `0x33e478` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 472 | `0x33e478` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000aa0, 8)` | Type cast without changing bit representation |
| 473 | `0x33e47c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 474 | `0x33e480` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x33e480` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 476 | `0x33e484` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000aa8, 8)` | Signed integer less-than (<) |
| 477 | `0x33e484` | **CBRANCH** | `` | `(ram, 0x33e44c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 478 | `0x33e484` | **COPY** | `(unique, 0x1000078e, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 479 | `0x33e484` | **CAST** | `(unique, 0x10000aa8, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 480 | `0x33e488` | **INT_ADD** | `(unique, 0x10000b28, 8)` | `(unique, 0x10000b20, 8), (const, 0x4, 8)` | Integer addition |
| 481 | `0x33e488` | **LOAD** | `(unique, 0x48800, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 482 | `0x33e488` | **INT_SEXT** | `(unique, 0x48a00, 8)` | `(unique, 0x48800, 4)` | Sign-extend integer to a larger bit-width |
| 483 | `0x33e488` | **INT_ADD** | `(unique, 0x10000b38, 8)` | `(unique, 0x10000b30, 8), (const, 0x8, 8)` | Integer addition |
| 484 | `0x33e488` | **LOAD** | `(unique, 0x48c00, 4)` | `(const, 0x1b1, 4), (unique, 0x48b00, 8)` | Load value from memory address |
| 485 | `0x33e488` | **INT_SEXT** | `(unique, 0x48e00, 8)` | `(unique, 0x48c00, 4)` | Sign-extend integer to a larger bit-width |
| 486 | `0x33e488` | **CAST** | `(unique, 0x10000b20, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 487 | `0x33e488` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000b28, 8)` | Type cast without changing bit representation |
| 488 | `0x33e488` | **CAST** | `(unique, 0x10000b30, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 489 | `0x33e488` | **CAST** | `(unique, 0x48b00, 8)` | `(unique, 0x10000b38, 8)` | Type cast without changing bit representation |
| 490 | `0x33e48c` | **INT_ADD** | `(unique, 0x10000b48, 8)` | `(unique, 0x10000b40, 8), (const, 0x8, 8)` | Integer addition |
| 491 | `0x33e48c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 492 | `0x33e48c` | **CAST** | `(unique, 0x10000b40, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 493 | `0x33e48c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b48, 8)` | Type cast without changing bit representation |
| 494 | `0x33e490` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x48a00, 8), (unique, 0x48e00, 8)` | Integer multiplication |
| 495 | `0x33e494` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 496 | `0x33e494` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x33e494` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x33e494` | **INDIRECT** | `(stack, 0xfffffffffffffb90, 4)` | `(stack, 0xfffffffffffffb90, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x33e494` | **INDIRECT** | `(stack, 0xfffffffffffffb94, 4)` | `(stack, 0xfffffffffffffb94, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x33e49c` | **INT_EQUAL** | `(unique, 0x10000494, 1)` | `(unique, 0x100004a9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 501 | `0x33e49c` | **CBRANCH** | `` | `(ram, 0x33e650, 1), (unique, 0x10000494, 1)` | Conditional branch based on boolean condition |
| 502 | `0x33e49c` | **COPY** | `(unique, 0x10000495, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 503 | `0x33e49c` | **MULTIEQUAL** | `(unique, 0x10000499, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x33e49c` | **MULTIEQUAL** | `(unique, 0x1000049d, 4)` | `(stack, 0xfffffffffffffb8c, 4), (stack, 0xfffffffffffffb8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x33e49c` | **MULTIEQUAL** | `(unique, 0x100004a1, 4)` | `(stack, 0xfffffffffffffb90, 4), (stack, 0xfffffffffffffb90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x33e49c` | **MULTIEQUAL** | `(unique, 0x100004a5, 4)` | `(stack, 0xfffffffffffffb94, 4), (stack, 0xfffffffffffffb94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x33e4ac` | **COPY** | `(stack, 0xfffffffffffffb90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 508 | `0x33e4b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x8000000d, 4)` | Direct function call |
| 509 | `0x33e4b0` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x33e4b0` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x33e4b0` | **INDIRECT** | `(stack, 0xfffffffffffffb90, 4)` | `(stack, 0xfffffffffffffb90, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x33e4b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb90, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x33e4bc` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x100017d4, 8)` | Direct function call |
| 514 | `0x33e4bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x33e4bc` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x33e4bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x33e4bc` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x33e4bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb8c, 4)` | `(register, 0x4000, 4), (stack, 0xfffffffffffffb8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x33e4bc` | **INDIRECT** | `(stack, 0xfffffffffffffb90, 4)` | `(stack, 0xfffffffffffffb90, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x33e4bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb90, 4)` | `(stack, 0xfffffffffffffb90, 4), (stack, 0xfffffffffffffb90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x33e4bc` | **INDIRECT** | `(stack, 0xfffffffffffffb94, 4)` | `(stack, 0xfffffffffffffb94, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x33e4bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb94, 4)` | `(stack, 0xfffffffffffffb94, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x33e4bc` | **PTRSUB** | `(unique, 0x100017cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 524 | `0x33e4bc` | **CAST** | `(unique, 0x100017d4, 8)` | `(unique, 0x100017cc, 8)` | Type cast without changing bit representation |
| 525 | `0x33e4c0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 526 | `0x33e4c4` | **BRANCH** | `` | `(ram, 0x33e650, 1)` | Unconditional jump to target address |
| 527 | `0x33e4c8` | **INT_ADD** | `(unique, 0x10000848, 8)` | `(unique, 0x10000840, 8), (const, 0x8, 8)` | Integer addition |
| 528 | `0x33e4c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 529 | `0x33e4c8` | **CAST** | `(unique, 0x10000840, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 530 | `0x33e4c8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000848, 8)` | Type cast without changing bit representation |
| 531 | `0x33e4d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 532 | `0x33e4d0` | **CBRANCH** | `` | `(ram, 0x33e5d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 533 | `0x33e4d4` | **INT_ADD** | `(unique, 0x10000858, 8)` | `(unique, 0x10000850, 8), (const, 0x4, 8)` | Integer addition |
| 534 | `0x33e4d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 535 | `0x33e4d4` | **CAST** | `(unique, 0x10000850, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 536 | `0x33e4d4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000858, 8)` | Type cast without changing bit representation |
| 537 | `0x33e4d8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 538 | `0x33e4dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x33e4dc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x33e4dc` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x48f00, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x33e4dc` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x48f00, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x33e4dc` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x33e4e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4060, 4)` | Signed integer less-than (<) |
| 544 | `0x33e4e0` | **CBRANCH** | `` | `(ram, 0x33e524, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 545 | `0x33e4e4` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 546 | `0x33e4e8` | **COPY** | `(unique, 0x100007c6, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 547 | `0x33e4ec` | **INT_ADD** | `(unique, 0x10000860, 8)` | `(register, 0x4040, 8), (register, 0x4068, 8)` | Integer addition |
| 548 | `0x33e4ec` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 549 | `0x33e4ec` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 550 | `0x33e4ec` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x33e4ec` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100007c6, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x33e4ec` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000860, 8)` | Type cast without changing bit representation |
| 553 | `0x33e4f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 554 | `0x33e4f4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Integer multiplication |
| 555 | `0x33e4f4` | **INT_ADD** | `(unique, 0x10000868, 8)` | `(unique, 0x48700, 8), (unique, 0x8800, 8)` | Integer addition |
| 556 | `0x33e4f4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000868, 8)` | Type cast without changing bit representation |
| 557 | `0x33e4f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 558 | `0x33e4fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 559 | `0x33e500` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x33e500` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 561 | `0x33e504` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x33e504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 563 | `0x33e508` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x33e508` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 565 | `0x33e50c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 566 | `0x33e50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 567 | `0x33e510` | **INT_ADD** | `(unique, 0x10000878, 8)` | `(unique, 0x10000870, 8), (const, 0x4, 8)` | Integer addition |
| 568 | `0x33e510` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 569 | `0x33e510` | **CAST** | `(unique, 0x10000870, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 570 | `0x33e510` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000878, 8)` | Type cast without changing bit representation |
| 571 | `0x33e514` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x33e518` | **SUBPIECE** | `(register, 0x4068, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 573 | `0x33e51c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4068, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 574 | `0x33e51c` | **CBRANCH** | `` | `(ram, 0x33e4ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 575 | `0x33e520` | **INT_ADD** | `(unique, 0x10000888, 8)` | `(unique, 0x10000880, 8), (const, 0x8, 8)` | Integer addition |
| 576 | `0x33e520` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 577 | `0x33e520` | **CAST** | `(unique, 0x10000880, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 578 | `0x33e520` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000888, 8)` | Type cast without changing bit representation |
| 579 | `0x33e524` | **INT_ADD** | `(unique, 0x10000898, 8)` | `(unique, 0x10000890, 8), (const, 0x10, 8)` | Integer addition |
| 580 | `0x33e524` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 581 | `0x33e524` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 582 | `0x33e524` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x33e524` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x33e524` | **CAST** | `(unique, 0x10000890, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 585 | `0x33e524` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000898, 8)` | Type cast without changing bit representation |
| 586 | `0x33e528` | **INT_ADD** | `(unique, 0x100008a8, 8)` | `(unique, 0x100008a0, 8), (const, 0x24, 8)` | Integer addition |
| 587 | `0x33e528` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 588 | `0x33e528` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 589 | `0x33e528` | **CAST** | `(unique, 0x100008a0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 590 | `0x33e528` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008a8, 8)` | Type cast without changing bit representation |
| 591 | `0x33e52c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 592 | `0x33e534` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4070, 8)` | Integer addition |
| 593 | `0x33e538` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x33e53c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4068, 4)` | Signed integer less-than (<) |
| 595 | `0x33e53c` | **CBRANCH** | `` | `(ram, 0x33e4dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 596 | `0x33e544` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb90, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x33e548` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x100004ee, 8)` | Load value from memory address |
| 598 | `0x33e548` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 599 | `0x33e548` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 600 | `0x33e548` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 601 | `0x33e548` | **LOAD** | `(register, 0x5001, 1)` | `(const, 0x1b1, 4), (unique, 0x1000050e, 8)` | Load value from memory address |
| 602 | `0x33e548` | **INT_ADD** | `(unique, 0x10001100, 8)` | `(unique, 0x100010f8, 8), (const, 0x5, 8)` | Integer addition |
| 603 | `0x33e548` | **LOAD** | `(register, 0x5021, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 604 | `0x33e548` | **INT_ADD** | `(unique, 0x10001110, 8)` | `(unique, 0x10001108, 8), (const, 0x6, 8)` | Integer addition |
| 605 | `0x33e548` | **LOAD** | `(register, 0x5041, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 606 | `0x33e548` | **INT_ADD** | `(unique, 0x10001120, 8)` | `(unique, 0x10001118, 8), (const, 0x7, 8)` | Integer addition |
| 607 | `0x33e548` | **LOAD** | `(register, 0x5061, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 608 | `0x33e548` | **LOAD** | `(register, 0x5002, 1)` | `(const, 0x1b1, 4), (unique, 0x10000516, 8)` | Load value from memory address |
| 609 | `0x33e548` | **INT_ADD** | `(unique, 0x10001138, 8)` | `(unique, 0x10001130, 8), (const, 0x9, 8)` | Integer addition |
| 610 | `0x33e548` | **LOAD** | `(register, 0x5022, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 611 | `0x33e548` | **INT_ADD** | `(unique, 0x10001148, 8)` | `(unique, 0x10001140, 8), (const, 0xa, 8)` | Integer addition |
| 612 | `0x33e548` | **LOAD** | `(register, 0x5042, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 613 | `0x33e548` | **INT_ADD** | `(unique, 0x10001158, 8)` | `(unique, 0x10001150, 8), (const, 0xb, 8)` | Integer addition |
| 614 | `0x33e548` | **LOAD** | `(register, 0x5062, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 615 | `0x33e548` | **LOAD** | `(register, 0x5003, 1)` | `(const, 0x1b1, 4), (unique, 0x1000051e, 8)` | Load value from memory address |
| 616 | `0x33e548` | **INT_ADD** | `(unique, 0x10001170, 8)` | `(unique, 0x10001168, 8), (const, 0xd, 8)` | Integer addition |
| 617 | `0x33e548` | **LOAD** | `(register, 0x5023, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 618 | `0x33e548` | **INT_ADD** | `(unique, 0x10001180, 8)` | `(unique, 0x10001178, 8), (const, 0xe, 8)` | Integer addition |
| 619 | `0x33e548` | **LOAD** | `(register, 0x5043, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 620 | `0x33e548` | **INT_ADD** | `(unique, 0x10001190, 8)` | `(unique, 0x10001188, 8), (const, 0xf, 8)` | Integer addition |
| 621 | `0x33e548` | **LOAD** | `(register, 0x5063, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 622 | `0x33e548` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (unique, 0x10000526, 8)` | Load value from memory address |
| 623 | `0x33e548` | **INT_ADD** | `(unique, 0x100011a8, 8)` | `(unique, 0x100011a0, 8), (const, 0x11, 8)` | Integer addition |
| 624 | `0x33e548` | **LOAD** | `(register, 0x5024, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 625 | `0x33e548` | **INT_ADD** | `(unique, 0x100011b8, 8)` | `(unique, 0x100011b0, 8), (const, 0x12, 8)` | Integer addition |
| 626 | `0x33e548` | **LOAD** | `(register, 0x5044, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 627 | `0x33e548` | **INT_ADD** | `(unique, 0x100011c8, 8)` | `(unique, 0x100011c0, 8), (const, 0x13, 8)` | Integer addition |
| 628 | `0x33e548` | **LOAD** | `(register, 0x5064, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 629 | `0x33e548` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (unique, 0x1000052e, 8)` | Load value from memory address |
| 630 | `0x33e548` | **INT_ADD** | `(unique, 0x100011e0, 8)` | `(unique, 0x100011d8, 8), (const, 0x15, 8)` | Integer addition |
| 631 | `0x33e548` | **LOAD** | `(register, 0x5025, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 632 | `0x33e548` | **INT_ADD** | `(unique, 0x100011f0, 8)` | `(unique, 0x100011e8, 8), (const, 0x16, 8)` | Integer addition |
| 633 | `0x33e548` | **LOAD** | `(register, 0x5045, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 634 | `0x33e548` | **INT_ADD** | `(unique, 0x10001200, 8)` | `(unique, 0x100011f8, 8), (const, 0x17, 8)` | Integer addition |
| 635 | `0x33e548` | **LOAD** | `(register, 0x5065, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 636 | `0x33e548` | **LOAD** | `(register, 0x5006, 1)` | `(const, 0x1b1, 4), (unique, 0x10000536, 8)` | Load value from memory address |
| 637 | `0x33e548` | **INT_ADD** | `(unique, 0x10001218, 8)` | `(unique, 0x10001210, 8), (const, 0x19, 8)` | Integer addition |
| 638 | `0x33e548` | **LOAD** | `(register, 0x5026, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 639 | `0x33e548` | **INT_ADD** | `(unique, 0x10001228, 8)` | `(unique, 0x10001220, 8), (const, 0x1a, 8)` | Integer addition |
| 640 | `0x33e548` | **LOAD** | `(register, 0x5046, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 641 | `0x33e548` | **INT_ADD** | `(unique, 0x10001238, 8)` | `(unique, 0x10001230, 8), (const, 0x1b, 8)` | Integer addition |
| 642 | `0x33e548` | **LOAD** | `(register, 0x5066, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 643 | `0x33e548` | **LOAD** | `(register, 0x5007, 1)` | `(const, 0x1b1, 4), (unique, 0x1000053e, 8)` | Load value from memory address |
| 644 | `0x33e548` | **INT_ADD** | `(unique, 0x10001250, 8)` | `(unique, 0x10001248, 8), (const, 0x1d, 8)` | Integer addition |
| 645 | `0x33e548` | **LOAD** | `(register, 0x5027, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 646 | `0x33e548` | **INT_ADD** | `(unique, 0x10001260, 8)` | `(unique, 0x10001258, 8), (const, 0x1e, 8)` | Integer addition |
| 647 | `0x33e548` | **LOAD** | `(register, 0x5047, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 648 | `0x33e548` | **INT_ADD** | `(unique, 0x10001270, 8)` | `(unique, 0x10001268, 8), (const, 0x1f, 8)` | Integer addition |
| 649 | `0x33e548` | **LOAD** | `(register, 0x5067, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 650 | `0x33e548` | **LOAD** | `(register, 0x5008, 1)` | `(const, 0x1b1, 4), (unique, 0x10000546, 8)` | Load value from memory address |
| 651 | `0x33e548` | **INT_ADD** | `(unique, 0x10001288, 8)` | `(unique, 0x10001280, 8), (const, 0x21, 8)` | Integer addition |
| 652 | `0x33e548` | **LOAD** | `(register, 0x5028, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 653 | `0x33e548` | **INT_ADD** | `(unique, 0x10001298, 8)` | `(unique, 0x10001290, 8), (const, 0x22, 8)` | Integer addition |
| 654 | `0x33e548` | **LOAD** | `(register, 0x5048, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 655 | `0x33e548` | **INT_ADD** | `(unique, 0x100012a8, 8)` | `(unique, 0x100012a0, 8), (const, 0x23, 8)` | Integer addition |
| 656 | `0x33e548` | **LOAD** | `(register, 0x5068, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 657 | `0x33e548` | **LOAD** | `(register, 0x5009, 1)` | `(const, 0x1b1, 4), (unique, 0x1000054e, 8)` | Load value from memory address |
| 658 | `0x33e548` | **INT_ADD** | `(unique, 0x100012c0, 8)` | `(unique, 0x100012b8, 8), (const, 0x25, 8)` | Integer addition |
| 659 | `0x33e548` | **LOAD** | `(register, 0x5029, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 660 | `0x33e548` | **INT_ADD** | `(unique, 0x100012d0, 8)` | `(unique, 0x100012c8, 8), (const, 0x26, 8)` | Integer addition |
| 661 | `0x33e548` | **LOAD** | `(register, 0x5049, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 662 | `0x33e548` | **INT_ADD** | `(unique, 0x100012e0, 8)` | `(unique, 0x100012d8, 8), (const, 0x27, 8)` | Integer addition |
| 663 | `0x33e548` | **LOAD** | `(register, 0x5069, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 664 | `0x33e548` | **LOAD** | `(register, 0x500a, 1)` | `(const, 0x1b1, 4), (unique, 0x10000556, 8)` | Load value from memory address |
| 665 | `0x33e548` | **INT_ADD** | `(unique, 0x100012f8, 8)` | `(unique, 0x100012f0, 8), (const, 0x29, 8)` | Integer addition |
| 666 | `0x33e548` | **LOAD** | `(register, 0x502a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 667 | `0x33e548` | **INT_ADD** | `(unique, 0x10001308, 8)` | `(unique, 0x10001300, 8), (const, 0x2a, 8)` | Integer addition |
| 668 | `0x33e548` | **LOAD** | `(register, 0x504a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 669 | `0x33e548` | **INT_ADD** | `(unique, 0x10001318, 8)` | `(unique, 0x10001310, 8), (const, 0x2b, 8)` | Integer addition |
| 670 | `0x33e548` | **LOAD** | `(register, 0x506a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 671 | `0x33e548` | **LOAD** | `(register, 0x500b, 1)` | `(const, 0x1b1, 4), (unique, 0x1000055e, 8)` | Load value from memory address |
| 672 | `0x33e548` | **INT_ADD** | `(unique, 0x10001330, 8)` | `(unique, 0x10001328, 8), (const, 0x2d, 8)` | Integer addition |
| 673 | `0x33e548` | **LOAD** | `(register, 0x502b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 674 | `0x33e548` | **INT_ADD** | `(unique, 0x10001340, 8)` | `(unique, 0x10001338, 8), (const, 0x2e, 8)` | Integer addition |
| 675 | `0x33e548` | **LOAD** | `(register, 0x504b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 676 | `0x33e548` | **INT_ADD** | `(unique, 0x10001350, 8)` | `(unique, 0x10001348, 8), (const, 0x2f, 8)` | Integer addition |
| 677 | `0x33e548` | **LOAD** | `(register, 0x506b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 678 | `0x33e548` | **LOAD** | `(register, 0x500c, 1)` | `(const, 0x1b1, 4), (unique, 0x10000566, 8)` | Load value from memory address |
| 679 | `0x33e548` | **INT_ADD** | `(unique, 0x10001368, 8)` | `(unique, 0x10001360, 8), (const, 0x31, 8)` | Integer addition |
| 680 | `0x33e548` | **LOAD** | `(register, 0x502c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 681 | `0x33e548` | **INT_ADD** | `(unique, 0x10001378, 8)` | `(unique, 0x10001370, 8), (const, 0x32, 8)` | Integer addition |
| 682 | `0x33e548` | **LOAD** | `(register, 0x504c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 683 | `0x33e548` | **INT_ADD** | `(unique, 0x10001388, 8)` | `(unique, 0x10001380, 8), (const, 0x33, 8)` | Integer addition |
| 684 | `0x33e548` | **LOAD** | `(register, 0x506c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 685 | `0x33e548` | **LOAD** | `(register, 0x500d, 1)` | `(const, 0x1b1, 4), (unique, 0x1000056e, 8)` | Load value from memory address |
| 686 | `0x33e548` | **INT_ADD** | `(unique, 0x100013a0, 8)` | `(unique, 0x10001398, 8), (const, 0x35, 8)` | Integer addition |
| 687 | `0x33e548` | **LOAD** | `(register, 0x502d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 688 | `0x33e548` | **INT_ADD** | `(unique, 0x100013b0, 8)` | `(unique, 0x100013a8, 8), (const, 0x36, 8)` | Integer addition |
| 689 | `0x33e548` | **LOAD** | `(register, 0x504d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 690 | `0x33e548` | **INT_ADD** | `(unique, 0x100013c0, 8)` | `(unique, 0x100013b8, 8), (const, 0x37, 8)` | Integer addition |
| 691 | `0x33e548` | **LOAD** | `(register, 0x506d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 692 | `0x33e548` | **LOAD** | `(register, 0x500e, 1)` | `(const, 0x1b1, 4), (unique, 0x10000576, 8)` | Load value from memory address |
| 693 | `0x33e548` | **INT_ADD** | `(unique, 0x100013d8, 8)` | `(unique, 0x100013d0, 8), (const, 0x39, 8)` | Integer addition |
| 694 | `0x33e548` | **LOAD** | `(register, 0x502e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 695 | `0x33e548` | **INT_ADD** | `(unique, 0x100013e8, 8)` | `(unique, 0x100013e0, 8), (const, 0x3a, 8)` | Integer addition |
| 696 | `0x33e548` | **LOAD** | `(register, 0x504e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 697 | `0x33e548` | **INT_ADD** | `(unique, 0x100013f8, 8)` | `(unique, 0x100013f0, 8), (const, 0x3b, 8)` | Integer addition |
| 698 | `0x33e548` | **LOAD** | `(register, 0x506e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 699 | `0x33e548` | **LOAD** | `(register, 0x500f, 1)` | `(const, 0x1b1, 4), (unique, 0x1000057e, 8)` | Load value from memory address |
| 700 | `0x33e548` | **INT_ADD** | `(unique, 0x10001410, 8)` | `(unique, 0x10001408, 8), (const, 0x3d, 8)` | Integer addition |
| 701 | `0x33e548` | **LOAD** | `(register, 0x502f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 702 | `0x33e548` | **INT_ADD** | `(unique, 0x10001420, 8)` | `(unique, 0x10001418, 8), (const, 0x3e, 8)` | Integer addition |
| 703 | `0x33e548` | **LOAD** | `(register, 0x504f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 704 | `0x33e548` | **INT_ADD** | `(unique, 0x10001430, 8)` | `(unique, 0x10001428, 8), (const, 0x3f, 8)` | Integer addition |
| 705 | `0x33e548` | **LOAD** | `(register, 0x506f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 706 | `0x33e548` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x33e548` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x33e548` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x33e548` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 710 | `0x33e548` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 711 | `0x33e548` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x33e548` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x33e548` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x33e548` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 715 | `0x33e548` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 716 | `0x33e548` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 717 | `0x33e548` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x33e548` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 719 | `0x33e548` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x33e548` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 721 | `0x33e548` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 722 | `0x33e548` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x33e548` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x33e548` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 725 | `0x33e548` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(unique, 0x100010d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x33e548` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100010d8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x33e548` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100010e0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x33e548` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100010e8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x33e548` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(unique, 0x100010f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x33e548` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(unique, 0x10001128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x33e548` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(unique, 0x10001160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x33e548` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(unique, 0x10001198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x33e548` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(unique, 0x100011d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x33e548` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(unique, 0x10001208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x33e548` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x10001240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x33e548` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(unique, 0x10001278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x33e548` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x100012b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x33e548` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(unique, 0x100012e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x33e548` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(unique, 0x10001320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x33e548` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(unique, 0x10001358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x33e548` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(unique, 0x10001390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x33e548` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0x100013c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x33e548` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0x10001400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x33e548` | **PTRSUB** | `(unique, 0x100010d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 745 | `0x33e548` | **PTRSUB** | `(unique, 0x100010d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 746 | `0x33e548` | **PTRSUB** | `(unique, 0x100010e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 747 | `0x33e548` | **PTRSUB** | `(unique, 0x100010e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 748 | `0x33e548` | **PTRSUB** | `(unique, 0x100010f0, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 749 | `0x33e548` | **CAST** | `(unique, 0x100010f8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 750 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001100, 8)` | Type cast without changing bit representation |
| 751 | `0x33e548` | **CAST** | `(unique, 0x10001108, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 752 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001110, 8)` | Type cast without changing bit representation |
| 753 | `0x33e548` | **CAST** | `(unique, 0x10001118, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 754 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001120, 8)` | Type cast without changing bit representation |
| 755 | `0x33e548` | **PTRSUB** | `(unique, 0x10001128, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 756 | `0x33e548` | **CAST** | `(unique, 0x10001130, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 757 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001138, 8)` | Type cast without changing bit representation |
| 758 | `0x33e548` | **CAST** | `(unique, 0x10001140, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 759 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001148, 8)` | Type cast without changing bit representation |
| 760 | `0x33e548` | **CAST** | `(unique, 0x10001150, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 761 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001158, 8)` | Type cast without changing bit representation |
| 762 | `0x33e548` | **PTRSUB** | `(unique, 0x10001160, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 763 | `0x33e548` | **CAST** | `(unique, 0x10001168, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 764 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001170, 8)` | Type cast without changing bit representation |
| 765 | `0x33e548` | **CAST** | `(unique, 0x10001178, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 766 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001180, 8)` | Type cast without changing bit representation |
| 767 | `0x33e548` | **CAST** | `(unique, 0x10001188, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 768 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001190, 8)` | Type cast without changing bit representation |
| 769 | `0x33e548` | **PTRSUB** | `(unique, 0x10001198, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 770 | `0x33e548` | **CAST** | `(unique, 0x100011a0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 771 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100011a8, 8)` | Type cast without changing bit representation |
| 772 | `0x33e548` | **CAST** | `(unique, 0x100011b0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 773 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100011b8, 8)` | Type cast without changing bit representation |
| 774 | `0x33e548` | **CAST** | `(unique, 0x100011c0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 775 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100011c8, 8)` | Type cast without changing bit representation |
| 776 | `0x33e548` | **PTRSUB** | `(unique, 0x100011d0, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 777 | `0x33e548` | **CAST** | `(unique, 0x100011d8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 778 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100011e0, 8)` | Type cast without changing bit representation |
| 779 | `0x33e548` | **CAST** | `(unique, 0x100011e8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 780 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100011f0, 8)` | Type cast without changing bit representation |
| 781 | `0x33e548` | **CAST** | `(unique, 0x100011f8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 782 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001200, 8)` | Type cast without changing bit representation |
| 783 | `0x33e548` | **PTRSUB** | `(unique, 0x10001208, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 784 | `0x33e548` | **CAST** | `(unique, 0x10001210, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 785 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001218, 8)` | Type cast without changing bit representation |
| 786 | `0x33e548` | **CAST** | `(unique, 0x10001220, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 787 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001228, 8)` | Type cast without changing bit representation |
| 788 | `0x33e548` | **CAST** | `(unique, 0x10001230, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 789 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001238, 8)` | Type cast without changing bit representation |
| 790 | `0x33e548` | **PTRSUB** | `(unique, 0x10001240, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 791 | `0x33e548` | **CAST** | `(unique, 0x10001248, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 792 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001250, 8)` | Type cast without changing bit representation |
| 793 | `0x33e548` | **CAST** | `(unique, 0x10001258, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 794 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001260, 8)` | Type cast without changing bit representation |
| 795 | `0x33e548` | **CAST** | `(unique, 0x10001268, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 796 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001270, 8)` | Type cast without changing bit representation |
| 797 | `0x33e548` | **PTRSUB** | `(unique, 0x10001278, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 798 | `0x33e548` | **CAST** | `(unique, 0x10001280, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 799 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001288, 8)` | Type cast without changing bit representation |
| 800 | `0x33e548` | **CAST** | `(unique, 0x10001290, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 801 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001298, 8)` | Type cast without changing bit representation |
| 802 | `0x33e548` | **CAST** | `(unique, 0x100012a0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 803 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100012a8, 8)` | Type cast without changing bit representation |
| 804 | `0x33e548` | **PTRSUB** | `(unique, 0x100012b0, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 805 | `0x33e548` | **CAST** | `(unique, 0x100012b8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 806 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100012c0, 8)` | Type cast without changing bit representation |
| 807 | `0x33e548` | **CAST** | `(unique, 0x100012c8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 808 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100012d0, 8)` | Type cast without changing bit representation |
| 809 | `0x33e548` | **CAST** | `(unique, 0x100012d8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 810 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100012e0, 8)` | Type cast without changing bit representation |
| 811 | `0x33e548` | **PTRSUB** | `(unique, 0x100012e8, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 812 | `0x33e548` | **CAST** | `(unique, 0x100012f0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 813 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100012f8, 8)` | Type cast without changing bit representation |
| 814 | `0x33e548` | **CAST** | `(unique, 0x10001300, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 815 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001308, 8)` | Type cast without changing bit representation |
| 816 | `0x33e548` | **CAST** | `(unique, 0x10001310, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 817 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001318, 8)` | Type cast without changing bit representation |
| 818 | `0x33e548` | **PTRSUB** | `(unique, 0x10001320, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 819 | `0x33e548` | **CAST** | `(unique, 0x10001328, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 820 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001330, 8)` | Type cast without changing bit representation |
| 821 | `0x33e548` | **CAST** | `(unique, 0x10001338, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 822 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001340, 8)` | Type cast without changing bit representation |
| 823 | `0x33e548` | **CAST** | `(unique, 0x10001348, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 824 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001350, 8)` | Type cast without changing bit representation |
| 825 | `0x33e548` | **PTRSUB** | `(unique, 0x10001358, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 826 | `0x33e548` | **CAST** | `(unique, 0x10001360, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 827 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001368, 8)` | Type cast without changing bit representation |
| 828 | `0x33e548` | **CAST** | `(unique, 0x10001370, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 829 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001378, 8)` | Type cast without changing bit representation |
| 830 | `0x33e548` | **CAST** | `(unique, 0x10001380, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 831 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001388, 8)` | Type cast without changing bit representation |
| 832 | `0x33e548` | **PTRSUB** | `(unique, 0x10001390, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 833 | `0x33e548` | **CAST** | `(unique, 0x10001398, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 834 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100013a0, 8)` | Type cast without changing bit representation |
| 835 | `0x33e548` | **CAST** | `(unique, 0x100013a8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 836 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100013b0, 8)` | Type cast without changing bit representation |
| 837 | `0x33e548` | **CAST** | `(unique, 0x100013b8, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 838 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100013c0, 8)` | Type cast without changing bit representation |
| 839 | `0x33e548` | **PTRSUB** | `(unique, 0x100013c8, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 840 | `0x33e548` | **CAST** | `(unique, 0x100013d0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 841 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100013d8, 8)` | Type cast without changing bit representation |
| 842 | `0x33e548` | **CAST** | `(unique, 0x100013e0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 843 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100013e8, 8)` | Type cast without changing bit representation |
| 844 | `0x33e548` | **CAST** | `(unique, 0x100013f0, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 845 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100013f8, 8)` | Type cast without changing bit representation |
| 846 | `0x33e548` | **PTRSUB** | `(unique, 0x10001400, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 847 | `0x33e548` | **CAST** | `(unique, 0x10001408, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 848 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001410, 8)` | Type cast without changing bit representation |
| 849 | `0x33e548` | **CAST** | `(unique, 0x10001418, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 850 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001420, 8)` | Type cast without changing bit representation |
| 851 | `0x33e548` | **CAST** | `(unique, 0x10001428, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 852 | `0x33e548` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001430, 8)` | Type cast without changing bit representation |
| 853 | `0x33e54c` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Integer subtraction |
| 854 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001438, 8), (register, 0x5000, 1)` | Store value to memory address |
| 855 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5020, 1)` | Store value to memory address |
| 856 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5040, 1)` | Store value to memory address |
| 857 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5060, 1)` | Store value to memory address |
| 858 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059e, 8), (register, 0x5001, 1)` | Store value to memory address |
| 859 | `0x33e550` | **INT_ADD** | `(unique, 0x10001468, 8)` | `(unique, 0x10001460, 8), (const, 0x5, 8)` | Integer addition |
| 860 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5021, 1)` | Store value to memory address |
| 861 | `0x33e550` | **INT_ADD** | `(unique, 0x10001478, 8)` | `(unique, 0x10001470, 8), (const, 0x6, 8)` | Integer addition |
| 862 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1)` | Store value to memory address |
| 863 | `0x33e550` | **INT_ADD** | `(unique, 0x10001488, 8)` | `(unique, 0x10001480, 8), (const, 0x7, 8)` | Integer addition |
| 864 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5061, 1)` | Store value to memory address |
| 865 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a6, 8), (register, 0x5002, 1)` | Store value to memory address |
| 866 | `0x33e550` | **INT_ADD** | `(unique, 0x100014a0, 8)` | `(unique, 0x10001498, 8), (const, 0x9, 8)` | Integer addition |
| 867 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5022, 1)` | Store value to memory address |
| 868 | `0x33e550` | **INT_ADD** | `(unique, 0x100014b0, 8)` | `(unique, 0x100014a8, 8), (const, 0xa, 8)` | Integer addition |
| 869 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1)` | Store value to memory address |
| 870 | `0x33e550` | **INT_ADD** | `(unique, 0x100014c0, 8)` | `(unique, 0x100014b8, 8), (const, 0xb, 8)` | Integer addition |
| 871 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5062, 1)` | Store value to memory address |
| 872 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ae, 8), (register, 0x5003, 1)` | Store value to memory address |
| 873 | `0x33e550` | **INT_ADD** | `(unique, 0x100014d8, 8)` | `(unique, 0x100014d0, 8), (const, 0xd, 8)` | Integer addition |
| 874 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5023, 1)` | Store value to memory address |
| 875 | `0x33e550` | **INT_ADD** | `(unique, 0x100014e8, 8)` | `(unique, 0x100014e0, 8), (const, 0xe, 8)` | Integer addition |
| 876 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1)` | Store value to memory address |
| 877 | `0x33e550` | **INT_ADD** | `(unique, 0x100014f8, 8)` | `(unique, 0x100014f0, 8), (const, 0xf, 8)` | Integer addition |
| 878 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5063, 1)` | Store value to memory address |
| 879 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b6, 8), (register, 0x5004, 1)` | Store value to memory address |
| 880 | `0x33e550` | **INT_ADD** | `(unique, 0x10001510, 8)` | `(unique, 0x10001508, 8), (const, 0x11, 8)` | Integer addition |
| 881 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5024, 1)` | Store value to memory address |
| 882 | `0x33e550` | **INT_ADD** | `(unique, 0x10001520, 8)` | `(unique, 0x10001518, 8), (const, 0x12, 8)` | Integer addition |
| 883 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1)` | Store value to memory address |
| 884 | `0x33e550` | **INT_ADD** | `(unique, 0x10001530, 8)` | `(unique, 0x10001528, 8), (const, 0x13, 8)` | Integer addition |
| 885 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5064, 1)` | Store value to memory address |
| 886 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005be, 8), (register, 0x5005, 1)` | Store value to memory address |
| 887 | `0x33e550` | **INT_ADD** | `(unique, 0x10001548, 8)` | `(unique, 0x10001540, 8), (const, 0x15, 8)` | Integer addition |
| 888 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5025, 1)` | Store value to memory address |
| 889 | `0x33e550` | **INT_ADD** | `(unique, 0x10001558, 8)` | `(unique, 0x10001550, 8), (const, 0x16, 8)` | Integer addition |
| 890 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1)` | Store value to memory address |
| 891 | `0x33e550` | **INT_ADD** | `(unique, 0x10001568, 8)` | `(unique, 0x10001560, 8), (const, 0x17, 8)` | Integer addition |
| 892 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5065, 1)` | Store value to memory address |
| 893 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c6, 8), (register, 0x5006, 1)` | Store value to memory address |
| 894 | `0x33e550` | **INT_ADD** | `(unique, 0x10001580, 8)` | `(unique, 0x10001578, 8), (const, 0x19, 8)` | Integer addition |
| 895 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5026, 1)` | Store value to memory address |
| 896 | `0x33e550` | **INT_ADD** | `(unique, 0x10001590, 8)` | `(unique, 0x10001588, 8), (const, 0x1a, 8)` | Integer addition |
| 897 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1)` | Store value to memory address |
| 898 | `0x33e550` | **INT_ADD** | `(unique, 0x100015a0, 8)` | `(unique, 0x10001598, 8), (const, 0x1b, 8)` | Integer addition |
| 899 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5066, 1)` | Store value to memory address |
| 900 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ce, 8), (register, 0x5007, 1)` | Store value to memory address |
| 901 | `0x33e550` | **INT_ADD** | `(unique, 0x100015b8, 8)` | `(unique, 0x100015b0, 8), (const, 0x1d, 8)` | Integer addition |
| 902 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5027, 1)` | Store value to memory address |
| 903 | `0x33e550` | **INT_ADD** | `(unique, 0x100015c8, 8)` | `(unique, 0x100015c0, 8), (const, 0x1e, 8)` | Integer addition |
| 904 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1)` | Store value to memory address |
| 905 | `0x33e550` | **INT_ADD** | `(unique, 0x100015d8, 8)` | `(unique, 0x100015d0, 8), (const, 0x1f, 8)` | Integer addition |
| 906 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5067, 1)` | Store value to memory address |
| 907 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d6, 8), (register, 0x5008, 1)` | Store value to memory address |
| 908 | `0x33e550` | **INT_ADD** | `(unique, 0x100015f0, 8)` | `(unique, 0x100015e8, 8), (const, 0x21, 8)` | Integer addition |
| 909 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5028, 1)` | Store value to memory address |
| 910 | `0x33e550` | **INT_ADD** | `(unique, 0x10001600, 8)` | `(unique, 0x100015f8, 8), (const, 0x22, 8)` | Integer addition |
| 911 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 1)` | Store value to memory address |
| 912 | `0x33e550` | **INT_ADD** | `(unique, 0x10001610, 8)` | `(unique, 0x10001608, 8), (const, 0x23, 8)` | Integer addition |
| 913 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5068, 1)` | Store value to memory address |
| 914 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005de, 8), (register, 0x5009, 1)` | Store value to memory address |
| 915 | `0x33e550` | **INT_ADD** | `(unique, 0x10001628, 8)` | `(unique, 0x10001620, 8), (const, 0x25, 8)` | Integer addition |
| 916 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5029, 1)` | Store value to memory address |
| 917 | `0x33e550` | **INT_ADD** | `(unique, 0x10001638, 8)` | `(unique, 0x10001630, 8), (const, 0x26, 8)` | Integer addition |
| 918 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5049, 1)` | Store value to memory address |
| 919 | `0x33e550` | **INT_ADD** | `(unique, 0x10001648, 8)` | `(unique, 0x10001640, 8), (const, 0x27, 8)` | Integer addition |
| 920 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5069, 1)` | Store value to memory address |
| 921 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e6, 8), (register, 0x500a, 1)` | Store value to memory address |
| 922 | `0x33e550` | **INT_ADD** | `(unique, 0x10001660, 8)` | `(unique, 0x10001658, 8), (const, 0x29, 8)` | Integer addition |
| 923 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502a, 1)` | Store value to memory address |
| 924 | `0x33e550` | **INT_ADD** | `(unique, 0x10001670, 8)` | `(unique, 0x10001668, 8), (const, 0x2a, 8)` | Integer addition |
| 925 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504a, 1)` | Store value to memory address |
| 926 | `0x33e550` | **INT_ADD** | `(unique, 0x10001680, 8)` | `(unique, 0x10001678, 8), (const, 0x2b, 8)` | Integer addition |
| 927 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506a, 1)` | Store value to memory address |
| 928 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ee, 8), (register, 0x500b, 1)` | Store value to memory address |
| 929 | `0x33e550` | **INT_ADD** | `(unique, 0x10001698, 8)` | `(unique, 0x10001690, 8), (const, 0x2d, 8)` | Integer addition |
| 930 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502b, 1)` | Store value to memory address |
| 931 | `0x33e550` | **INT_ADD** | `(unique, 0x100016a8, 8)` | `(unique, 0x100016a0, 8), (const, 0x2e, 8)` | Integer addition |
| 932 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504b, 1)` | Store value to memory address |
| 933 | `0x33e550` | **INT_ADD** | `(unique, 0x100016b8, 8)` | `(unique, 0x100016b0, 8), (const, 0x2f, 8)` | Integer addition |
| 934 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506b, 1)` | Store value to memory address |
| 935 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f6, 8), (register, 0x500c, 1)` | Store value to memory address |
| 936 | `0x33e550` | **INT_ADD** | `(unique, 0x100016d0, 8)` | `(unique, 0x100016c8, 8), (const, 0x31, 8)` | Integer addition |
| 937 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502c, 1)` | Store value to memory address |
| 938 | `0x33e550` | **INT_ADD** | `(unique, 0x100016e0, 8)` | `(unique, 0x100016d8, 8), (const, 0x32, 8)` | Integer addition |
| 939 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 1)` | Store value to memory address |
| 940 | `0x33e550` | **INT_ADD** | `(unique, 0x100016f0, 8)` | `(unique, 0x100016e8, 8), (const, 0x33, 8)` | Integer addition |
| 941 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506c, 1)` | Store value to memory address |
| 942 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fe, 8), (register, 0x500d, 1)` | Store value to memory address |
| 943 | `0x33e550` | **INT_ADD** | `(unique, 0x10001708, 8)` | `(unique, 0x10001700, 8), (const, 0x35, 8)` | Integer addition |
| 944 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502d, 1)` | Store value to memory address |
| 945 | `0x33e550` | **INT_ADD** | `(unique, 0x10001718, 8)` | `(unique, 0x10001710, 8), (const, 0x36, 8)` | Integer addition |
| 946 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504d, 1)` | Store value to memory address |
| 947 | `0x33e550` | **INT_ADD** | `(unique, 0x10001728, 8)` | `(unique, 0x10001720, 8), (const, 0x37, 8)` | Integer addition |
| 948 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506d, 1)` | Store value to memory address |
| 949 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000606, 8), (register, 0x500e, 1)` | Store value to memory address |
| 950 | `0x33e550` | **INT_ADD** | `(unique, 0x10001740, 8)` | `(unique, 0x10001738, 8), (const, 0x39, 8)` | Integer addition |
| 951 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502e, 1)` | Store value to memory address |
| 952 | `0x33e550` | **INT_ADD** | `(unique, 0x10001750, 8)` | `(unique, 0x10001748, 8), (const, 0x3a, 8)` | Integer addition |
| 953 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504e, 1)` | Store value to memory address |
| 954 | `0x33e550` | **INT_ADD** | `(unique, 0x10001760, 8)` | `(unique, 0x10001758, 8), (const, 0x3b, 8)` | Integer addition |
| 955 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506e, 1)` | Store value to memory address |
| 956 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060e, 8), (register, 0x500f, 1)` | Store value to memory address |
| 957 | `0x33e550` | **INT_ADD** | `(unique, 0x10001778, 8)` | `(unique, 0x10001770, 8), (const, 0x3d, 8)` | Integer addition |
| 958 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502f, 1)` | Store value to memory address |
| 959 | `0x33e550` | **INT_ADD** | `(unique, 0x10001788, 8)` | `(unique, 0x10001780, 8), (const, 0x3e, 8)` | Integer addition |
| 960 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504f, 1)` | Store value to memory address |
| 961 | `0x33e550` | **INT_ADD** | `(unique, 0x10001798, 8)` | `(unique, 0x10001790, 8), (const, 0x3f, 8)` | Integer addition |
| 962 | `0x33e550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506f, 1)` | Store value to memory address |
| 963 | `0x33e550` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 964 | `0x33e550` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 965 | `0x33e550` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 966 | `0x33e550` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 967 | `0x33e550` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x40c0, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 968 | `0x33e550` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x40c0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 969 | `0x33e550` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x40c0, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 970 | `0x33e550` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 971 | `0x33e550` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x40c0, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 972 | `0x33e550` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x40c0, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 973 | `0x33e550` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x40c0, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 974 | `0x33e550` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 975 | `0x33e550` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x40c0, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 976 | `0x33e550` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x40c0, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 977 | `0x33e550` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x40c0, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 978 | `0x33e550` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 979 | `0x33e550` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10001440, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x33e550` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10001448, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x33e550` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10001450, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x33e550` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(unique, 0x10001458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x33e550` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x10001490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x33e550` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(unique, 0x100014c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x33e550` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x10001500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x33e550` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0x10001538, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x33e550` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(unique, 0x10001570, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x33e550` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x100015a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x33e550` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x100015e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x33e550` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x10001618, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x33e550` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x10001650, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x33e550` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0x10001688, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x33e550` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x100016c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x33e550` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0x100016f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x33e550` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x10001730, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x33e550` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x10001768, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x33e550` | **PTRSUB** | `(unique, 0x10001438, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 998 | `0x33e550` | **PTRSUB** | `(unique, 0x10001440, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 999 | `0x33e550` | **PTRSUB** | `(unique, 0x10001448, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1000 | `0x33e550` | **PTRSUB** | `(unique, 0x10001450, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1001 | `0x33e550` | **PTRSUB** | `(unique, 0x10001458, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1002 | `0x33e550` | **CAST** | `(unique, 0x10001460, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1003 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001468, 8)` | Type cast without changing bit representation |
| 1004 | `0x33e550` | **CAST** | `(unique, 0x10001470, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1005 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001478, 8)` | Type cast without changing bit representation |
| 1006 | `0x33e550` | **CAST** | `(unique, 0x10001480, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1007 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001488, 8)` | Type cast without changing bit representation |
| 1008 | `0x33e550` | **PTRSUB** | `(unique, 0x10001490, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1009 | `0x33e550` | **CAST** | `(unique, 0x10001498, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1010 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100014a0, 8)` | Type cast without changing bit representation |
| 1011 | `0x33e550` | **CAST** | `(unique, 0x100014a8, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1012 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100014b0, 8)` | Type cast without changing bit representation |
| 1013 | `0x33e550` | **CAST** | `(unique, 0x100014b8, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1014 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100014c0, 8)` | Type cast without changing bit representation |
| 1015 | `0x33e550` | **PTRSUB** | `(unique, 0x100014c8, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1016 | `0x33e550` | **CAST** | `(unique, 0x100014d0, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1017 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100014d8, 8)` | Type cast without changing bit representation |
| 1018 | `0x33e550` | **CAST** | `(unique, 0x100014e0, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1019 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100014e8, 8)` | Type cast without changing bit representation |
| 1020 | `0x33e550` | **CAST** | `(unique, 0x100014f0, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1021 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100014f8, 8)` | Type cast without changing bit representation |
| 1022 | `0x33e550` | **PTRSUB** | `(unique, 0x10001500, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1023 | `0x33e550` | **CAST** | `(unique, 0x10001508, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1024 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001510, 8)` | Type cast without changing bit representation |
| 1025 | `0x33e550` | **CAST** | `(unique, 0x10001518, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1026 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001520, 8)` | Type cast without changing bit representation |
| 1027 | `0x33e550` | **CAST** | `(unique, 0x10001528, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1028 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001530, 8)` | Type cast without changing bit representation |
| 1029 | `0x33e550` | **PTRSUB** | `(unique, 0x10001538, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1030 | `0x33e550` | **CAST** | `(unique, 0x10001540, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1031 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001548, 8)` | Type cast without changing bit representation |
| 1032 | `0x33e550` | **CAST** | `(unique, 0x10001550, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1033 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001558, 8)` | Type cast without changing bit representation |
| 1034 | `0x33e550` | **CAST** | `(unique, 0x10001560, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1035 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001568, 8)` | Type cast without changing bit representation |
| 1036 | `0x33e550` | **PTRSUB** | `(unique, 0x10001570, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1037 | `0x33e550` | **CAST** | `(unique, 0x10001578, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1038 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001580, 8)` | Type cast without changing bit representation |
| 1039 | `0x33e550` | **CAST** | `(unique, 0x10001588, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1040 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001590, 8)` | Type cast without changing bit representation |
| 1041 | `0x33e550` | **CAST** | `(unique, 0x10001598, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1042 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100015a0, 8)` | Type cast without changing bit representation |
| 1043 | `0x33e550` | **PTRSUB** | `(unique, 0x100015a8, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1044 | `0x33e550` | **CAST** | `(unique, 0x100015b0, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1045 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100015b8, 8)` | Type cast without changing bit representation |
| 1046 | `0x33e550` | **CAST** | `(unique, 0x100015c0, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1047 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100015c8, 8)` | Type cast without changing bit representation |
| 1048 | `0x33e550` | **CAST** | `(unique, 0x100015d0, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1049 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100015d8, 8)` | Type cast without changing bit representation |
| 1050 | `0x33e550` | **PTRSUB** | `(unique, 0x100015e0, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1051 | `0x33e550` | **CAST** | `(unique, 0x100015e8, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1052 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100015f0, 8)` | Type cast without changing bit representation |
| 1053 | `0x33e550` | **CAST** | `(unique, 0x100015f8, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1054 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001600, 8)` | Type cast without changing bit representation |
| 1055 | `0x33e550` | **CAST** | `(unique, 0x10001608, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1056 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001610, 8)` | Type cast without changing bit representation |
| 1057 | `0x33e550` | **PTRSUB** | `(unique, 0x10001618, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1058 | `0x33e550` | **CAST** | `(unique, 0x10001620, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1059 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001628, 8)` | Type cast without changing bit representation |
| 1060 | `0x33e550` | **CAST** | `(unique, 0x10001630, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1061 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001638, 8)` | Type cast without changing bit representation |
| 1062 | `0x33e550` | **CAST** | `(unique, 0x10001640, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1063 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001648, 8)` | Type cast without changing bit representation |
| 1064 | `0x33e550` | **PTRSUB** | `(unique, 0x10001650, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1065 | `0x33e550` | **CAST** | `(unique, 0x10001658, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1066 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001660, 8)` | Type cast without changing bit representation |
| 1067 | `0x33e550` | **CAST** | `(unique, 0x10001668, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1068 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001670, 8)` | Type cast without changing bit representation |
| 1069 | `0x33e550` | **CAST** | `(unique, 0x10001678, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1070 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001680, 8)` | Type cast without changing bit representation |
| 1071 | `0x33e550` | **PTRSUB** | `(unique, 0x10001688, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1072 | `0x33e550` | **CAST** | `(unique, 0x10001690, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1073 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001698, 8)` | Type cast without changing bit representation |
| 1074 | `0x33e550` | **CAST** | `(unique, 0x100016a0, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1075 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100016a8, 8)` | Type cast without changing bit representation |
| 1076 | `0x33e550` | **CAST** | `(unique, 0x100016b0, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1077 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100016b8, 8)` | Type cast without changing bit representation |
| 1078 | `0x33e550` | **PTRSUB** | `(unique, 0x100016c0, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1079 | `0x33e550` | **CAST** | `(unique, 0x100016c8, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1080 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100016d0, 8)` | Type cast without changing bit representation |
| 1081 | `0x33e550` | **CAST** | `(unique, 0x100016d8, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1082 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100016e0, 8)` | Type cast without changing bit representation |
| 1083 | `0x33e550` | **CAST** | `(unique, 0x100016e8, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1084 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100016f0, 8)` | Type cast without changing bit representation |
| 1085 | `0x33e550` | **PTRSUB** | `(unique, 0x100016f8, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1086 | `0x33e550` | **CAST** | `(unique, 0x10001700, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1087 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001708, 8)` | Type cast without changing bit representation |
| 1088 | `0x33e550` | **CAST** | `(unique, 0x10001710, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1089 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001718, 8)` | Type cast without changing bit representation |
| 1090 | `0x33e550` | **CAST** | `(unique, 0x10001720, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1091 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001728, 8)` | Type cast without changing bit representation |
| 1092 | `0x33e550` | **PTRSUB** | `(unique, 0x10001730, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1093 | `0x33e550` | **CAST** | `(unique, 0x10001738, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1094 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001740, 8)` | Type cast without changing bit representation |
| 1095 | `0x33e550` | **CAST** | `(unique, 0x10001748, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1096 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001750, 8)` | Type cast without changing bit representation |
| 1097 | `0x33e550` | **CAST** | `(unique, 0x10001758, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1098 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001760, 8)` | Type cast without changing bit representation |
| 1099 | `0x33e550` | **PTRSUB** | `(unique, 0x10001768, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1100 | `0x33e550` | **CAST** | `(unique, 0x10001770, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1101 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001778, 8)` | Type cast without changing bit representation |
| 1102 | `0x33e550` | **CAST** | `(unique, 0x10001780, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1103 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001788, 8)` | Type cast without changing bit representation |
| 1104 | `0x33e550` | **CAST** | `(unique, 0x10001790, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 1105 | `0x33e550` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001798, 8)` | Type cast without changing bit representation |
| 1106 | `0x33e554` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1107 | `0x33e554` | **CBRANCH** | `` | `(ram, 0x33e548, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1108 | `0x33e55c` | **INT_ADD** | `(unique, 0x10000948, 8)` | `(unique, 0x10000940, 8), (const, 0x8, 8)` | Integer addition |
| 1109 | `0x33e55c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1110 | `0x33e55c` | **CAST** | `(unique, 0x10000940, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1111 | `0x33e55c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000948, 8)` | Type cast without changing bit representation |
| 1112 | `0x33e564` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1113 | `0x33e564` | **CBRANCH** | `` | `(ram, 0x33e5d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1114 | `0x33e568` | **INT_ADD** | `(unique, 0x10000958, 8)` | `(unique, 0x10000950, 8), (const, 0x4, 8)` | Integer addition |
| 1115 | `0x33e568` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1116 | `0x33e568` | **CAST** | `(unique, 0x10000950, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1117 | `0x33e568` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000958, 8)` | Type cast without changing bit representation |
| 1118 | `0x33e56c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1119 | `0x33e570` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x33e570` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x33e570` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x48f00, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x33e570` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x33e570` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x33e574` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 1125 | `0x33e574` | **CBRANCH** | `` | `(ram, 0x33e5b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1126 | `0x33e578` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1127 | `0x33e580` | **COPY** | `(unique, 0x100007a6, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1128 | `0x33e580` | **COPY** | `(unique, 0x100007b6, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1129 | `0x33e584` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 1130 | `0x33e584` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100007a6, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x33e584` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100007b6, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x33e584` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x33e588` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 1134 | `0x33e58c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1135 | `0x33e590` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1136 | `0x33e590` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1137 | `0x33e594` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1138 | `0x33e594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1139 | `0x33e598` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1140 | `0x33e598` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1141 | `0x33e59c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1142 | `0x33e5a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1143 | `0x33e5a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1144 | `0x33e5a4` | **INT_ADD** | `(unique, 0x10000968, 8)` | `(unique, 0x10000960, 8), (const, 0x4, 8)` | Integer addition |
| 1145 | `0x33e5a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1146 | `0x33e5a4` | **CAST** | `(unique, 0x10000960, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1147 | `0x33e5a4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000968, 8)` | Type cast without changing bit representation |
| 1148 | `0x33e5a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1149 | `0x33e5b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1150 | `0x33e5b0` | **CBRANCH** | `` | `(ram, 0x33e584, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1151 | `0x33e5b4` | **INT_ADD** | `(unique, 0x10000978, 8)` | `(unique, 0x10000970, 8), (const, 0x8, 8)` | Integer addition |
| 1152 | `0x33e5b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1153 | `0x33e5b4` | **CAST** | `(unique, 0x10000970, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1154 | `0x33e5b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000978, 8)` | Type cast without changing bit representation |
| 1155 | `0x33e5b8` | **INT_ADD** | `(unique, 0x10000988, 8)` | `(unique, 0x10000980, 8), (const, 0x10, 8)` | Integer addition |
| 1156 | `0x33e5b8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1157 | `0x33e5b8` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1158 | `0x33e5b8` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x33e5b8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x33e5b8` | **CAST** | `(unique, 0x10000980, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1161 | `0x33e5b8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000988, 8)` | Type cast without changing bit representation |
| 1162 | `0x33e5bc` | **INT_ADD** | `(unique, 0x10000998, 8)` | `(unique, 0x10000990, 8), (const, 0x24, 8)` | Integer addition |
| 1163 | `0x33e5bc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1164 | `0x33e5bc` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1165 | `0x33e5bc` | **CAST** | `(unique, 0x10000990, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1166 | `0x33e5bc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000998, 8)` | Type cast without changing bit representation |
| 1167 | `0x33e5c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 1168 | `0x33e5c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1169 | `0x33e5cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1170 | `0x33e5d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4060, 4)` | Signed integer less-than (<) |
| 1171 | `0x33e5d0` | **CBRANCH** | `` | `(ram, 0x33e570, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1172 | `0x33e5d8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1173 | `0x33e5e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb90, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x33e5ec` | **COPY** | `(unique, 0x1000077e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1175 | `0x33e5ec` | **COPY** | `(unique, 0x10000796, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 1176 | `0x33e5f0` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x10000616, 8)` | Load value from memory address |
| 1177 | `0x33e5f0` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1178 | `0x33e5f0` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1179 | `0x33e5f0` | **LOAD** | `(register, 0x5001, 1)` | `(const, 0x1b1, 4), (unique, 0x1000062e, 8)` | Load value from memory address |
| 1180 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000bd0, 8)` | `(unique, 0x10000bc8, 8), (const, 0x5, 8)` | Integer addition |
| 1181 | `0x33e5f0` | **LOAD** | `(register, 0x5021, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1182 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000be0, 8)` | `(unique, 0x10000bd8, 8), (const, 0x6, 8)` | Integer addition |
| 1183 | `0x33e5f0` | **LOAD** | `(register, 0x5041, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1184 | `0x33e5f0` | **LOAD** | `(register, 0x5002, 1)` | `(const, 0x1b1, 4), (unique, 0x10000636, 8)` | Load value from memory address |
| 1185 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000bf8, 8)` | `(unique, 0x10000bf0, 8), (const, 0x9, 8)` | Integer addition |
| 1186 | `0x33e5f0` | **LOAD** | `(register, 0x5022, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1187 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000c08, 8)` | `(unique, 0x10000c00, 8), (const, 0xa, 8)` | Integer addition |
| 1188 | `0x33e5f0` | **LOAD** | `(register, 0x5042, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1189 | `0x33e5f0` | **LOAD** | `(register, 0x5003, 1)` | `(const, 0x1b1, 4), (unique, 0x1000063e, 8)` | Load value from memory address |
| 1190 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000c20, 8)` | `(unique, 0x10000c18, 8), (const, 0xd, 8)` | Integer addition |
| 1191 | `0x33e5f0` | **LOAD** | `(register, 0x5023, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1192 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000c30, 8)` | `(unique, 0x10000c28, 8), (const, 0xe, 8)` | Integer addition |
| 1193 | `0x33e5f0` | **LOAD** | `(register, 0x5043, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1194 | `0x33e5f0` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (unique, 0x10000646, 8)` | Load value from memory address |
| 1195 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000c48, 8)` | `(unique, 0x10000c40, 8), (const, 0x11, 8)` | Integer addition |
| 1196 | `0x33e5f0` | **LOAD** | `(register, 0x5024, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1197 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000c58, 8)` | `(unique, 0x10000c50, 8), (const, 0x12, 8)` | Integer addition |
| 1198 | `0x33e5f0` | **LOAD** | `(register, 0x5044, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1199 | `0x33e5f0` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (unique, 0x1000064e, 8)` | Load value from memory address |
| 1200 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000c70, 8)` | `(unique, 0x10000c68, 8), (const, 0x15, 8)` | Integer addition |
| 1201 | `0x33e5f0` | **LOAD** | `(register, 0x5025, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1202 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000c80, 8)` | `(unique, 0x10000c78, 8), (const, 0x16, 8)` | Integer addition |
| 1203 | `0x33e5f0` | **LOAD** | `(register, 0x5045, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1204 | `0x33e5f0` | **LOAD** | `(register, 0x5006, 1)` | `(const, 0x1b1, 4), (unique, 0x10000656, 8)` | Load value from memory address |
| 1205 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000c98, 8)` | `(unique, 0x10000c90, 8), (const, 0x19, 8)` | Integer addition |
| 1206 | `0x33e5f0` | **LOAD** | `(register, 0x5026, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1207 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000ca8, 8)` | `(unique, 0x10000ca0, 8), (const, 0x1a, 8)` | Integer addition |
| 1208 | `0x33e5f0` | **LOAD** | `(register, 0x5046, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1209 | `0x33e5f0` | **LOAD** | `(register, 0x5007, 1)` | `(const, 0x1b1, 4), (unique, 0x1000065e, 8)` | Load value from memory address |
| 1210 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000cc0, 8)` | `(unique, 0x10000cb8, 8), (const, 0x1d, 8)` | Integer addition |
| 1211 | `0x33e5f0` | **LOAD** | `(register, 0x5027, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1212 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000cd0, 8)` | `(unique, 0x10000cc8, 8), (const, 0x1e, 8)` | Integer addition |
| 1213 | `0x33e5f0` | **LOAD** | `(register, 0x5047, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1214 | `0x33e5f0` | **LOAD** | `(register, 0x5008, 1)` | `(const, 0x1b1, 4), (unique, 0x10000666, 8)` | Load value from memory address |
| 1215 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000ce8, 8)` | `(unique, 0x10000ce0, 8), (const, 0x21, 8)` | Integer addition |
| 1216 | `0x33e5f0` | **LOAD** | `(register, 0x5028, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1217 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000cf8, 8)` | `(unique, 0x10000cf0, 8), (const, 0x22, 8)` | Integer addition |
| 1218 | `0x33e5f0` | **LOAD** | `(register, 0x5048, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1219 | `0x33e5f0` | **LOAD** | `(register, 0x5009, 1)` | `(const, 0x1b1, 4), (unique, 0x1000066e, 8)` | Load value from memory address |
| 1220 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000d10, 8)` | `(unique, 0x10000d08, 8), (const, 0x25, 8)` | Integer addition |
| 1221 | `0x33e5f0` | **LOAD** | `(register, 0x5029, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1222 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000d20, 8)` | `(unique, 0x10000d18, 8), (const, 0x26, 8)` | Integer addition |
| 1223 | `0x33e5f0` | **LOAD** | `(register, 0x5049, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1224 | `0x33e5f0` | **LOAD** | `(register, 0x500a, 1)` | `(const, 0x1b1, 4), (unique, 0x10000676, 8)` | Load value from memory address |
| 1225 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000d38, 8)` | `(unique, 0x10000d30, 8), (const, 0x29, 8)` | Integer addition |
| 1226 | `0x33e5f0` | **LOAD** | `(register, 0x502a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1227 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000d48, 8)` | `(unique, 0x10000d40, 8), (const, 0x2a, 8)` | Integer addition |
| 1228 | `0x33e5f0` | **LOAD** | `(register, 0x504a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1229 | `0x33e5f0` | **LOAD** | `(register, 0x500b, 1)` | `(const, 0x1b1, 4), (unique, 0x1000067e, 8)` | Load value from memory address |
| 1230 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000d60, 8)` | `(unique, 0x10000d58, 8), (const, 0x2d, 8)` | Integer addition |
| 1231 | `0x33e5f0` | **LOAD** | `(register, 0x502b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1232 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000d70, 8)` | `(unique, 0x10000d68, 8), (const, 0x2e, 8)` | Integer addition |
| 1233 | `0x33e5f0` | **LOAD** | `(register, 0x504b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1234 | `0x33e5f0` | **LOAD** | `(register, 0x500c, 1)` | `(const, 0x1b1, 4), (unique, 0x10000686, 8)` | Load value from memory address |
| 1235 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000d88, 8)` | `(unique, 0x10000d80, 8), (const, 0x31, 8)` | Integer addition |
| 1236 | `0x33e5f0` | **LOAD** | `(register, 0x502c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1237 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000d98, 8)` | `(unique, 0x10000d90, 8), (const, 0x32, 8)` | Integer addition |
| 1238 | `0x33e5f0` | **LOAD** | `(register, 0x504c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1239 | `0x33e5f0` | **LOAD** | `(register, 0x500d, 1)` | `(const, 0x1b1, 4), (unique, 0x1000068e, 8)` | Load value from memory address |
| 1240 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000db0, 8)` | `(unique, 0x10000da8, 8), (const, 0x35, 8)` | Integer addition |
| 1241 | `0x33e5f0` | **LOAD** | `(register, 0x502d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1242 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000dc0, 8)` | `(unique, 0x10000db8, 8), (const, 0x36, 8)` | Integer addition |
| 1243 | `0x33e5f0` | **LOAD** | `(register, 0x504d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1244 | `0x33e5f0` | **LOAD** | `(register, 0x500e, 1)` | `(const, 0x1b1, 4), (unique, 0x10000696, 8)` | Load value from memory address |
| 1245 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000dd8, 8)` | `(unique, 0x10000dd0, 8), (const, 0x39, 8)` | Integer addition |
| 1246 | `0x33e5f0` | **LOAD** | `(register, 0x502e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1247 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000de8, 8)` | `(unique, 0x10000de0, 8), (const, 0x3a, 8)` | Integer addition |
| 1248 | `0x33e5f0` | **LOAD** | `(register, 0x504e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1249 | `0x33e5f0` | **LOAD** | `(register, 0x500f, 1)` | `(const, 0x1b1, 4), (unique, 0x1000069e, 8)` | Load value from memory address |
| 1250 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000e00, 8)` | `(unique, 0x10000df8, 8), (const, 0x3d, 8)` | Integer addition |
| 1251 | `0x33e5f0` | **LOAD** | `(register, 0x502f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1252 | `0x33e5f0` | **INT_ADD** | `(unique, 0x10000e10, 8)` | `(unique, 0x10000e08, 8), (const, 0x3e, 8)` | Integer addition |
| 1253 | `0x33e5f0` | **LOAD** | `(register, 0x504f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1254 | `0x33e5f0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x33e5f0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000077e, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x33e5f0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000796, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x33e5f0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1258 | `0x33e5f0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1259 | `0x33e5f0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1260 | `0x33e5f0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1261 | `0x33e5f0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1262 | `0x33e5f0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1263 | `0x33e5f0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1264 | `0x33e5f0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1265 | `0x33e5f0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1266 | `0x33e5f0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1267 | `0x33e5f0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1268 | `0x33e5f0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1269 | `0x33e5f0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1270 | `0x33e5f0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1271 | `0x33e5f0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1272 | `0x33e5f0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1273 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x10000ba8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x33e5f0` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000bb0, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x33e5f0` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000bb8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x33e5f0` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0x10000bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x10000be8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x33e5f0` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0x10000c10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(unique, 0x10000c38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x33e5f0` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x10000c60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x10000c88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x33e5f0` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0x10000cb0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1283 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x10000cd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x33e5f0` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x10000d00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x10000d28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x33e5f0` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(unique, 0x10000d50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(unique, 0x10000d78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x33e5f0` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(unique, 0x10000da0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000696, 8)` | `(unique, 0x10000dc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x33e5f0` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(unique, 0x10000df0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000ba8, 8)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1292 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000bb0, 8)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1293 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000bb8, 8)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1294 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000bc0, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1295 | `0x33e5f0` | **CAST** | `(unique, 0x10000bc8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1296 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000bd0, 8)` | Type cast without changing bit representation |
| 1297 | `0x33e5f0` | **CAST** | `(unique, 0x10000bd8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1298 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000be0, 8)` | Type cast without changing bit representation |
| 1299 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000be8, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1300 | `0x33e5f0` | **CAST** | `(unique, 0x10000bf0, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1301 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000bf8, 8)` | Type cast without changing bit representation |
| 1302 | `0x33e5f0` | **CAST** | `(unique, 0x10000c00, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1303 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000c08, 8)` | Type cast without changing bit representation |
| 1304 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000c10, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1305 | `0x33e5f0` | **CAST** | `(unique, 0x10000c18, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1306 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000c20, 8)` | Type cast without changing bit representation |
| 1307 | `0x33e5f0` | **CAST** | `(unique, 0x10000c28, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1308 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000c30, 8)` | Type cast without changing bit representation |
| 1309 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000c38, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1310 | `0x33e5f0` | **CAST** | `(unique, 0x10000c40, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1311 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000c48, 8)` | Type cast without changing bit representation |
| 1312 | `0x33e5f0` | **CAST** | `(unique, 0x10000c50, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1313 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000c58, 8)` | Type cast without changing bit representation |
| 1314 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000c60, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1315 | `0x33e5f0` | **CAST** | `(unique, 0x10000c68, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1316 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000c70, 8)` | Type cast without changing bit representation |
| 1317 | `0x33e5f0` | **CAST** | `(unique, 0x10000c78, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1318 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000c80, 8)` | Type cast without changing bit representation |
| 1319 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000c88, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1320 | `0x33e5f0` | **CAST** | `(unique, 0x10000c90, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1321 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000c98, 8)` | Type cast without changing bit representation |
| 1322 | `0x33e5f0` | **CAST** | `(unique, 0x10000ca0, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1323 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000ca8, 8)` | Type cast without changing bit representation |
| 1324 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000cb0, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1325 | `0x33e5f0` | **CAST** | `(unique, 0x10000cb8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1326 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000cc0, 8)` | Type cast without changing bit representation |
| 1327 | `0x33e5f0` | **CAST** | `(unique, 0x10000cc8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1328 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000cd0, 8)` | Type cast without changing bit representation |
| 1329 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000cd8, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1330 | `0x33e5f0` | **CAST** | `(unique, 0x10000ce0, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1331 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000ce8, 8)` | Type cast without changing bit representation |
| 1332 | `0x33e5f0` | **CAST** | `(unique, 0x10000cf0, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1333 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000cf8, 8)` | Type cast without changing bit representation |
| 1334 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000d00, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1335 | `0x33e5f0` | **CAST** | `(unique, 0x10000d08, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1336 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000d10, 8)` | Type cast without changing bit representation |
| 1337 | `0x33e5f0` | **CAST** | `(unique, 0x10000d18, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1338 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000d20, 8)` | Type cast without changing bit representation |
| 1339 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000d28, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1340 | `0x33e5f0` | **CAST** | `(unique, 0x10000d30, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1341 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000d38, 8)` | Type cast without changing bit representation |
| 1342 | `0x33e5f0` | **CAST** | `(unique, 0x10000d40, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1343 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000d48, 8)` | Type cast without changing bit representation |
| 1344 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000d50, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1345 | `0x33e5f0` | **CAST** | `(unique, 0x10000d58, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1346 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000d60, 8)` | Type cast without changing bit representation |
| 1347 | `0x33e5f0` | **CAST** | `(unique, 0x10000d68, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1348 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000d70, 8)` | Type cast without changing bit representation |
| 1349 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000d78, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1350 | `0x33e5f0` | **CAST** | `(unique, 0x10000d80, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1351 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000d88, 8)` | Type cast without changing bit representation |
| 1352 | `0x33e5f0` | **CAST** | `(unique, 0x10000d90, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1353 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000d98, 8)` | Type cast without changing bit representation |
| 1354 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000da0, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1355 | `0x33e5f0` | **CAST** | `(unique, 0x10000da8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1356 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000db0, 8)` | Type cast without changing bit representation |
| 1357 | `0x33e5f0` | **CAST** | `(unique, 0x10000db8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1358 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000dc0, 8)` | Type cast without changing bit representation |
| 1359 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000dc8, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1360 | `0x33e5f0` | **CAST** | `(unique, 0x10000dd0, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1361 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000dd8, 8)` | Type cast without changing bit representation |
| 1362 | `0x33e5f0` | **CAST** | `(unique, 0x10000de0, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1363 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000de8, 8)` | Type cast without changing bit representation |
| 1364 | `0x33e5f0` | **PTRSUB** | `(unique, 0x10000df0, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1365 | `0x33e5f0` | **CAST** | `(unique, 0x10000df8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1366 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000e00, 8)` | Type cast without changing bit representation |
| 1367 | `0x33e5f0` | **CAST** | `(unique, 0x10000e08, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1368 | `0x33e5f0` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000e10, 8)` | Type cast without changing bit representation |
| 1369 | `0x33e5f4` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 1370 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e18, 8), (register, 0x5000, 1)` | Store value to memory address |
| 1371 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5020, 1)` | Store value to memory address |
| 1372 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5040, 1)` | Store value to memory address |
| 1373 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1)` | Store value to memory address |
| 1374 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006be, 8), (register, 0x5021, 1)` | Store value to memory address |
| 1375 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000e48, 8)` | `(unique, 0x10000e40, 8), (const, 0x5, 8)` | Integer addition |
| 1376 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1)` | Store value to memory address |
| 1377 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000e58, 8)` | `(unique, 0x10000e50, 8), (const, 0x6, 8)` | Integer addition |
| 1378 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1)` | Store value to memory address |
| 1379 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000e68, 8)` | `(unique, 0x10000e60, 8), (const, 0x7, 8)` | Integer addition |
| 1380 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5022, 1)` | Store value to memory address |
| 1381 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c6, 8), (register, 0x5042, 1)` | Store value to memory address |
| 1382 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000e80, 8)` | `(unique, 0x10000e78, 8), (const, 0x9, 8)` | Integer addition |
| 1383 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1)` | Store value to memory address |
| 1384 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000e90, 8)` | `(unique, 0x10000e88, 8), (const, 0xa, 8)` | Integer addition |
| 1385 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5023, 1)` | Store value to memory address |
| 1386 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000ea0, 8)` | `(unique, 0x10000e98, 8), (const, 0xb, 8)` | Integer addition |
| 1387 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1)` | Store value to memory address |
| 1388 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ce, 8), (register, 0x5004, 1)` | Store value to memory address |
| 1389 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000eb8, 8)` | `(unique, 0x10000eb0, 8), (const, 0xd, 8)` | Integer addition |
| 1390 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5024, 1)` | Store value to memory address |
| 1391 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000ec8, 8)` | `(unique, 0x10000ec0, 8), (const, 0xe, 8)` | Integer addition |
| 1392 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1)` | Store value to memory address |
| 1393 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000ed8, 8)` | `(unique, 0x10000ed0, 8), (const, 0xf, 8)` | Integer addition |
| 1394 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1)` | Store value to memory address |
| 1395 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d6, 8), (register, 0x5025, 1)` | Store value to memory address |
| 1396 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000ef0, 8)` | `(unique, 0x10000ee8, 8), (const, 0x11, 8)` | Integer addition |
| 1397 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1)` | Store value to memory address |
| 1398 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000f00, 8)` | `(unique, 0x10000ef8, 8), (const, 0x12, 8)` | Integer addition |
| 1399 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1)` | Store value to memory address |
| 1400 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000f10, 8)` | `(unique, 0x10000f08, 8), (const, 0x13, 8)` | Integer addition |
| 1401 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5026, 1)` | Store value to memory address |
| 1402 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006de, 8), (register, 0x5046, 1)` | Store value to memory address |
| 1403 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000f28, 8)` | `(unique, 0x10000f20, 8), (const, 0x15, 8)` | Integer addition |
| 1404 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1)` | Store value to memory address |
| 1405 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000f38, 8)` | `(unique, 0x10000f30, 8), (const, 0x16, 8)` | Integer addition |
| 1406 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5027, 1)` | Store value to memory address |
| 1407 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000f48, 8)` | `(unique, 0x10000f40, 8), (const, 0x17, 8)` | Integer addition |
| 1408 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1)` | Store value to memory address |
| 1409 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006e6, 8), (register, 0x5008, 1)` | Store value to memory address |
| 1410 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000f60, 8)` | `(unique, 0x10000f58, 8), (const, 0x19, 8)` | Integer addition |
| 1411 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5028, 1)` | Store value to memory address |
| 1412 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000f70, 8)` | `(unique, 0x10000f68, 8), (const, 0x1a, 8)` | Integer addition |
| 1413 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 1)` | Store value to memory address |
| 1414 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000f80, 8)` | `(unique, 0x10000f78, 8), (const, 0x1b, 8)` | Integer addition |
| 1415 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1)` | Store value to memory address |
| 1416 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ee, 8), (register, 0x5029, 1)` | Store value to memory address |
| 1417 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000f98, 8)` | `(unique, 0x10000f90, 8), (const, 0x1d, 8)` | Integer addition |
| 1418 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5049, 1)` | Store value to memory address |
| 1419 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000fa8, 8)` | `(unique, 0x10000fa0, 8), (const, 0x1e, 8)` | Integer addition |
| 1420 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1)` | Store value to memory address |
| 1421 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000fb8, 8)` | `(unique, 0x10000fb0, 8), (const, 0x1f, 8)` | Integer addition |
| 1422 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502a, 1)` | Store value to memory address |
| 1423 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f6, 8), (register, 0x504a, 1)` | Store value to memory address |
| 1424 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000fd0, 8)` | `(unique, 0x10000fc8, 8), (const, 0x21, 8)` | Integer addition |
| 1425 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1)` | Store value to memory address |
| 1426 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000fe0, 8)` | `(unique, 0x10000fd8, 8), (const, 0x22, 8)` | Integer addition |
| 1427 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502b, 1)` | Store value to memory address |
| 1428 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10000ff0, 8)` | `(unique, 0x10000fe8, 8), (const, 0x23, 8)` | Integer addition |
| 1429 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504b, 1)` | Store value to memory address |
| 1430 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006fe, 8), (register, 0x500c, 1)` | Store value to memory address |
| 1431 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10001008, 8)` | `(unique, 0x10001000, 8), (const, 0x25, 8)` | Integer addition |
| 1432 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502c, 1)` | Store value to memory address |
| 1433 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10001018, 8)` | `(unique, 0x10001010, 8), (const, 0x26, 8)` | Integer addition |
| 1434 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 1)` | Store value to memory address |
| 1435 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10001028, 8)` | `(unique, 0x10001020, 8), (const, 0x27, 8)` | Integer addition |
| 1436 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1)` | Store value to memory address |
| 1437 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000706, 8), (register, 0x502d, 1)` | Store value to memory address |
| 1438 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10001040, 8)` | `(unique, 0x10001038, 8), (const, 0x29, 8)` | Integer addition |
| 1439 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504d, 1)` | Store value to memory address |
| 1440 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10001050, 8)` | `(unique, 0x10001048, 8), (const, 0x2a, 8)` | Integer addition |
| 1441 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1)` | Store value to memory address |
| 1442 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10001060, 8)` | `(unique, 0x10001058, 8), (const, 0x2b, 8)` | Integer addition |
| 1443 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502e, 1)` | Store value to memory address |
| 1444 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000070e, 8), (register, 0x504e, 1)` | Store value to memory address |
| 1445 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10001078, 8)` | `(unique, 0x10001070, 8), (const, 0x2d, 8)` | Integer addition |
| 1446 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1)` | Store value to memory address |
| 1447 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10001088, 8)` | `(unique, 0x10001080, 8), (const, 0x2e, 8)` | Integer addition |
| 1448 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502f, 1)` | Store value to memory address |
| 1449 | `0x33e5f8` | **INT_ADD** | `(unique, 0x10001098, 8)` | `(unique, 0x10001090, 8), (const, 0x2f, 8)` | Integer addition |
| 1450 | `0x33e5f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504f, 1)` | Store value to memory address |
| 1451 | `0x33e5f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1452 | `0x33e5f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1453 | `0x33e5f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1454 | `0x33e5f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1455 | `0x33e5f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1456 | `0x33e5f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1457 | `0x33e5f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1458 | `0x33e5f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1459 | `0x33e5f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1460 | `0x33e5f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1461 | `0x33e5f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1462 | `0x33e5f8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1463 | `0x33e5f8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000e20, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x33e5f8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000e28, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x33e5f8` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000e30, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x33e5f8` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(unique, 0x10000e38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x33e5f8` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x10000e70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x33e5f8` | **PTRSUB** | `(unique, 0x100006ce, 8)` | `(unique, 0x10000ea8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x33e5f8` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(unique, 0x10000ee0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1470 | `0x33e5f8` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x10000f18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x33e5f8` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(unique, 0x10000f50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x33e5f8` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0x10000f88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x33e5f8` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(unique, 0x10000fc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x33e5f8` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(unique, 0x10000ff8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x33e5f8` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(unique, 0x10001030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x33e5f8` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x10001068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1477 | `0x33e5f8` | **PTRSUB** | `(unique, 0x10000e18, 8)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1478 | `0x33e5f8` | **PTRSUB** | `(unique, 0x10000e20, 8)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1479 | `0x33e5f8` | **PTRSUB** | `(unique, 0x10000e28, 8)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1480 | `0x33e5f8` | **PTRSUB** | `(unique, 0x10000e30, 8)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1481 | `0x33e5f8` | **PTRSUB** | `(unique, 0x10000e38, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1482 | `0x33e5f8` | **CAST** | `(unique, 0x10000e40, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1483 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000e48, 8)` | Type cast without changing bit representation |
| 1484 | `0x33e5f8` | **CAST** | `(unique, 0x10000e50, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1485 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000e58, 8)` | Type cast without changing bit representation |
| 1486 | `0x33e5f8` | **CAST** | `(unique, 0x10000e60, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1487 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000e68, 8)` | Type cast without changing bit representation |
| 1488 | `0x33e5f8` | **PTRSUB** | `(unique, 0x10000e70, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1489 | `0x33e5f8` | **CAST** | `(unique, 0x10000e78, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1490 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000e80, 8)` | Type cast without changing bit representation |
| 1491 | `0x33e5f8` | **CAST** | `(unique, 0x10000e88, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1492 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000e90, 8)` | Type cast without changing bit representation |
| 1493 | `0x33e5f8` | **CAST** | `(unique, 0x10000e98, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1494 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000ea0, 8)` | Type cast without changing bit representation |
| 1495 | `0x33e5f8` | **PTRSUB** | `(unique, 0x10000ea8, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1496 | `0x33e5f8` | **CAST** | `(unique, 0x10000eb0, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1497 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000eb8, 8)` | Type cast without changing bit representation |
| 1498 | `0x33e5f8` | **CAST** | `(unique, 0x10000ec0, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1499 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000ec8, 8)` | Type cast without changing bit representation |
| 1500 | `0x33e5f8` | **CAST** | `(unique, 0x10000ed0, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1501 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000ed8, 8)` | Type cast without changing bit representation |
| 1502 | `0x33e5f8` | **PTRSUB** | `(unique, 0x10000ee0, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1503 | `0x33e5f8` | **CAST** | `(unique, 0x10000ee8, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1504 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000ef0, 8)` | Type cast without changing bit representation |
| 1505 | `0x33e5f8` | **CAST** | `(unique, 0x10000ef8, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1506 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000f00, 8)` | Type cast without changing bit representation |
| 1507 | `0x33e5f8` | **CAST** | `(unique, 0x10000f08, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1508 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000f10, 8)` | Type cast without changing bit representation |
| 1509 | `0x33e5f8` | **PTRSUB** | `(unique, 0x10000f18, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1510 | `0x33e5f8` | **CAST** | `(unique, 0x10000f20, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1511 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000f28, 8)` | Type cast without changing bit representation |
| 1512 | `0x33e5f8` | **CAST** | `(unique, 0x10000f30, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1513 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000f38, 8)` | Type cast without changing bit representation |
| 1514 | `0x33e5f8` | **CAST** | `(unique, 0x10000f40, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1515 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000f48, 8)` | Type cast without changing bit representation |
| 1516 | `0x33e5f8` | **PTRSUB** | `(unique, 0x10000f50, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1517 | `0x33e5f8` | **CAST** | `(unique, 0x10000f58, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1518 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000f60, 8)` | Type cast without changing bit representation |
| 1519 | `0x33e5f8` | **CAST** | `(unique, 0x10000f68, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1520 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000f70, 8)` | Type cast without changing bit representation |
| 1521 | `0x33e5f8` | **CAST** | `(unique, 0x10000f78, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1522 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000f80, 8)` | Type cast without changing bit representation |
| 1523 | `0x33e5f8` | **PTRSUB** | `(unique, 0x10000f88, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1524 | `0x33e5f8` | **CAST** | `(unique, 0x10000f90, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1525 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000f98, 8)` | Type cast without changing bit representation |
| 1526 | `0x33e5f8` | **CAST** | `(unique, 0x10000fa0, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1527 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000fa8, 8)` | Type cast without changing bit representation |
| 1528 | `0x33e5f8` | **CAST** | `(unique, 0x10000fb0, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1529 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000fb8, 8)` | Type cast without changing bit representation |
| 1530 | `0x33e5f8` | **PTRSUB** | `(unique, 0x10000fc0, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1531 | `0x33e5f8` | **CAST** | `(unique, 0x10000fc8, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1532 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000fd0, 8)` | Type cast without changing bit representation |
| 1533 | `0x33e5f8` | **CAST** | `(unique, 0x10000fd8, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1534 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000fe0, 8)` | Type cast without changing bit representation |
| 1535 | `0x33e5f8` | **CAST** | `(unique, 0x10000fe8, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1536 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10000ff0, 8)` | Type cast without changing bit representation |
| 1537 | `0x33e5f8` | **PTRSUB** | `(unique, 0x10000ff8, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1538 | `0x33e5f8` | **CAST** | `(unique, 0x10001000, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1539 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001008, 8)` | Type cast without changing bit representation |
| 1540 | `0x33e5f8` | **CAST** | `(unique, 0x10001010, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1541 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001018, 8)` | Type cast without changing bit representation |
| 1542 | `0x33e5f8` | **CAST** | `(unique, 0x10001020, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1543 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001028, 8)` | Type cast without changing bit representation |
| 1544 | `0x33e5f8` | **PTRSUB** | `(unique, 0x10001030, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1545 | `0x33e5f8` | **CAST** | `(unique, 0x10001038, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1546 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001040, 8)` | Type cast without changing bit representation |
| 1547 | `0x33e5f8` | **CAST** | `(unique, 0x10001048, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1548 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001050, 8)` | Type cast without changing bit representation |
| 1549 | `0x33e5f8` | **CAST** | `(unique, 0x10001058, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1550 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001060, 8)` | Type cast without changing bit representation |
| 1551 | `0x33e5f8` | **PTRSUB** | `(unique, 0x10001068, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1552 | `0x33e5f8` | **CAST** | `(unique, 0x10001070, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1553 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001078, 8)` | Type cast without changing bit representation |
| 1554 | `0x33e5f8` | **CAST** | `(unique, 0x10001080, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1555 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001088, 8)` | Type cast without changing bit representation |
| 1556 | `0x33e5f8` | **CAST** | `(unique, 0x10001090, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1557 | `0x33e5f8` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001098, 8)` | Type cast without changing bit representation |
| 1558 | `0x33e5fc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1559 | `0x33e5fc` | **CBRANCH** | `` | `(ram, 0x33e5f0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1560 | `0x33e600` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x33e600` | **INT_MULT** | `(unique, 0x100001af, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer multiplication |
| 1562 | `0x33e60c` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb90, 8)` | Pointer subtraction or struct field offset access |
| 1563 | `0x33e60c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000044f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1564 | `0x33e610` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100010a0, 8), (unique, 0x1000043f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1565 | `0x33e610` | **INT_ADD** | `(unique, 0x1000043f, 8)` | `(unique, 0x100001af, 8), (const, 0x2, 8)` | Integer addition |
| 1566 | `0x33e610` | **PTRSUB** | `(unique, 0x100010a0, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1567 | `0x33e614` | **INT_OR** | `(unique, 0x100010b0, 8)` | `(unique, 0x100010a8, 8), (const, 0x1, 8)` | Bitwise OR |
| 1568 | `0x33e614` | **COPY** | `(unique, 0x1000076e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1569 | `0x33e614` | **CAST** | `(unique, 0x100010a8, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1570 | `0x33e614` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x100010b0, 8)` | Type cast without changing bit representation |
| 1571 | `0x33e618` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1572 | `0x33e618` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1573 | `0x33e618` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x33e618` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000076e, 8), (unique, 0x10000776, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x33e618` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x33e61c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1577 | `0x33e624` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1578 | `0x33e624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 1579 | `0x33e628` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 1580 | `0x33e62c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1581 | `0x33e62c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1582 | `0x33e630` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1583 | `0x33e630` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1584 | `0x33e634` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1585 | `0x33e638` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1586 | `0x33e638` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1587 | `0x33e63c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100010b8, 8)` | Signed integer less-than (<) |
| 1588 | `0x33e63c` | **CBRANCH** | `` | `(ram, 0x33e618, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1589 | `0x33e63c` | **COPY** | `(unique, 0x10000776, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1590 | `0x33e63c` | **CAST** | `(unique, 0x100010b8, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1591 | `0x33e640` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1592 | `0x33e644` | **CALL** | `` | `(ram, 0x31dc30, 8), (register, 0x4000, 8)` | Direct function call |
| 1593 | `0x33e644` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x33e644` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x33e644` | **INDIRECT** | `(stack, 0xfffffffffffffb90, 4)` | `(stack, 0xfffffffffffffb90, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x33e644` | **INDIRECT** | `(stack, 0xfffffffffffffb94, 4)` | `(stack, 0xfffffffffffffb94, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x33e650` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000495, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1598 | `0x33e650` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(unique, 0x10000499, 4), (stack, 0xfffffffffffffb88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x33e650` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb8c, 4)` | `(unique, 0x1000049d, 4), (stack, 0xfffffffffffffb8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x33e650` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb90, 4)` | `(unique, 0x100004a1, 4), (stack, 0xfffffffffffffb90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x33e650` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb94, 4)` | `(unique, 0x100004a5, 4), (stack, 0xfffffffffffffb94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x33e654` | **CALL** | `` | `(ram, 0x32df60, 8), (register, 0x4000, 8)` | Direct function call |
| 1603 | `0x33e654` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x33e654` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x33e654` | **INDIRECT** | `(stack, 0xfffffffffffffb90, 4)` | `(stack, 0xfffffffffffffb90, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x33e654` | **INDIRECT** | `(stack, 0xfffffffffffffb94, 4)` | `(stack, 0xfffffffffffffb94, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x33e660` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4000, 8)` | Direct function call |
| 1608 | `0x33e660` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(unique, 0x10000723, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x33e660` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(unique, 0x10000727, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x33e660` | **INDIRECT** | `(stack, 0xfffffffffffffb90, 4)` | `(unique, 0x1000072b, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x33e660` | **INDIRECT** | `(stack, 0xfffffffffffffb94, 4)` | `(unique, 0x1000072f, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x33e680` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1613 | `0x33e680` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x1000071f, 4)` | Direct copy/assignment of a value |
| 1614 | `0x33e680` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1615 | `0x33e680` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 43 | 5423 | 5380 |
| pbVar3 | (unique, 0xe300, 8) | ? | — | 1549 | 7544 | 5995 |
| pbVar3 | (unique, 0xe300, 8) | ? | — | 1372 | 7558 | 6186 |
| puVar2 | (unique, 0xbc00, 8) | ? | — | 1868 | 1869 | 1 |
| puVar2 | (unique, 0xbc00, 8) | ? | — | 1737 | 1738 | 1 |
| pRVar1 | (unique, 0xbc00, 8) | ? | — | 778 | 779 | 1 |
| pRVar1 | (unique, 0xbc00, 8) | ? | — | 286 | 287 | 1 |
| puVar11 | (unique, 0x23700, 8) | ? | — | 1590 | 3627 | 2037 |
| puVar11 | (unique, 0x23700, 8) | ? | — | 1419 | 3624 | 2205 |
| puVar11 | (unique, 0x24100, 8) | ? | — | 1806 | 3272 | 1466 |
| puVar11 | (unique, 0x24100, 8) | ? | — | 1937 | 3275 | 1338 |
| puVar11 | (unique, 0x100007be, 8) | ? | — | 3624 | 7522 | 3898 |
| puVar11 | (unique, 0x100007c6, 8) | ? | — | 3627 | 7523 | 3896 |
| puVar11 | (register, 0x4040, 8) | ? | — | 1937 | 7519 | 5582 |
| puVar11 | (register, 0x4040, 8) | ? | — | 1806 | 7518 | 5712 |
| puVar11 | (register, 0x4040, 8) | ? | — | 1648 | 3275 | 1627 |
| puVar11 | (register, 0x4070, 8) | ? | — | 1571 | 3627 | 2056 |
| puVar11 | (register, 0x4070, 8) | ? | — | 1394 | 3624 | 2230 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 1208 | 3323 | 2115 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 1082 | 3319 | 2237 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 756 | 3274 | 2518 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 258 | 3268 | 3010 |
| lVar10 | (unique, 0x24100, 8) | ? | — | 1462 | 3278 | 1816 |
| lVar10 | (unique, 0x24100, 8) | ? | — | 1633 | 3280 | 1647 |
| lVar10 | (unique, 0x48400, 8) | ? | — | 1302 | 3280 | 1978 |
| lVar10 | (register, 0x4040, 8) | ? | — | 1548 | 3280 | 1732 |
| lVar10 | (register, 0x4040, 8) | ? | — | 1371 | 3278 | 1907 |
| lVar10 | (register, 0x4040, 8) | ? | — | 756 | 3274 | 2518 |
| lVar10 | (register, 0x4040, 8) | ? | — | 3271 | 7487 | 4216 |
| lVar10 | (register, 0x4040, 8) | ? | — | 656 | 7514 | 6858 |
| lVar10 | (register, 0x4040, 8) | ? | — | 710 | 3271 | 2561 |
| lVar10 | (register, 0x4040, 8) | ? | — | 258 | 3268 | 3010 |
| lVar10 | (register, 0x4040, 8) | ? | — | 243 | 3268 | 3025 |
| lVar10 | (register, 0x4048, 8) | ? | — | 1208 | 3323 | 2115 |
| lVar10 | (register, 0x4048, 8) | ? | — | 1195 | 3323 | 2128 |
| lVar10 | (register, 0x4048, 8) | ? | — | 1082 | 3319 | 2237 |
| lVar10 | (register, 0x4048, 8) | ? | — | 1062 | 3319 | 2257 |
| __src | (register, 0x4008, 8) | ? | — | 1035 | 1171 | 136 |
| pRVar9 | (unique, 0x23700, 8) | ? | — | 784 | 3370 | 2586 |
| pRVar9 | (unique, 0x23700, 8) | ? | — | 292 | 3364 | 3072 |
| pRVar9 | (unique, 0x24100, 8) | ? | — | 1075 | 1154 | 79 |
| pRVar9 | (unique, 0x100004ee, 8) | ? | — | 369 | 7418 | 7049 |
| pRVar9 | (unique, 0x10000616, 8) | ? | — | 804 | 7455 | 6651 |
| pRVar9 | (unique, 0x10000786, 8) | ? | — | 3377 | 7515 | 4138 |
| pRVar9 | (unique, 0x1000078e, 8) | ? | — | 3377 | 7516 | 4139 |
| pRVar9 | (register, 0x4000, 8) | ? | — | 56 | 57 | 1 |
| pRVar9 | (register, 0x4050, 8) | ? | — | 1228 | 3377 | 2149 |
| pRVar9 | (register, 0x4050, 8) | ? | — | 750 | 3370 | 2620 |
| pRVar9 | (register, 0x4050, 8) | ? | — | 3370 | 7810 | 4440 |
| pRVar9 | (register, 0x4050, 8) | ? | — | 252 | 3364 | 3112 |
| pRVar9 | (register, 0x4050, 8) | ? | — | 3364 | 8034 | 4670 |
| bVar8 | (unique, 0x100007ce, 1) | ? | — | 5421 | 7524 | 2103 |
| bVar8 | (unique, 0x100007cf, 1) | ? | — | 5421 | 7525 | 2104 |
| bVar8 | (register, 0x108, 1) | ? | — | 124 | 5421 | 5297 |
| bVar7 | (register, 0x108, 1) | ? | — | 100 | 111 | 11 |
| uVar6 | (unique, 0x4a500, 2) | ? | — | 40 | 5411 | 5371 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 67 | 7292 | 7225 |
| bVar5 | (unique, 0x100001ca, 1) | ? | — | 1316 | 7297 | 5981 |
| bVar5 | (unique, 0x100001cb, 1) | ? | — | 1658 | 7298 | 5640 |
| RVar34 | (register, 0x5009, 1) | ? | — | 876 | 989 | 113 |
| RVar34 | (register, 0x5009, 1) | ? | — | 441 | 572 | 131 |
| RVar33 | (register, 0x5008, 1) | ? | — | 868 | 983 | 115 |
| RVar33 | (register, 0x5008, 1) | ? | — | 433 | 564 | 131 |
| RVar32 | (register, 0x5007, 1) | ? | — | 860 | 977 | 117 |
| RVar32 | (register, 0x5007, 1) | ? | — | 425 | 556 | 131 |
| RVar31 | (register, 0x5006, 1) | ? | — | 852 | 971 | 119 |
| RVar31 | (register, 0x5006, 1) | ? | — | 417 | 548 | 131 |
| RVar30 | (register, 0x5005, 1) | ? | — | 844 | 965 | 121 |
| RVar30 | (register, 0x5005, 1) | ? | — | 409 | 540 | 131 |
| RVar29 | (register, 0x5004, 1) | ? | — | 836 | 959 | 123 |
| RVar29 | (register, 0x5004, 1) | ? | — | 401 | 532 | 131 |
| RVar28 | (register, 0x5003, 1) | ? | — | 828 | 953 | 125 |
| RVar28 | (register, 0x5003, 1) | ? | — | 393 | 524 | 131 |
| RVar27 | (register, 0x5002, 1) | ? | — | 820 | 947 | 127 |
| RVar27 | (register, 0x5002, 1) | ? | — | 385 | 516 | 131 |
| local_478 | (unique, 0x10000499, 4) | ? | — | 5553 | 7490 | 1937 |
| local_478 | (unique, 0x10000723, 4) | ? | — | 5438 | 7490 | 2052 |
| local_478 | (stack, 0xfffffffffffffb88, 4) | ? | — | 5425 | 5557 | 132 |
| local_478 | (stack, 0xfffffffffffffb88, 4) | ? | — | 5425 | 5557 | 132 |
| local_478 | (stack, 0xfffffffffffffb88, 4) | ? | — | 5426 | 7490 | 2064 |
| local_478 | (stack, 0xfffffffffffffb88, 4) | ? | — | 5430 | 5431 | 1 |
| local_478 | (stack, 0xfffffffffffffb88, 4) | ? | — | 5431 | 5432 | 1 |
| local_478 | (stack, 0xfffffffffffffb88, 4) | ? | — | 5432 | 5433 | 1 |
| local_478 | (stack, 0xfffffffffffffb88, 4) | ? | — | 5433 | 5436 | 3 |
| local_478 | (stack, 0xfffffffffffffb88, 4) | ? | — | 5426 | 5427 | 1 |
| local_478 | (stack, 0xfffffffffffffb88, 4) | ? | — | 5427 | 7490 | 2063 |
| local_478 | (stack, 0xfffffffffffffb88, 4) | ? | — | 638 | 5434 | 4796 |
| local_478 | (stack, 0xfffffffffffffb88, 4) | ? | — | 5434 | 5551 | 117 |
| local_478 | (stack, 0xfffffffffffffb88, 4) | ? | — | 5429 | 7403 | 1974 |
| local_478 | (stack, 0xfffffffffffffb88, 4) | ? | — | 5428 | 5551 | 123 |
| local_478 | (stack, 0xfffffffffffffb88, 4) | ? | — | 5435 | 5553 | 118 |
| local_478 | (stack, 0xfffffffffffffb88, 4) | ? | — | 5435 | 5551 | 116 |
| local_478 | (stack, 0xfffffffffffffb88, 4) | ? | — | 5436 | 7403 | 1967 |
| local_478 | (stack, 0xfffffffffffffb88, 4) | ? | — | 5437 | 5553 | 116 |
| local_478 | (stack, 0xfffffffffffffb88, 4) | ? | — | 5437 | 7490 | 2053 |
| local_478 | (stack, 0xfffffffffffffb88, 4) | ? | — | 5438 | 5438 | 0 |
| uVar42 | (register, 0x5021, 1) | ? | — | 379 | 510 | 131 |
| uVar42 | (register, 0x5022, 1) | ? | — | 822 | 949 | 127 |
| RVar41 | (register, 0x5020, 1) | ? | — | 806 | 937 | 131 |
| RVar41 | (register, 0x5020, 1) | ? | — | 371 | 502 | 131 |
| local_474 | (unique, 0x1000049d, 4) | ? | — | 5686 | 7491 | 1805 |
| local_474 | (unique, 0x10000727, 4) | ? | — | 5571 | 7491 | 1920 |
| local_474 | (register, 0x4000, 4) | ? | — | 5684 | 8037 | 2353 |
| local_474 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 5558 | 5690 | 132 |
| local_474 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 5558 | 5690 | 132 |
| local_474 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 5559 | 7491 | 1932 |
| local_474 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 5563 | 5564 | 1 |
| local_474 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 5564 | 5565 | 1 |
| local_474 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 5565 | 5566 | 1 |
| local_474 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 5566 | 5569 | 3 |
| local_474 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 5559 | 5560 | 1 |
| local_474 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 5560 | 7491 | 1931 |
| local_474 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 5562 | 7404 | 1842 |
| local_474 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 5561 | 5684 | 123 |
| local_474 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 5568 | 5686 | 118 |
| local_474 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 5568 | 5684 | 116 |
| local_474 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 5569 | 7404 | 1835 |
| local_474 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 5570 | 5686 | 116 |
| local_474 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 5570 | 7491 | 1921 |
| local_474 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 5571 | 5571 | 0 |
| RVar40 | (register, 0x500f, 1) | ? | — | 924 | 1025 | 101 |
| RVar40 | (register, 0x500f, 1) | ? | — | 489 | 620 | 131 |
| RVar39 | (register, 0x500e, 1) | ? | — | 916 | 1019 | 103 |
| RVar39 | (register, 0x500e, 1) | ? | — | 481 | 612 | 131 |
| RVar38 | (register, 0x500d, 1) | ? | — | 908 | 1013 | 105 |
| RVar38 | (register, 0x500d, 1) | ? | — | 473 | 604 | 131 |
| RVar37 | (register, 0x500c, 1) | ? | — | 900 | 1007 | 107 |
| RVar37 | (register, 0x500c, 1) | ? | — | 465 | 596 | 131 |
| RVar36 | (register, 0x500b, 1) | ? | — | 892 | 1001 | 109 |
| RVar36 | (register, 0x500b, 1) | ? | — | 457 | 588 | 131 |
| local_470 | (unique, 0x100004a1, 4) | ? | — | 5819 | 7492 | 1673 |
| local_470 | (unique, 0x1000072b, 4) | ? | — | 5704 | 7492 | 1788 |
| local_470 | (stack, 0xfffffffffffffb90, 4) | ? | — | 5691 | 5823 | 132 |
| local_470 | (stack, 0xfffffffffffffb90, 4) | ? | — | 5691 | 5823 | 132 |
| local_470 | (stack, 0xfffffffffffffb90, 4) | ? | — | 5695 | 7492 | 1797 |
| local_470 | (stack, 0xfffffffffffffb90, 4) | ? | — | 5696 | 5697 | 1 |
| local_470 | (stack, 0xfffffffffffffb90, 4) | ? | — | 5697 | 5698 | 1 |
| local_470 | (stack, 0xfffffffffffffb90, 4) | ? | — | 5698 | 5699 | 1 |
| local_470 | (stack, 0xfffffffffffffb90, 4) | ? | — | 5699 | 5702 | 3 |
| local_470 | (stack, 0xfffffffffffffb90, 4) | ? | — | 1489 | 5692 | 4203 |
| local_470 | (stack, 0xfffffffffffffb90, 4) | ? | — | 5692 | 5693 | 1 |
| local_470 | (stack, 0xfffffffffffffb90, 4) | ? | — | 5693 | 7492 | 1799 |
| local_470 | (stack, 0xfffffffffffffb90, 4) | ? | — | 5700 | 5817 | 117 |
| local_470 | (stack, 0xfffffffffffffb90, 4) | ? | — | 5695 | 7405 | 1710 |
| local_470 | (stack, 0xfffffffffffffb90, 4) | ? | — | 1182 | 5694 | 4512 |
| local_470 | (stack, 0xfffffffffffffb90, 4) | ? | — | 5694 | 5817 | 123 |
| local_470 | (stack, 0xfffffffffffffb90, 4) | ? | — | 5701 | 5819 | 118 |
| local_470 | (stack, 0xfffffffffffffb90, 4) | ? | — | 5701 | 5817 | 116 |
| local_470 | (stack, 0xfffffffffffffb90, 4) | ? | — | 5702 | 7405 | 1703 |
| local_470 | (stack, 0xfffffffffffffb90, 4) | ? | — | 5703 | 5819 | 116 |
| local_470 | (stack, 0xfffffffffffffb90, 4) | ? | — | 5703 | 7492 | 1789 |
| local_470 | (stack, 0xfffffffffffffb90, 4) | ? | — | 5704 | 5704 | 0 |
| RVar35 | (register, 0x500a, 1) | ? | — | 884 | 995 | 111 |
| RVar35 | (register, 0x500a, 1) | ? | — | 449 | 580 | 131 |
| local_46c | (unique, 0x100004a5, 4) | ? | — | 5952 | 7493 | 1541 |
| local_46c | (unique, 0x1000072f, 4) | ? | — | 5837 | 7493 | 1656 |
| local_46c | (register, 0x4000, 4) | ? | — | 1491 | 5826 | 4335 |
| local_46c | (register, 0x4000, 4) | ? | — | 1184 | 5950 | 4766 |
| local_46c | (stack, 0xfffffffffffffb94, 4) | ? | — | 5824 | 5956 | 132 |
| local_46c | (stack, 0xfffffffffffffb94, 4) | ? | — | 5824 | 5956 | 132 |
| local_46c | (stack, 0xfffffffffffffb94, 4) | ? | — | 5828 | 7493 | 1665 |
| local_46c | (stack, 0xfffffffffffffb94, 4) | ? | — | 5829 | 5830 | 1 |
| local_46c | (stack, 0xfffffffffffffb94, 4) | ? | — | 5830 | 5831 | 1 |
| local_46c | (stack, 0xfffffffffffffb94, 4) | ? | — | 5831 | 5832 | 1 |
| local_46c | (stack, 0xfffffffffffffb94, 4) | ? | — | 5832 | 5835 | 3 |
| local_46c | (stack, 0xfffffffffffffb94, 4) | ? | — | 5826 | 7493 | 1667 |
| local_46c | (stack, 0xfffffffffffffb94, 4) | ? | — | 5833 | 5950 | 117 |
| local_46c | (stack, 0xfffffffffffffb94, 4) | ? | — | 5828 | 7406 | 1578 |
| local_46c | (stack, 0xfffffffffffffb94, 4) | ? | — | 5834 | 5952 | 118 |
| local_46c | (stack, 0xfffffffffffffb94, 4) | ? | — | 5834 | 5950 | 116 |
| local_46c | (stack, 0xfffffffffffffb94, 4) | ? | — | 5835 | 7406 | 1571 |
| local_46c | (stack, 0xfffffffffffffb94, 4) | ? | — | 5836 | 5952 | 116 |
| local_46c | (stack, 0xfffffffffffffb94, 4) | ? | — | 5836 | 7493 | 1657 |
| local_46c | (stack, 0xfffffffffffffb94, 4) | ? | — | 5837 | 5837 | 0 |
| iVar18 | (unique, 0x48f00, 4) | ? | — | 1527 | 5329 | 3802 |
| iVar18 | (unique, 0x48f00, 4) | ? | — | 1585 | 5330 | 3745 |
| iVar18 | (unique, 0x48f00, 4) | ? | — | 1350 | 5215 | 3865 |
| iVar18 | (unique, 0x48f00, 4) | ? | — | 1414 | 5216 | 3802 |
| iVar18 | (unique, 0x48f00, 4) | ? | — | 1829 | 5364 | 3535 |
| iVar18 | (unique, 0x48f00, 4) | ? | — | 1882 | 5365 | 3483 |
| iVar18 | (unique, 0x48f00, 4) | ? | — | 1692 | 5270 | 3578 |
| iVar18 | (unique, 0x48f00, 4) | ? | — | 1751 | 5271 | 3520 |
| iVar18 | (register, 0x4058, 4) | ? | — | 1843 | 5365 | 3522 |
| iVar18 | (register, 0x4058, 4) | ? | — | 5364 | 5365 | 1 |
| iVar18 | (register, 0x4058, 4) | ? | — | 1706 | 5271 | 3565 |
| iVar18 | (register, 0x4058, 4) | ? | — | 5270 | 5271 | 1 |
| iVar18 | (register, 0x4060, 4) | ? | — | 1541 | 5330 | 3789 |
| iVar18 | (register, 0x4060, 4) | ? | — | 5329 | 5330 | 1 |
| iVar18 | (register, 0x4060, 4) | ? | — | 1364 | 5216 | 3852 |
| iVar18 | (register, 0x4060, 4) | ? | — | 5215 | 5216 | 1 |
| paVar17 | (unique, 0x10000796, 8) | ? | — | 3460 | 7517 | 4057 |
| paVar17 | (register, 0x3104, 8) | ? | — | 3460 | 7385 | 3925 |
| paVar17 | (register, 0x4058, 8) | ? | — | 3460 | 7806 | 4346 |
| iVar16 | (unique, 0x22f00, 4) | ? | — | 1617 | 5333 | 3716 |
| iVar16 | (unique, 0x22f00, 4) | ? | — | 1446 | 5219 | 3773 |
| iVar16 | (unique, 0x22f00, 4) | ? | — | 1914 | 5368 | 3454 |
| iVar16 | (unique, 0x22f00, 4) | ? | — | 1783 | 5274 | 3491 |
| iVar16 | (register, 0x4050, 4) | ? | — | 1914 | 5368 | 3454 |
| iVar16 | (register, 0x4050, 4) | ? | — | 5367 | 5368 | 1 |
| iVar16 | (register, 0x4050, 4) | ? | — | 1783 | 5274 | 3491 |
| iVar16 | (register, 0x4050, 4) | ? | — | 5273 | 5274 | 1 |
| iVar16 | (register, 0x4058, 4) | ? | — | 1617 | 5333 | 3716 |
| iVar16 | (register, 0x4058, 4) | ? | — | 5332 | 5333 | 1 |
| iVar16 | (register, 0x4058, 4) | ? | — | 1446 | 5219 | 3773 |
| iVar16 | (register, 0x4058, 4) | ? | — | 5218 | 5219 | 1 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 1260 | 3281 | 2021 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 1149 | 3276 | 2127 |
| lVar15 | (unique, 0x48700, 8) | ? | — | 1304 | 1562 | 258 |
| lVar15 | (unique, 0x1000077e, 8) | ? | — | 3367 | 7514 | 4147 |
| lVar15 | (register, 0x4040, 8) | ? | — | 1224 | 3281 | 2057 |
| lVar15 | (register, 0x4040, 8) | ? | — | 1194 | 3281 | 2087 |
| lVar15 | (register, 0x4040, 8) | ? | — | 1098 | 7318 | 6220 |
| lVar15 | (register, 0x4040, 8) | ? | — | 1061 | 3276 | 2215 |
| lVar15 | (register, 0x4050, 8) | ? | — | 933 | 3367 | 2434 |
| lVar15 | (register, 0x4050, 8) | ? | — | 933 | 3367 | 2434 |
| puVar14 | (unique, 0x24100, 8) | ? | — | 1469 | 3373 | 1904 |
| puVar14 | (unique, 0x24100, 8) | ? | — | 1640 | 3375 | 1735 |
| puVar14 | (unique, 0x24100, 8) | ? | — | 1799 | 3315 | 1516 |
| puVar14 | (unique, 0x24100, 8) | ? | — | 1930 | 3318 | 1388 |
| puVar14 | (register, 0x4048, 8) | ? | — | 1930 | 7521 | 5591 |
| puVar14 | (register, 0x4048, 8) | ? | — | 1799 | 7520 | 5721 |
| puVar14 | (register, 0x4048, 8) | ? | — | 1650 | 3318 | 1668 |
| puVar14 | (register, 0x4050, 8) | ? | — | 1640 | 7523 | 5883 |
| puVar14 | (register, 0x4050, 8) | ? | — | 1469 | 7522 | 6053 |
| puVar14 | (register, 0x4050, 8) | ? | — | 1308 | 3375 | 2067 |
| maxcols | (unique, 0x3b200, 4) | ? | — | 113 | 2436 | 2323 |
| maxcols | (register, 0x4050, 4) | ? | — | 2436 | 3331 | 895 |
| maxcols | (register, 0x4058, 4) | ? | — | 2436 | 3385 | 949 |
| pRVar13 | (unique, 0x1000075e, 8) | ? | — | 3311 | 7510 | 4199 |
| pRVar13 | (unique, 0x10000766, 8) | ? | — | 3311 | 7511 | 4200 |
| pRVar13 | (unique, 0x1000076e, 8) | ? | — | 3317 | 7512 | 4195 |
| pRVar13 | (unique, 0x10000776, 8) | ? | — | 3317 | 7513 | 4196 |
| pRVar13 | (register, 0x4048, 8) | ? | — | 770 | 3317 | 2547 |
| pRVar13 | (register, 0x4048, 8) | ? | — | 272 | 3311 | 3039 |
| paVar12 | (unique, 0x23700, 8) | ? | — | 3314 | 7357 | 4043 |
| paVar12 | (unique, 0x23700, 8) | ? | — | 3270 | 7324 | 4054 |
| paVar12 | (register, 0x3104, 8) | ? | — | 3314 | 7373 | 4059 |
| paVar12 | (register, 0x3104, 8) | ? | — | 3270 | 7340 | 4070 |
| paVar12 | (register, 0x4040, 8) | ? | — | 3270 | 7921 | 4651 |
| paVar12 | (register, 0x4048, 8) | ? | — | 3314 | 7725 | 4411 |
| RVar26 | (register, 0x5001, 1) | ? | — | 812 | 941 | 129 |
| RVar26 | (register, 0x5001, 1) | ? | — | 377 | 508 | 131 |
| paVar25 | (unique, 0x23700, 8) | ? | — | 3112 | 7322 | 4210 |
| paVar25 | (unique, 0x23700, 8) | ? | — | 3112 | 7323 | 4211 |
| paVar25 | (register, 0x3104, 8) | ? | — | 3693 | 7356 | 3663 |
| paVar25 | (register, 0x4000, 8) | ? | — | 3112 | 8038 | 4926 |
| paVar25 | (register, 0x40c0, 8) | ? | — | 3693 | 8030 | 4337 |
| paVar25 | (register, 0x40c0, 8) | ? | — | 70 | 8032 | 7962 |
| uVar24 | (register, 0x40a8, 8) | ? | — | 498 | 3678 | 3180 |
| uVar24 | (register, 0x40a8, 8) | ? | — | 113 | 8036 | 7923 |
| uVar24 | (register, 0x40a8, 8) | ? | — | 498 | 3678 | 3180 |
| RVar23 | (unique, 0x10000495, 4) | ? | — | 5258 | 7489 | 2231 |
| RVar23 | (unique, 0x1000071f, 4) | ? | — | 3085 | 7489 | 4404 |
| RVar23 | (register, 0x40a0, 4) | ? | — | 5253 | 7489 | 2236 |
| RVar23 | (register, 0x40a0, 4) | ? | — | 5254 | 7489 | 2235 |
| RVar23 | (register, 0x40a0, 4) | ? | — | 5258 | 7489 | 2231 |
| RVar23 | (register, 0x40a0, 4) | ? | — | 5258 | 5259 | 1 |
| puVar22 | (unique, 0x23700, 8) | ? | — | 1874 | 3620 | 1746 |
| puVar22 | (unique, 0x23700, 8) | ? | — | 1743 | 3618 | 1875 |
| puVar22 | (unique, 0x24100, 8) | ? | — | 1567 | 7545 | 5978 |
| puVar22 | (unique, 0x24100, 8) | ? | — | 1390 | 7559 | 6169 |
| puVar22 | (unique, 0x100007ae, 8) | ? | — | 3618 | 7520 | 3902 |
| puVar22 | (unique, 0x100007b6, 8) | ? | — | 3620 | 7521 | 3901 |
| puVar22 | (register, 0x4070, 8) | ? | — | 1850 | 3620 | 1770 |
| puVar22 | (register, 0x4070, 8) | ? | — | 1713 | 3618 | 1905 |
| puVar21 | (unique, 0x23700, 8) | ? | — | 1887 | 3587 | 1700 |
| puVar21 | (unique, 0x23700, 8) | ? | — | 1756 | 3584 | 1828 |
| puVar21 | (unique, 0x1000079e, 8) | ? | — | 3584 | 7518 | 3934 |
| puVar21 | (unique, 0x100007a6, 8) | ? | — | 3587 | 7519 | 3932 |
| puVar21 | (register, 0x4068, 8) | ? | — | 1861 | 3587 | 1726 |
| puVar21 | (register, 0x4068, 8) | ? | — | 1724 | 3584 | 1860 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 1554 | 3595 | 2041 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 1377 | 3592 | 2215 |
| lVar20 | (unique, 0x24100, 8) | ? | — | 1250 | 1254 | 4 |
| lVar20 | (unique, 0x24100, 8) | ? | — | 1139 | 1143 | 4 |
| lVar20 | (register, 0x4068, 8) | ? | — | 1548 | 3595 | 2047 |
| lVar20 | (register, 0x4068, 8) | ? | — | 1543 | 3595 | 2052 |
| lVar20 | (register, 0x4068, 8) | ? | — | 1371 | 3592 | 2221 |
| lVar20 | (register, 0x4068, 8) | ? | — | 1366 | 3592 | 2226 |
| iVar19 | (unique, 0x22f00, 4) | ? | — | 1855 | 5372 | 3517 |
| iVar19 | (unique, 0x22f00, 4) | ? | — | 1718 | 5278 | 3560 |
| iVar19 | (unique, 0x48f00, 4) | ? | — | 1512 | 5324 | 3812 |
| iVar19 | (unique, 0x48f00, 4) | ? | — | 1606 | 5325 | 3719 |
| iVar19 | (unique, 0x48f00, 4) | ? | — | 1335 | 5210 | 3875 |
| iVar19 | (unique, 0x48f00, 4) | ? | — | 1435 | 5211 | 3776 |
| iVar19 | (unique, 0x48f00, 4) | ? | — | 1814 | 5359 | 3545 |
| iVar19 | (unique, 0x48f00, 4) | ? | — | 1903 | 5360 | 3457 |
| iVar19 | (unique, 0x48f00, 4) | ? | — | 1677 | 5265 | 3588 |
| iVar19 | (unique, 0x48f00, 4) | ? | — | 1772 | 5266 | 3494 |
| iVar19 | (register, 0x4060, 4) | ? | — | 5359 | 5360 | 1 |
| iVar19 | (register, 0x4060, 4) | ? | — | 1941 | 5360 | 3419 |
| iVar19 | (register, 0x4060, 4) | ? | — | 1855 | 5372 | 3517 |
| iVar19 | (register, 0x4060, 4) | ? | — | 5371 | 5372 | 1 |
| iVar19 | (register, 0x4060, 4) | ? | — | 5265 | 5266 | 1 |
| iVar19 | (register, 0x4060, 4) | ? | — | 1810 | 5266 | 3456 |
| iVar19 | (register, 0x4060, 4) | ? | — | 1718 | 5278 | 3560 |
| iVar19 | (register, 0x4060, 4) | ? | — | 5277 | 5278 | 1 |
| iVar19 | (register, 0x4068, 4) | ? | — | 5324 | 5325 | 1 |
| iVar19 | (register, 0x4068, 4) | ? | — | 1644 | 5325 | 3681 |
| iVar19 | (register, 0x4068, 4) | ? | — | 5210 | 5211 | 1 |
| iVar19 | (register, 0x4068, 4) | ? | — | 1473 | 5211 | 3738 |
| rasterIn | (register, 0x4000, 8) | ? | — | 56 | 7644 | 7588 |
| imageIn | (register, 0x4008, 8) | ? | — | 137 | 7634 | 7497 |
| flags | (register, 0x4010, 4) | ? | — | — | — | — |
| uVar66 | (register, 0x5045, 1) | ? | — | 413 | 544 | 131 |
| uVar66 | (register, 0x504c, 1) | ? | — | 904 | 1011 | 107 |
| uVar65 | (register, 0x5044, 1) | ? | — | 405 | 536 | 131 |
| uVar65 | (register, 0x504b, 1) | ? | — | 896 | 1005 | 109 |
| uVar64 | (register, 0x5043, 1) | ? | — | 397 | 528 | 131 |
| uVar64 | (register, 0x5049, 1) | ? | — | 880 | 993 | 113 |
| RVar63 | (register, 0x5042, 1) | ? | — | 824 | 951 | 127 |
| uVar62 | (register, 0x5042, 1) | ? | — | 389 | 520 | 131 |
| uVar62 | (register, 0x5048, 1) | ? | — | 872 | 987 | 115 |
| uVar61 | (register, 0x5041, 1) | ? | — | 381 | 512 | 131 |
| uVar61 | (register, 0x5047, 1) | ? | — | 864 | 981 | 117 |
| RVar60 | (register, 0x5040, 1) | ? | — | 808 | 939 | 131 |
| RVar59 | (register, 0x5021, 1) | ? | — | 814 | 943 | 129 |
| RVar59 | (register, 0x5040, 1) | ? | — | 373 | 504 | 131 |
| uVar74 | (register, 0x504b, 1) | ? | — | 461 | 592 | 131 |
| RVar73 | (register, 0x504a, 1) | ? | — | 888 | 999 | 111 |
| uVar72 | (register, 0x504a, 1) | ? | — | 453 | 584 | 131 |
| uVar71 | (register, 0x5049, 1) | ? | — | 445 | 576 | 131 |
| uVar70 | (register, 0x5048, 1) | ? | — | 437 | 568 | 131 |
| uVar69 | (register, 0x5047, 1) | ? | — | 429 | 560 | 131 |
| uVar69 | (register, 0x504f, 1) | ? | — | 928 | 1029 | 101 |
| RVar68 | (register, 0x5046, 1) | ? | — | 856 | 975 | 119 |
| uVar67 | (register, 0x5046, 1) | ? | — | 421 | 552 | 131 |
| uVar67 | (register, 0x504d, 1) | ? | — | 912 | 1017 | 105 |
| uVar50 | (register, 0x5029, 1) | ? | — | 443 | 574 | 131 |
| uVar50 | (register, 0x502c, 1) | ? | — | 902 | 1009 | 107 |
| uVar49 | (register, 0x5028, 1) | ? | — | 435 | 566 | 131 |
| uVar49 | (register, 0x502b, 1) | ? | — | 894 | 1003 | 109 |
| uVar48 | (register, 0x5027, 1) | ? | — | 427 | 558 | 131 |
| uVar48 | (register, 0x502a, 1) | ? | — | 886 | 997 | 111 |
| uVar47 | (register, 0x5026, 1) | ? | — | 419 | 550 | 131 |
| uVar47 | (register, 0x5028, 1) | ? | — | 870 | 985 | 115 |
| uVar46 | (register, 0x5025, 1) | ? | — | 411 | 542 | 131 |
| uVar46 | (register, 0x5027, 1) | ? | — | 862 | 979 | 117 |
| uVar45 | (register, 0x5024, 1) | ? | — | 403 | 534 | 131 |
| uVar45 | (register, 0x5026, 1) | ? | — | 854 | 973 | 119 |
| uVar44 | (register, 0x5023, 1) | ? | — | 395 | 526 | 131 |
| uVar44 | (register, 0x5024, 1) | ? | — | 838 | 961 | 123 |
| uVar43 | (register, 0x5022, 1) | ? | — | 387 | 518 | 131 |
| uVar43 | (register, 0x5023, 1) | ? | — | 830 | 955 | 125 |
| uVar58 | (register, 0x502f, 1) | ? | — | 491 | 622 | 131 |
| uVar58 | (register, 0x5045, 1) | ? | — | 848 | 969 | 121 |
| uVar57 | (register, 0x502e, 1) | ? | — | 483 | 614 | 131 |
| uVar57 | (register, 0x5044, 1) | ? | — | 840 | 963 | 123 |
| RVar56 | (register, 0x502d, 1) | ? | — | 910 | 1015 | 105 |
| uVar55 | (register, 0x502d, 1) | ? | — | 475 | 606 | 131 |
| uVar55 | (register, 0x5043, 1) | ? | — | 832 | 957 | 125 |
| uVar54 | (register, 0x502c, 1) | ? | — | 467 | 598 | 131 |
| uVar54 | (register, 0x5041, 1) | ? | — | 816 | 945 | 129 |
| uVar53 | (register, 0x502b, 1) | ? | — | 459 | 590 | 131 |
| uVar53 | (register, 0x502f, 1) | ? | — | 926 | 1027 | 101 |
| uVar52 | (register, 0x502a, 1) | ? | — | 451 | 582 | 131 |
| uVar52 | (register, 0x502e, 1) | ? | — | 918 | 1021 | 103 |
| RVar51 | (register, 0x5029, 1) | ? | — | 878 | 991 | 113 |
| uVar95 | (register, 0x506f, 1) | ? | — | 495 | 626 | 131 |
| uVar94 | (register, 0x506e, 1) | ? | — | 487 | 618 | 131 |
| uVar93 | (register, 0x506d, 1) | ? | — | 479 | 610 | 131 |
| uVar92 | (register, 0x506c, 1) | ? | — | 471 | 602 | 131 |
| uVar91 | (register, 0x506b, 1) | ? | — | 463 | 594 | 131 |
| uVar82 | (register, 0x5062, 1) | ? | — | 391 | 522 | 131 |
| uVar81 | (register, 0x5061, 1) | ? | — | 383 | 514 | 131 |
| RVar80 | (register, 0x5025, 1) | ? | — | 846 | 967 | 121 |
| RVar80 | (register, 0x5060, 1) | ? | — | 375 | 506 | 131 |
| uVar79 | (register, 0x504f, 1) | ? | — | 493 | 624 | 131 |
| RVar78 | (register, 0x504e, 1) | ? | — | 920 | 1023 | 103 |
| uVar77 | (register, 0x504e, 1) | ? | — | 485 | 616 | 131 |
| uVar76 | (register, 0x504d, 1) | ? | — | 477 | 608 | 131 |
| uVar75 | (register, 0x504c, 1) | ? | — | 469 | 600 | 131 |
| uVar90 | (register, 0x506a, 1) | ? | — | 455 | 586 | 131 |
| uVar89 | (register, 0x5069, 1) | ? | — | 447 | 578 | 131 |
| uVar88 | (register, 0x5068, 1) | ? | — | 439 | 570 | 131 |
| uVar87 | (register, 0x5067, 1) | ? | — | 431 | 562 | 131 |
| uVar86 | (register, 0x5066, 1) | ? | — | 423 | 554 | 131 |
| uVar85 | (register, 0x5065, 1) | ? | — | 415 | 546 | 131 |
| uVar84 | (register, 0x5064, 1) | ? | — | 407 | 538 | 131 |
| uVar83 | (register, 0x5063, 1) | ? | — | 399 | 530 | 131 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rasterIn | void * | 1 |
| imageIn | void * | 1 |
| flags | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_474 | undefined1[4] | (register, 0x4000, 4) |
| local_46c | typedef RwInt32 sdword | (register, 0x4000, 4) |
| local_46c | typedef RwInt32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar11 | (register, 0x4040, 8) | 0x33e570 | COPY@0x33e580, PTRADD@0x33e5cc |
| puVar11 | (register, 0x4040, 8) | 0x33e358 | COPY@0x33e368, PTRADD@0x33e3bc |
| puVar11 | (register, 0x4070, 8) | 0x33e4ec | STORE@0x33e4fc, PTRADD@0x33e504, PTRADD@0x33e50c, PTRADD@0x33e514 |
| puVar11 | (register, 0x4070, 8) | 0x33e248 | STORE@0x33e258, PTRADD@0x33e260, PTRADD@0x33e268, PTRADD@0x33e270, PTRADD@0x33e278 |
| lVar10 | (register, 0x4040, 8) | 0x33e4dc | INT_ADD@0x33e4ec, INT_ADD@0x33e534 |
| lVar10 | (register, 0x4040, 8) | 0x33e238 | INT_ADD@0x33e248, INT_ADD@0x33e298 |
| lVar10 | (register, 0x4040, 8) | 0x33e618 | INT_ADD@0x33e61c |
| lVar10 | (register, 0x4040, 8) | 0x33e600 | INT_MULT@0x33e600, PTRADD@0x33e60c, MULTIEQUAL@0x33e618 |
| lVar10 | (register, 0x4040, 8) | 0x33e1b8 | INT_ADD@0x33e1bc |
| lVar10 | (register, 0x4048, 8) | 0x33e44c | INT_ADD@0x33e450 |
| lVar10 | (register, 0x4048, 8) | 0x33e2cc | INT_ADD@0x33e2d4 |
| pRVar9 | (register, 0x4050, 8) | 0x33e44c | PTRADD@0x33e45c, PTRADD@0x33e46c, PTRADD@0x33e480, STORE@0x33e480 |
| pRVar9 | (register, 0x4050, 8) | 0x33e618 | PTRADD@0x33e618, LOAD@0x33e628, PTRADD@0x33e630, PTRADD@0x33e634 |
| pRVar9 | (register, 0x4050, 8) | 0x33e1b8 | PTRADD@0x33e1b8, LOAD@0x33e1c8, PTRADD@0x33e1d0, PTRADD@0x33e1d8, PTRADD@0x33e1dc |
| bVar8 | (register, 0x108, 1) | 0x33e124 | BOOL_NEGATE@0x33e130 |
| local_478 | (unique, 0x10000499, 4) | 0x33e49c | MULTIEQUAL@0x33e650, MULTIEQUAL@0x33e3e8 |
| local_478 | (unique, 0x10000723, 4) | 0x33e3e8 | INDIRECT@0x33e660 |
| local_478 | (stack, 0xfffffffffffffb88, 4) | 0x33e0f0 | INDIRECT@0x33e3d4, INDIRECT@0x33e4b0, INDIRECT@0x33e494, INDIRECT@0x33e138, MULTIEQUAL@... |
| local_478 | (stack, 0xfffffffffffffb88, 4) | 0x33e4bc | INDIRECT@0x33e4bc |
| local_478 | (stack, 0xfffffffffffffb88, 4) | 0x33e650 | INDIRECT@0x33e654 |
| local_474 | (unique, 0x1000049d, 4) | 0x33e49c | MULTIEQUAL@0x33e650, MULTIEQUAL@0x33e3e8 |
| local_474 | (unique, 0x10000727, 4) | 0x33e3e8 | INDIRECT@0x33e660 |
| local_474 | (stack, 0xfffffffffffffb8c, 4) | 0x33e0f0 | INDIRECT@0x33e3d4, INDIRECT@0x33e4b0, INDIRECT@0x33e494, INDIRECT@0x33e138, MULTIEQUAL@... |
| local_474 | (stack, 0xfffffffffffffb8c, 4) | 0x33e4bc | INDIRECT@0x33e4bc |
| local_474 | (stack, 0xfffffffffffffb8c, 4) | 0x33e650 | INDIRECT@0x33e654 |
| local_470 | (unique, 0x100004a1, 4) | 0x33e49c | MULTIEQUAL@0x33e650, MULTIEQUAL@0x33e3e8 |
| local_470 | (unique, 0x1000072b, 4) | 0x33e3e8 | INDIRECT@0x33e660 |
| local_470 | (stack, 0xfffffffffffffb90, 4) | 0x33e0f0 | INDIRECT@0x33e494, INDIRECT@0x33e138, MULTIEQUAL@0x33e49c, MULTIEQUAL@0x33e49c, MULTIEQ... |
| local_470 | (stack, 0xfffffffffffffb90, 4) | 0x33e4bc | INDIRECT@0x33e4bc |
| local_470 | (stack, 0xfffffffffffffb90, 4) | 0x33e650 | INDIRECT@0x33e654 |
| local_46c | (unique, 0x100004a5, 4) | 0x33e49c | MULTIEQUAL@0x33e650, MULTIEQUAL@0x33e3e8 |
| local_46c | (unique, 0x1000072f, 4) | 0x33e3e8 | INDIRECT@0x33e660 |
| local_46c | (stack, 0xfffffffffffffb94, 4) | 0x33e0f0 | INDIRECT@0x33e494, INDIRECT@0x33e138, MULTIEQUAL@0x33e49c, MULTIEQUAL@0x33e49c, MULTIEQ... |
| local_46c | (stack, 0xfffffffffffffb94, 4) | 0x33e4bc | INDIRECT@0x33e4bc |
| local_46c | (stack, 0xfffffffffffffb94, 4) | 0x33e650 | INDIRECT@0x33e654 |
| iVar18 | (register, 0x4058, 4) | 0x33e570 | INT_SLESS@0x33e574, MULTIEQUAL@0x33e5b8 |
| iVar18 | (register, 0x4058, 4) | 0x33e5b8 | MULTIEQUAL@0x33e570 |
| iVar18 | (register, 0x4058, 4) | 0x33e358 | INT_SLESS@0x33e35c, MULTIEQUAL@0x33e3a8 |
| iVar18 | (register, 0x4058, 4) | 0x33e3a8 | MULTIEQUAL@0x33e358 |
| iVar18 | (register, 0x4060, 4) | 0x33e4dc | INT_SLESS@0x33e4e0, MULTIEQUAL@0x33e524 |
| iVar18 | (register, 0x4060, 4) | 0x33e524 | MULTIEQUAL@0x33e4dc |
| iVar18 | (register, 0x4060, 4) | 0x33e238 | INT_SLESS@0x33e23c, MULTIEQUAL@0x33e288 |
| iVar18 | (register, 0x4060, 4) | 0x33e288 | MULTIEQUAL@0x33e238 |
| paVar17 | (register, 0x4058, 8) | 0x33e5f0 | PTRSUB@0x33e5f8, PTRSUB@0x33e5f8, PTRSUB@0x33e5f8, PTRSUB@0x33e5f8, PTRADD@0x33e5f8, CA... |
| iVar16 | (register, 0x4050, 4) | 0x33e570 | INT_ADD@0x33e5c0 |
| iVar16 | (register, 0x4050, 4) | 0x33e358 | INT_ADD@0x33e3b0 |
| iVar16 | (register, 0x4058, 4) | 0x33e4dc | INT_ADD@0x33e52c |
| iVar16 | (register, 0x4058, 4) | 0x33e238 | INT_ADD@0x33e290 |
| lVar15 | (register, 0x4040, 8) | 0x33e44c | INT_ADD@0x33e458, INT_ADD@0x33e464, INT_ADD@0x33e474, INT_ADD@0x33e47c |
| lVar15 | (register, 0x4040, 8) | 0x33e2cc | INT_ADD@0x33e2d0, INT_ADD@0x33e2dc, INT_ADD@0x33e2e8, INT_ADD@0x33e2f8, INT_ADD@0x33e30... |
| lVar15 | (register, 0x4050, 8) | 0x33e5f0 | INT_ADD@0x33e5f4 |
| puVar14 | (register, 0x4048, 8) | 0x33e570 | COPY@0x33e580, PTRADD@0x33e5c8 |
| puVar14 | (register, 0x4048, 8) | 0x33e358 | COPY@0x33e368, PTRADD@0x33e3b8 |
| puVar14 | (register, 0x4050, 8) | 0x33e4dc | COPY@0x33e4e8, PTRADD@0x33e538 |
| puVar14 | (register, 0x4050, 8) | 0x33e238 | COPY@0x33e244, PTRADD@0x33e29c |
| maxcols | (unique, 0x3b200, 4) | 0x33e128 | INT_ZEXT@0x33e128, CALL@0x33e158, INT_LEFT@0x33e198 |
| pRVar13 | (register, 0x4048, 8) | 0x33e618 | PTRADD@0x33e624, PTRADD@0x33e62c, PTRADD@0x33e638, STORE@0x33e638 |
| pRVar13 | (register, 0x4048, 8) | 0x33e1b8 | PTRADD@0x33e1c4, PTRADD@0x33e1cc, PTRADD@0x33e1d4, PTRADD@0x33e1e0, STORE@0x33e1e0 |
| paVar12 | (register, 0x4040, 8) | 0x33e548 | PTRSUB@0x33e548, PTRSUB@0x33e548, PTRSUB@0x33e548, PTRSUB@0x33e548, PTRADD@0x33e548, CA... |
| paVar12 | (register, 0x4048, 8) | 0x33e5f0 | PTRSUB@0x33e5f0, PTRSUB@0x33e5f0, PTRSUB@0x33e5f0, PTRADD@0x33e5f0, CAST@0x33e5f0, CAST... |
| paVar25 | (register, 0x4000, 8) | 0x33e4bc | PTRSUB@0x33e4bc |
| paVar25 | (register, 0x40c0, 8) | 0x33e548 | PTRSUB@0x33e550, PTRSUB@0x33e550, PTRSUB@0x33e550, PTRSUB@0x33e550, PTRADD@0x33e550, CA... |
| uVar24 | (register, 0x40a8, 8) | 0x33e548 | INT_SUB@0x33e54c |
| RVar23 | (unique, 0x1000071f, 4) | 0x33e3e8 | COPY@0x33e680 |
| RVar23 | (register, 0x40a0, 4) | 0x33e650 | MULTIEQUAL@0x33e3e8 |
| puVar22 | (register, 0x4070, 8) | 0x33e584 | LOAD@0x33e584, PTRADD@0x33e590, PTRADD@0x33e598, PTRADD@0x33e59c |
| puVar22 | (register, 0x4070, 8) | 0x33e36c | LOAD@0x33e36c, PTRADD@0x33e378, PTRADD@0x33e380, PTRADD@0x33e388, PTRADD@0x33e38c |
| puVar21 | (register, 0x4068, 8) | 0x33e584 | STORE@0x33e58c, PTRADD@0x33e594, PTRADD@0x33e5a0, PTRADD@0x33e5a8 |
| puVar21 | (register, 0x4068, 8) | 0x33e36c | STORE@0x33e374, PTRADD@0x33e37c, PTRADD@0x33e384, PTRADD@0x33e390, PTRADD@0x33e398 |
| lVar20 | (register, 0x4068, 8) | 0x33e4ec | INT_ADD@0x33e4ec, INT_ADD@0x33e4f0 |
| lVar20 | (register, 0x4068, 8) | 0x33e248 | INT_ADD@0x33e248, INT_ADD@0x33e24c |
| iVar19 | (register, 0x4060, 4) | 0x33e570 | MULTIEQUAL@0x33e5b8 |
| iVar19 | (register, 0x4060, 4) | 0x33e5b8 | MULTIEQUAL@0x33e570, INT_SLESS@0x33e5d0 |
| iVar19 | (register, 0x4060, 4) | 0x33e584 | INT_ADD@0x33e588 |
| iVar19 | (register, 0x4060, 4) | 0x33e358 | MULTIEQUAL@0x33e3a8 |
| iVar19 | (register, 0x4060, 4) | 0x33e3a8 | MULTIEQUAL@0x33e358, INT_SLESS@0x33e3c0 |
| iVar19 | (register, 0x4060, 4) | 0x33e36c | INT_ADD@0x33e370 |
| iVar19 | (register, 0x4068, 4) | 0x33e4dc | MULTIEQUAL@0x33e524 |
| iVar19 | (register, 0x4068, 4) | 0x33e524 | MULTIEQUAL@0x33e4dc, INT_SLESS@0x33e53c |
| iVar19 | (register, 0x4068, 4) | 0x33e238 | MULTIEQUAL@0x33e288 |
| iVar19 | (register, 0x4068, 4) | 0x33e288 | MULTIEQUAL@0x33e238, INT_SLESS@0x33e2a0 |

### SSA Def-Use Graph

Nodes: 380 | Edges: 1194

## Decompiler AST

Nodes: 3310 | Edges: 3309

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33e0ac | — |
| block_1 | BlockNode | B1 | 0x33e0dc | — |
| block_2 | BlockNode | B2 | 0x33e320 | — |
| block_3 | BlockNode | B3 | 0x33e0f0 | — |
| block_4 | BlockNode | B4 | 0x33e1ec | — |
| block_5 | BlockNode | B5 | 0x33e200 | — |
| block_6 | BlockNode | B6 | 0x33e208 | — |
| block_7 | BlockNode | B7 | 0x33e4c8 | — |
| block_8 | BlockNode | B8 | 0x33e4d4 | — |
| block_9 | BlockNode | B9 | 0x33e4dc | — |
| block_10 | BlockNode | B10 | 0x33e4e4 | — |
| block_11 | BlockNode | B11 | 0x33e4ec | — |
| block_12 | BlockNode | B12 | 0x33e520 | — |
| block_13 | BlockNode | B13 | 0x33e524 | — |
| block_14 | BlockNode | B14 | 0x33e21c | — |
| block_15 | BlockNode | B15 | 0x33e224 | — |
| block_16 | BlockNode | B16 | 0x33e230 | — |
| block_17 | BlockNode | B17 | 0x33e238 | — |
| block_18 | BlockNode | B18 | 0x33e240 | — |
| block_19 | BlockNode | B19 | 0x33e248 | — |
| block_20 | BlockNode | B20 | 0x33e284 | — |
| block_21 | BlockNode | B21 | 0x33e288 | — |
| block_22 | BlockNode | B22 | 0x33e328 | — |
| block_23 | BlockNode | B23 | 0x33e55c | — |
| block_24 | BlockNode | B24 | 0x33e568 | — |
| block_25 | BlockNode | B25 | 0x33e570 | — |
| block_26 | BlockNode | B26 | 0x33e578 | — |
| block_27 | BlockNode | B27 | 0x33e584 | — |
| block_28 | BlockNode | B28 | 0x33e5b4 | — |
| block_29 | BlockNode | B29 | 0x33e5b8 | — |
| block_30 | BlockNode | B30 | 0x33e33c | — |
| block_31 | BlockNode | B31 | 0x33e3c8 | — |
| block_32 | BlockNode | B32 | 0x33e344 | — |
| block_33 | BlockNode | B33 | 0x33e5d8 | — |
| block_34 | BlockNode | B34 | 0x33e350 | — |
| block_35 | BlockNode | B35 | 0x33e358 | — |
| block_36 | BlockNode | B36 | 0x33e360 | — |
| block_37 | BlockNode | B37 | 0x33e36c | — |
| block_38 | BlockNode | B38 | 0x33e3a4 | — |
| block_39 | BlockNode | B39 | 0x33e3a8 | — |
| block_40 | BlockNode | B40 | 0x33e0f8 | — |
| block_41 | BlockNode | B41 | 0x33e124 | — |
| block_42 | BlockNode | B42 | 0x33e124 | — |
| block_43 | BlockNode | B43 | 0x33e128 | — |
| block_44 | BlockNode | B44 | 0x33e128 | — |
| block_45 | BlockNode | B45 | 0x33e2a8 | — |
| block_46 | BlockNode | B46 | 0x33e440 | — |
| block_47 | BlockNode | B47 | 0x33e44c | — |
| block_48 | BlockNode | B48 | 0x33e2b8 | — |
| block_49 | BlockNode | B49 | 0x33e4a4 | — |
| block_50 | BlockNode | B50 | 0x33e2c0 | — |
| block_51 | BlockNode | B51 | 0x33e2cc | — |
| block_52 | BlockNode | B52 | 0x33e488 | — |
| block_53 | BlockNode | B53 | 0x33e134 | — |
| block_54 | BlockNode | B54 | 0x33e3f0 | — |
| block_55 | BlockNode | B55 | 0x33e3f8 | — |
| block_56 | BlockNode | B56 | 0x33e40c | — |
| block_57 | BlockNode | B57 | 0x33e5e4 | — |
| block_58 | BlockNode | B58 | 0x33e5f0 | — |
| block_59 | BlockNode | B59 | 0x33e41c | — |
| block_60 | BlockNode | B60 | 0x33e600 | — |
| block_61 | BlockNode | B61 | 0x33e618 | — |
| block_62 | BlockNode | B62 | 0x33e180 | — |
| block_63 | BlockNode | B63 | 0x33e188 | — |
| block_64 | BlockNode | B64 | 0x33e198 | — |
| block_65 | BlockNode | B65 | 0x33e544 | — |
| block_66 | BlockNode | B66 | 0x33e548 | — |
| block_67 | BlockNode | B67 | 0x33e1a8 | — |
| block_68 | BlockNode | B68 | 0x33e1b8 | — |
| block_69 | BlockNode | B69 | 0x33e640 | — |
| block_70 | BlockNode | B70 | 0x33e49c | — |
| block_71 | BlockNode | B71 | 0x33e424 | — |
| block_72 | BlockNode | B72 | 0x33e4bc | — |
| block_73 | BlockNode | B73 | 0x33e650 | — |
| block_74 | BlockNode | B74 | 0x33e3e8 | — |
| block_75 | BlockNode | B75 | 0x33e65c | — |
| block_76 | BlockNode | B76 | 0x33e664 | — |
| stmt_0 | StmtNode | assignment | 0x33e0cc | 0 |
| expr_1 | ExprNode | (unique, 0x100007d8, 8) (unique, 0x100007d0, 8), (const, 0x40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x33e0cc | 1 |
| expr_3 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33e0cc | 2 |
| expr_5 | ExprNode | (unique, 0x100007d0, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33e0cc | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100007d8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33e0d0 | 4 |
| expr_9 | ExprNode | (unique, 0x100007e8, 8) (unique, 0x100007e0, 8), (const, 0x2e, 8) | — | — |
| stmt_10 | StmtNode | load | 0x33e0d0 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x33e0d0 | 6 |
| expr_13 | ExprNode | (unique, 0x100007e0, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33e0d0 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100007e8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x33e0d8 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001a0, 2), (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x33e0d8 | 9 |
| expr_19 | ExprNode | None (ram, 0x33e0f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x33e0d8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000019e, 2) (unique, 0x4a500, 2), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x33e0d8 | 11 |
| expr_23 | ExprNode | (unique, 0x100001a0, 2) (unique, 0x1000019e, 2), (const, 0x1, 2) | — | — |
| stmt_24 | StmtNode | call | 0x33e0e8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_26 | StmtNode | assignment | 0x33e0e8 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffb88, 4) (stack, 0xfffffffffffffb88, 4), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x33e0e8 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffb8c, 4) (stack, 0xfffffffffffffb8c, 4), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x33e0e8 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffb90, 4) (stack, 0xfffffffffffffb90, 4), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x33e0e8 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffb94, 4) (stack, 0xfffffffffffffb94, 4), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x33e0ec | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x33e0ec | 18 |
| expr_37 | ExprNode | None (ram, 0x33e320, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x33e0f0 | 19 |
| expr_39 | ExprNode | (unique, 0x100001b7, 1) (unique, 0x4a100, 1), (const, 0x60, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x33e0f0 | 20 |
| expr_41 | ExprNode | (unique, 0x100004a9, 1) (unique, 0x4a100, 1), (const, 0x60, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x33e0f0 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffb88, 4) (stack, 0xfffffffffffffb88, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x33e0f0 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffb8c, 4) (stack, 0xfffffffffffffb8c, 4), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x33e0f0 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffb90, 4) (stack, 0xfffffffffffffb90, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x33e0f0 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffb94, 4) (stack, 0xfffffffffffffb94, 4), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x33e0f4 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x100001b7, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x33e0f4 | 26 |
| expr_53 | ExprNode | None (ram, 0x33e1ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x33e0f8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000a18, 8) (unique, 0x10000a10, 8), (const, 0xc, 8) | — | — |
| stmt_56 | StmtNode | load | 0x33e0f8 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x33e0f8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000a10, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x33e0f8 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000a18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x33e0fc | 31 |
| expr_63 | ExprNode | (unique, 0x10000a28, 8) (unique, 0x10000a20, 8), (const, 0x2e, 8) | — | — |
| stmt_64 | StmtNode | load | 0x33e0fc | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x33e0fc | 33 |
| expr_67 | ExprNode | (unique, 0x10000a20, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x33e0fc | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000a28, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x33e100 | 35 |
| expr_71 | ExprNode | (unique, 0x10000a38, 8) (unique, 0x10000a30, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | load | 0x33e100 | 36 |
| expr_73 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x33e100 | 37 |
| expr_75 | ExprNode | (unique, 0x10000a30, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x33e100 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a38, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x33e108 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x33e114 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x33e11c | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x100001c4, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x33e11c | 42 |
| expr_85 | ExprNode | (unique, 0x100001c4, 1) (unique, 0x4a100, 1), (const, 0x40, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x33e124 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x33e124 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x100007ce, 1), (unique, 0x100007cf, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x33e124 | 45 |
| expr_91 | ExprNode | (unique, 0x100007ce, 1) (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x33e124 | 46 |
| expr_93 | ExprNode | (unique, 0x100007cf, 1) (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x33e128 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x33e128 | 48 |
| expr_97 | ExprNode | (register, 0x40a8, 8) (unique, 0x3b200, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x33e128 | 49 |
| expr_99 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (register, 0x4050, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x33e128 | 50 |
| expr_101 | ExprNode | (register, 0x4050, 4) (const, 0x10, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x33e128 | 51 |
| expr_103 | ExprNode | (register, 0x4058, 4) (const, 0x100, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x33e130 | 52 |
| expr_105 | ExprNode | (unique, 0x1400, 1) (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x33e130 | 53 |
| expr_107 | ExprNode | None (ram, 0x33e2a8, 1), (unique, 0x1400, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x33e134 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_110 | StmtNode | call | 0x33e138 | 55 |
| expr_111 | ExprNode | None (ram, 0x31b900, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x33e138 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffb88, 4) (stack, 0xfffffffffffffb88, 4), (const, 0x80, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x33e138 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffb8c, 4) (stack, 0xfffffffffffffb8c, 4), (const, 0x80, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x33e138 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffb90, 4) (stack, 0xfffffffffffffb90, 4), (const, 0x80, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x33e138 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffb94, 4) (stack, 0xfffffffffffffb94, 4), (const, 0x80, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x33e140 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_122 | StmtNode | call | 0x33e148 | 61 |
| expr_123 | ExprNode | None (ram, 0x3225c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_124 | StmtNode | assignment | 0x33e148 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffb88, 4) (stack, 0xfffffffffffffb88, 4), (const, 0x89, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x33e148 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffb8c, 4) (stack, 0xfffffffffffffb8c, 4), (const, 0x89, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x33e148 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffb90, 4) (stack, 0xfffffffffffffb90, 4), (const, 0x89, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x33e148 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffb94, 4) (stack, 0xfffffffffffffb94, 4), (const, 0x89, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x33e14c | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb90, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x33e150 | 67 |
| expr_135 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_136 | StmtNode | call | 0x33e158 | 68 |
| expr_137 | ExprNode | None (ram, 0x31c130, 8), (unique, 0x10000b58, 8), (unique, 0x3b200, 4), (regi... | — | — |
| stmt_138 | StmtNode | assignment | 0x33e158 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffb88, 4) (stack, 0xfffffffffffffb88, 4), (const, 0x94, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x33e158 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffb8c, 4) (stack, 0xfffffffffffffb8c, 4), (const, 0x94, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x33e158 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffb90, 4) (stack, 0xfffffffffffffb90, 4), (const, 0x94, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x33e158 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffb94, 4) (stack, 0xfffffffffffffb94, 4), (const, 0x94, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x33e158 | 73 |
| expr_147 | ExprNode | (unique, 0x10000b50, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x33e158 | 74 |
| expr_149 | ExprNode | (unique, 0x10000b58, 8) (unique, 0x10000b50, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x33e15c | 75 |
| expr_151 | ExprNode | (unique, 0x10000b68, 8) (unique, 0x10000b60, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x33e15c | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x33e15c | 77 |
| expr_155 | ExprNode | (unique, 0x10000b60, 8) (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x33e15c | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b68, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x33e160 | 79 |
| expr_159 | ExprNode | (unique, 0x10000b78, 8) (unique, 0x10000b70, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | load | 0x33e160 | 80 |
| expr_161 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x33e160 | 81 |
| expr_163 | ExprNode | (unique, 0x10000b88, 8) (unique, 0x10000b80, 8), (const, 0x24, 8) | — | — |
| stmt_164 | StmtNode | load | 0x33e160 | 82 |
| expr_165 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x33e160 | 83 |
| expr_167 | ExprNode | (unique, 0x10000b70, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x33e160 | 84 |
| expr_169 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000b78, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x33e160 | 85 |
| expr_171 | ExprNode | (unique, 0x10000b80, 8) (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x33e160 | 86 |
| expr_173 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000b88, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x33e164 | 87 |
| expr_175 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_176 | StmtNode | call | 0x33e170 | 88 |
| expr_177 | ExprNode | None (ram, 0x321770, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (unique... | — | — |
| stmt_178 | StmtNode | assignment | 0x33e170 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffb88, 4) (stack, 0xfffffffffffffb88, 4), (const, 0xa4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x33e170 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffb8c, 4) (stack, 0xfffffffffffffb8c, 4), (const, 0xa4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x33e170 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffb90, 4) (stack, 0xfffffffffffffb90, 4), (const, 0xa4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x33e170 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffb94, 4) (stack, 0xfffffffffffffb94, 4), (const, 0xa4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x33e174 | 93 |
| expr_187 | ExprNode | (unique, 0x100001c5, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x33e178 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x100001c5, 1), (const, 0x6, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x33e17c | 95 |
| expr_191 | ExprNode | None (ram, 0x33e3f0, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x33e180 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x100001c5, 1), (const, 0x5, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x33e184 | 97 |
| expr_195 | ExprNode | None (ram, 0x33e424, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x33e188 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb90, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x33e18c | 99 |
| expr_199 | ExprNode | (unique, 0x22800, 8) (unique, 0x23700, 8), (register, 0x40a8, 8), (const, 0x4... | — | — |
| stmt_200 | StmtNode | assignment | 0x33e190 | 100 |
| expr_201 | ExprNode | (register, 0x105, 1) (register, 0x40c0, 8), (unique, 0x22800, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x33e194 | 101 |
| expr_203 | ExprNode | None (ram, 0x33e544, 1), (register, 0x105, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x33e198 | 102 |
| expr_205 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x33e198 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x33e19c | 104 |
| expr_209 | ExprNode | (unique, 0x100010c8, 8) (unique, 0x100010c0, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x33e19c | 105 |
| expr_211 | ExprNode | (unique, 0x100010c0, 8) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x33e19c | 106 |
| expr_213 | ExprNode | (unique, 0x24100, 8) (unique, 0x100010c8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x33e1a0 | 107 |
| expr_215 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x33e1a4 | 108 |
| expr_217 | ExprNode | None (ram, 0x33e544, 1), (register, 0x105, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x33e1a8 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb90, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x33e1ac | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x33e1b0 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (unique, 0x100017a0, 8), (const, 0x3, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x33e1b0 | 112 |
| expr_225 | ExprNode | (unique, 0x100017a0, 8) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x33e1b4 | 113 |
| expr_227 | ExprNode | (unique, 0x100017b0, 8) (unique, 0x100017a8, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x33e1b4 | 114 |
| expr_229 | ExprNode | (unique, 0x1000075e, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x33e1b4 | 115 |
| expr_231 | ExprNode | (unique, 0x100017a8, 8) (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x33e1b4 | 116 |
| expr_233 | ExprNode | (register, 0x4050, 8) (unique, 0x100017b0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x33e1b8 | 117 |
| expr_235 | ExprNode | (unique, 0xcb00, 8) (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_236 | StmtNode | load | 0x33e1b8 | 118 |
| expr_237 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x33e1b8 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x33e1b8 | 120 |
| expr_241 | ExprNode | (register, 0x4048, 8) (unique, 0x1000075e, 8), (unique, 0x10000766, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x33e1b8 | 121 |
| expr_243 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x33e1bc | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x33e1c4 | 123 |
| expr_247 | ExprNode | (unique, 0x100017b8, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8)... | — | — |
| stmt_248 | StmtNode | store | 0x33e1c4 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b6, 8), (unique, 0x4d400, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x33e1c4 | 125 |
| expr_251 | ExprNode | (unique, 0x100004b6, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x33e1c4 | 126 |
| expr_253 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100017b8, 8) | — | — |
| stmt_254 | StmtNode | load | 0x33e1c8 | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x33e1cc | 128 |
| expr_257 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_258 | StmtNode | store | 0x33e1cc | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x33e1d0 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | load | 0x33e1d0 | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x33e1d4 | 132 |
| expr_265 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_266 | StmtNode | store | 0x33e1d4 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x33e1d8 | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | load | 0x33e1d8 | 135 |
| expr_271 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x33e1dc | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x33e1e0 | 137 |
| expr_275 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | store | 0x33e1e0 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x33e1e4 | 139 |
| expr_279 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100017c0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x33e1e4 | 140 |
| expr_281 | ExprNode | None (ram, 0x33e1b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x33e1e4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000766, 8) (register, 0x4048, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x33e1e4 | 142 |
| expr_285 | ExprNode | (unique, 0x100017c0, 8) (register, 0x40a8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x33e1ec | 143 |
| expr_287 | ExprNode | (unique, 0x100007f8, 8) (unique, 0x100007f0, 8), (const, 0xc, 8) | — | — |
| stmt_288 | StmtNode | load | 0x33e1ec | 144 |
| expr_289 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x33e1ec | 145 |
| expr_291 | ExprNode | (unique, 0x100007f0, 8) (register, 0x4008, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x33e1ec | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007f8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x33e1f0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000808, 8) (unique, 0x10000800, 8), (const, 0x2e, 8) | — | — |
| stmt_296 | StmtNode | load | 0x33e1f0 | 148 |
| expr_297 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x33e1f0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000800, 8) (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x33e1f0 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000808, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x33e1f4 | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x33e1fc | 152 |
| expr_305 | ExprNode | None (ram, 0x33e208, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x33e200 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x33e204 | 154 |
| expr_309 | ExprNode | None (ram, 0x33e328, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x33e208 | 155 |
| expr_311 | ExprNode | (unique, 0x10000818, 8) (unique, 0x10000810, 8), (const, 0x18, 8) | — | — |
| stmt_312 | StmtNode | load | 0x33e208 | 156 |
| expr_313 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x33e208 | 157 |
| expr_315 | ExprNode | (unique, 0x10000828, 8) (unique, 0x10000820, 8), (const, 0x20, 8) | — | — |
| stmt_316 | StmtNode | load | 0x33e208 | 158 |
| expr_317 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x33e208 | 159 |
| expr_319 | ExprNode | (unique, 0x10000810, 8) (register, 0x4008, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x33e208 | 160 |
| expr_321 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000818, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x33e208 | 161 |
| expr_323 | ExprNode | (unique, 0x10000820, 8) (register, 0x4008, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x33e208 | 162 |
| expr_325 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000828, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x33e20c | 163 |
| expr_327 | ExprNode | (unique, 0x10000838, 8) (unique, 0x10000830, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | load | 0x33e20c | 164 |
| expr_329 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x33e20c | 165 |
| expr_331 | ExprNode | (unique, 0x10000830, 8) (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x33e20c | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000838, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x33e210 | 167 |
| expr_335 | ExprNode | (unique, 0x100001ca, 1) (unique, 0x4a100, 1), (const, 0xf, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x33e214 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x100001ca, 1), (const, 0x6, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x33e218 | 169 |
| expr_339 | ExprNode | None (ram, 0x33e4c8, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x33e21c | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (unique, 0x100001ca, 1), (const, 0x5, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x33e220 | 171 |
| expr_343 | ExprNode | None (ram, 0x33e3c8, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x33e224 | 172 |
| expr_345 | ExprNode | (unique, 0x100008b8, 8) (unique, 0x100008b0, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | load | 0x33e224 | 173 |
| expr_347 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x33e224 | 174 |
| expr_349 | ExprNode | (unique, 0x100008b0, 8) (register, 0x4008, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x33e224 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008b8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x33e22c | 176 |
| expr_353 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x33e22c | 177 |
| expr_355 | ExprNode | None (ram, 0x33e5d8, 1), (unique, 0x2400, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x33e230 | 178 |
| expr_357 | ExprNode | (unique, 0x100008c8, 8) (unique, 0x100008c0, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | load | 0x33e230 | 179 |
| expr_359 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x33e230 | 180 |
| expr_361 | ExprNode | (unique, 0x100008c0, 8) (register, 0x4008, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x33e230 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008c8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x33e234 | 182 |
| expr_365 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x33e238 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (unique, 0x48400, 8), (unique, 0x24100, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x33e238 | 184 |
| expr_369 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x24100, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x33e238 | 185 |
| expr_371 | ExprNode | (register, 0x4068, 4) (unique, 0x48f00, 4), (register, 0x4068, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x33e238 | 186 |
| expr_373 | ExprNode | (register, 0x4060, 4) (unique, 0x48f00, 4), (register, 0x4060, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x33e238 | 187 |
| expr_375 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x33e23c | 188 |
| expr_377 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4060, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x33e23c | 189 |
| expr_379 | ExprNode | None (ram, 0x33e288, 1), (unique, 0x2400, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x33e240 | 190 |
| expr_381 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x33e244 | 191 |
| expr_383 | ExprNode | (unique, 0x100007be, 8) (register, 0x4050, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x33e248 | 192 |
| expr_385 | ExprNode | (unique, 0x100008d0, 8) (register, 0x4040, 8), (register, 0x4068, 8) | — | — |
| stmt_386 | StmtNode | load | 0x33e248 | 193 |
| expr_387 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x33e248 | 194 |
| expr_389 | ExprNode | (register, 0x4060, 8) (unique, 0x4a300, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x33e248 | 195 |
| expr_391 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x33e248 | 196 |
| expr_393 | ExprNode | (register, 0x4070, 8) (unique, 0x100007be, 8), (unique, 0x23700, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x33e248 | 197 |
| expr_395 | ExprNode | (unique, 0xe300, 8) (unique, 0x100008d0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x33e24c | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x33e250 | 199 |
| expr_399 | ExprNode | (unique, 0x8800, 8) (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x33e250 | 200 |
| expr_401 | ExprNode | (unique, 0x100008d8, 8) (unique, 0x48700, 8), (unique, 0x8800, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x33e250 | 201 |
| expr_403 | ExprNode | (unique, 0x24100, 8) (unique, 0x100008d8, 8) | — | — |
| stmt_404 | StmtNode | load | 0x33e254 | 202 |
| expr_405 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_406 | StmtNode | store | 0x33e258 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x4a100, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x33e25c | 204 |
| expr_409 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_410 | StmtNode | load | 0x33e25c | 205 |
| expr_411 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x33e260 | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_414 | StmtNode | store | 0x33e260 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x33e264 | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_418 | StmtNode | load | 0x33e264 | 209 |
| expr_419 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x33e268 | 210 |
| expr_421 | ExprNode | (unique, 0xbc00, 8) (register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33e0cc | (unique, 0x100007d8, 8) = (unique, 0x100007d0, 8) + (const, 0x40, 8) | (unique, 0x100007d8, 8) | (unique, 0x100007d0, 8), (const, 0x40, 8) | exact |
| 1 | 0x33e0cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x33e0cc | (unique, 0x100007d0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007d0, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x33e0cc | (unique, 0xbe00, 8) = cast((unique, 0x100007d8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007d8, 8) | inferred |
| 4 | 0x33e0d0 | (unique, 0x100007e8, 8) = (unique, 0x100007e0, 8) + (const, 0x2e, 8) | (unique, 0x100007e8, 8) | (unique, 0x100007e0, 8), (const, 0x2e, 8) | exact |
| 5 | 0x33e0d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x33e0d0 | (unique, 0x100007e0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007e0, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x33e0d0 | (unique, 0xbc00, 8) = cast((unique, 0x100007e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007e8, 8) | inferred |
| 8 | 0x33e0d8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001a0, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100001a0, 2), (const, 0x0, 2) | inferred |
| 9 | 0x33e0d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x33e0f0, 1) |  | (ram, 0x33e0f0, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x33e0d8 | (unique, 0x1000019e, 2) = int_right((unique, 0x4a500, 2), (const, 0x2, 4)) | (unique, 0x1000019e, 2) | (unique, 0x4a500, 2), (const, 0x2, 4) | inferred |
| 11 | 0x33e0d8 | (unique, 0x100001a0, 2) = int_and((unique, 0x1000019e, 2), (const, 0x1, 2)) | (unique, 0x100001a0, 2) | (unique, 0x1000019e, 2), (const, 0x1, 2) | inferred |
| 12 | 0x33e0e8 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 13 | 0x33e0e8 | (stack, 0xfffffffffffffb88, 4) = indirect((stack, 0xfffffffffffffb88, 4), (const, 0x38, 4)) | (stack, 0xfffffffffffffb88, 4) | (stack, 0xfffffffffffffb88, 4), (const, 0x38, 4) | inferred |
| 14 | 0x33e0e8 | (stack, 0xfffffffffffffb8c, 4) = indirect((stack, 0xfffffffffffffb8c, 4), (const, 0x38, 4)) | (stack, 0xfffffffffffffb8c, 4) | (stack, 0xfffffffffffffb8c, 4), (const, 0x38, 4) | inferred |
| 15 | 0x33e0e8 | (stack, 0xfffffffffffffb90, 4) = indirect((stack, 0xfffffffffffffb90, 4), (const, 0x38, 4)) | (stack, 0xfffffffffffffb90, 4) | (stack, 0xfffffffffffffb90, 4), (const, 0x38, 4) | inferred |
| 16 | 0x33e0e8 | (stack, 0xfffffffffffffb94, 4) = indirect((stack, 0xfffffffffffffb94, 4), (const, 0x38, 4)) | (stack, 0xfffffffffffffb94, 4) | (stack, 0xfffffffffffffb94, 4), (const, 0x38, 4) | inferred |
| 17 | 0x33e0ec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x33e0ec | if ((unique, 0x31600, 1)) goto (ram, 0x33e320, 1) |  | (ram, 0x33e320, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x33e0f0 | (unique, 0x100001b7, 1) = int_and((unique, 0x4a100, 1), (const, 0x60, 1)) | (unique, 0x100001b7, 1) | (unique, 0x4a100, 1), (const, 0x60, 1) | inferred |
| 20 | 0x33e0f0 | (unique, 0x100004a9, 1) = int_and((unique, 0x4a100, 1), (const, 0x60, 1)) | (unique, 0x100004a9, 1) | (unique, 0x4a100, 1), (const, 0x60, 1) | inferred |
| 21 | 0x33e0f0 | (stack, 0xfffffffffffffb88, 4) = phi((stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb88, 4)) | (stack, 0xfffffffffffffb88, 4) | (stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb88, 4) | inferred |
| 22 | 0x33e0f0 | (stack, 0xfffffffffffffb8c, 4) = phi((stack, 0xfffffffffffffb8c, 4), (stack, 0xfffffffffffffb8c, 4)) | (stack, 0xfffffffffffffb8c, 4) | (stack, 0xfffffffffffffb8c, 4), (stack, 0xfffffffffffffb8c, 4) | inferred |
| 23 | 0x33e0f0 | (stack, 0xfffffffffffffb90, 4) = phi((stack, 0xfffffffffffffb90, 4), (stack, 0xfffffffffffffb90, 4)) | (stack, 0xfffffffffffffb90, 4) | (stack, 0xfffffffffffffb90, 4), (stack, 0xfffffffffffffb90, 4) | inferred |
| 24 | 0x33e0f0 | (stack, 0xfffffffffffffb94, 4) = phi((stack, 0xfffffffffffffb94, 4), (stack, 0xfffffffffffffb94, 4)) | (stack, 0xfffffffffffffb94, 4) | (stack, 0xfffffffffffffb94, 4), (stack, 0xfffffffffffffb94, 4) | inferred |
| 25 | 0x33e0f4 | (unique, 0x31500, 1) = int_equal((unique, 0x100001b7, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x100001b7, 1), (const, 0x0, 1) | inferred |
| 26 | 0x33e0f4 | if ((unique, 0x31500, 1)) goto (ram, 0x33e1ec, 1) |  | (ram, 0x33e1ec, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x33e0f8 | (unique, 0x10000a18, 8) = (unique, 0x10000a10, 8) + (const, 0xc, 8) | (unique, 0x10000a18, 8) | (unique, 0x10000a10, 8), (const, 0xc, 8) | exact |
| 28 | 0x33e0f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x33e0f8 | (unique, 0x10000a10, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000a10, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x33e0f8 | (unique, 0xc000, 8) = cast((unique, 0x10000a18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a18, 8) | inferred |
| 31 | 0x33e0fc | (unique, 0x10000a28, 8) = (unique, 0x10000a20, 8) + (const, 0x2e, 8) | (unique, 0x10000a28, 8) | (unique, 0x10000a20, 8), (const, 0x2e, 8) | exact |
| 32 | 0x33e0fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x33e0fc | (unique, 0x10000a20, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a20, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x33e0fc | (unique, 0xbc00, 8) = cast((unique, 0x10000a28, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a28, 8) | inferred |
| 35 | 0x33e100 | (unique, 0x10000a38, 8) = (unique, 0x10000a30, 8) + (const, 0x10, 8) | (unique, 0x10000a38, 8) | (unique, 0x10000a30, 8), (const, 0x10, 8) | exact |
| 36 | 0x33e100 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x33e100 | (unique, 0x10000a30, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a30, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x33e100 | (unique, 0xc200, 8) = cast((unique, 0x10000a38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a38, 8) | inferred |
| 39 | 0x33e108 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 40 | 0x33e114 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 41 | 0x33e11c | (register, 0x108, 1) = int_notequal((unique, 0x100001c4, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x100001c4, 1), (const, 0x0, 1) | inferred |
| 42 | 0x33e11c | (unique, 0x100001c4, 1) = int_and((unique, 0x4a100, 1), (const, 0x40, 1)) | (unique, 0x100001c4, 1) | (unique, 0x4a100, 1), (const, 0x40, 1) | inferred |
| 43 | 0x33e124 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 44 | 0x33e124 | (register, 0x108, 1) = phi((unique, 0x100007ce, 1), (unique, 0x100007cf, 1)) | (register, 0x108, 1) | (unique, 0x100007ce, 1), (unique, 0x100007cf, 1) | inferred |
| 45 | 0x33e124 | (unique, 0x100007ce, 1) = copy((register, 0x108, 1)) | (unique, 0x100007ce, 1) | (register, 0x108, 1) | inferred |
| 46 | 0x33e124 | (unique, 0x100007cf, 1) = copy((register, 0x108, 1)) | (unique, 0x100007cf, 1) | (register, 0x108, 1) | inferred |
| 47 | 0x33e128 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 48 | 0x33e128 | (register, 0x40a8, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a8, 8) | (unique, 0x3b200, 4) | inferred |
| 49 | 0x33e128 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (register, 0x4050, 4) | inferred |
| 50 | 0x33e128 | (register, 0x4050, 4) = copy((const, 0x10, 4)) | (register, 0x4050, 4) | (const, 0x10, 4) | inferred |
| 51 | 0x33e128 | (register, 0x4058, 4) = copy((const, 0x100, 4)) | (register, 0x4058, 4) | (const, 0x100, 4) | inferred |
| 52 | 0x33e130 | (unique, 0x1400, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x1400, 1) | (register, 0x108, 1) | inferred |
| 53 | 0x33e130 | if ((unique, 0x1400, 1)) goto (ram, 0x33e2a8, 1) |  | (ram, 0x33e2a8, 1), (unique, 0x1400, 1) | inferred |
| 54 | 0x33e134 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 55 | 0x33e138 | (ram, 0x31b900, 8)((register, 0x4000, 8)) |  | (ram, 0x31b900, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x33e138 | (stack, 0xfffffffffffffb88, 4) = indirect((stack, 0xfffffffffffffb88, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffb88, 4) | (stack, 0xfffffffffffffb88, 4), (const, 0x80, 4) | inferred |
| 57 | 0x33e138 | (stack, 0xfffffffffffffb8c, 4) = indirect((stack, 0xfffffffffffffb8c, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffb8c, 4) | (stack, 0xfffffffffffffb8c, 4), (const, 0x80, 4) | inferred |
| 58 | 0x33e138 | (stack, 0xfffffffffffffb90, 4) = indirect((stack, 0xfffffffffffffb90, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffb90, 4) | (stack, 0xfffffffffffffb90, 4), (const, 0x80, 4) | inferred |
| 59 | 0x33e138 | (stack, 0xfffffffffffffb94, 4) = indirect((stack, 0xfffffffffffffb94, 4), (const, 0x80, 4)) | (stack, 0xfffffffffffffb94, 4) | (stack, 0xfffffffffffffb94, 4), (const, 0x80, 4) | inferred |
| 60 | 0x33e140 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 61 | 0x33e148 | (ram, 0x3225c0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x3f800000, 4)) |  | (ram, 0x3225c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 62 | 0x33e148 | (stack, 0xfffffffffffffb88, 4) = indirect((stack, 0xfffffffffffffb88, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffb88, 4) | (stack, 0xfffffffffffffb88, 4), (const, 0x89, 4) | inferred |
| 63 | 0x33e148 | (stack, 0xfffffffffffffb8c, 4) = indirect((stack, 0xfffffffffffffb8c, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffb8c, 4) | (stack, 0xfffffffffffffb8c, 4), (const, 0x89, 4) | inferred |
| 64 | 0x33e148 | (stack, 0xfffffffffffffb90, 4) = indirect((stack, 0xfffffffffffffb90, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffb90, 4) | (stack, 0xfffffffffffffb90, 4), (const, 0x89, 4) | inferred |
| 65 | 0x33e148 | (stack, 0xfffffffffffffb94, 4) = indirect((stack, 0xfffffffffffffb94, 4), (const, 0x89, 4)) | (stack, 0xfffffffffffffb94, 4) | (stack, 0xfffffffffffffb94, 4), (const, 0x89, 4) | inferred |
| 66 | 0x33e14c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb90, 8) | inferred |
| 67 | 0x33e150 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 68 | 0x33e158 | (ram, 0x31c130, 8)((unique, 0x10000b58, 8), (unique, 0x3b200, 4), (register, 0x4010, 8)) |  | (ram, 0x31c130, 8), (unique, 0x10000b58, 8), (unique, 0x3b200, 4), ... | inferred |
| 69 | 0x33e158 | (stack, 0xfffffffffffffb88, 4) = indirect((stack, 0xfffffffffffffb88, 4), (const, 0x94, 4)) | (stack, 0xfffffffffffffb88, 4) | (stack, 0xfffffffffffffb88, 4), (const, 0x94, 4) | inferred |
| 70 | 0x33e158 | (stack, 0xfffffffffffffb8c, 4) = indirect((stack, 0xfffffffffffffb8c, 4), (const, 0x94, 4)) | (stack, 0xfffffffffffffb8c, 4) | (stack, 0xfffffffffffffb8c, 4), (const, 0x94, 4) | inferred |
| 71 | 0x33e158 | (stack, 0xfffffffffffffb90, 4) = indirect((stack, 0xfffffffffffffb90, 4), (const, 0x94, 4)) | (stack, 0xfffffffffffffb90, 4) | (stack, 0xfffffffffffffb90, 4), (const, 0x94, 4) | inferred |
| 72 | 0x33e158 | (stack, 0xfffffffffffffb94, 4) = indirect((stack, 0xfffffffffffffb94, 4), (const, 0x94, 4)) | (stack, 0xfffffffffffffb94, 4) | (stack, 0xfffffffffffffb94, 4), (const, 0x94, 4) | inferred |
| 73 | 0x33e158 | (unique, 0x10000b50, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000b50, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 74 | 0x33e158 | (unique, 0x10000b58, 8) = cast((unique, 0x10000b50, 8)) | (unique, 0x10000b58, 8) | (unique, 0x10000b50, 8) | inferred |
| 75 | 0x33e15c | (unique, 0x10000b68, 8) = (unique, 0x10000b60, 8) + (const, 0x8, 8) | (unique, 0x10000b68, 8) | (unique, 0x10000b60, 8), (const, 0x8, 8) | exact |
| 76 | 0x33e15c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x33e15c | (unique, 0x10000b60, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b60, 8) | (register, 0x4000, 8) | inferred |
| 78 | 0x33e15c | (unique, 0xc200, 8) = cast((unique, 0x10000b68, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b68, 8) | inferred |
| 79 | 0x33e160 | (unique, 0x10000b78, 8) = (unique, 0x10000b70, 8) + (const, 0x20, 8) | (unique, 0x10000b78, 8) | (unique, 0x10000b70, 8), (const, 0x20, 8) | exact |
| 80 | 0x33e160 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 81 | 0x33e160 | (unique, 0x10000b88, 8) = (unique, 0x10000b80, 8) + (const, 0x24, 8) | (unique, 0x10000b88, 8) | (unique, 0x10000b80, 8), (const, 0x24, 8) | exact |
| 82 | 0x33e160 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 83 | 0x33e160 | (unique, 0x10000b70, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b70, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x33e160 | (unique, 0xef00, 8) = cast((unique, 0x10000b78, 8)) | (unique, 0xef00, 8) | (unique, 0x10000b78, 8) | inferred |
| 85 | 0x33e160 | (unique, 0x10000b80, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b80, 8) | (register, 0x4000, 8) | inferred |
| 86 | 0x33e160 | (unique, 0x47f00, 8) = cast((unique, 0x10000b88, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000b88, 8) | inferred |
| 87 | 0x33e164 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 88 | 0x33e170 | (ram, 0x321770, 8)((register, 0x4000, 8), (unique, 0x48000, 4), (unique, 0x47c00, 4), (const, 0x0, 4), (register, 0x4020, 8), (register, 0x4008, 8)) |  | (ram, 0x321770, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (u... | inferred |
| 89 | 0x33e170 | (stack, 0xfffffffffffffb88, 4) = indirect((stack, 0xfffffffffffffb88, 4), (const, 0xa4, 4)) | (stack, 0xfffffffffffffb88, 4) | (stack, 0xfffffffffffffb88, 4), (const, 0xa4, 4) | inferred |
| 90 | 0x33e170 | (stack, 0xfffffffffffffb8c, 4) = indirect((stack, 0xfffffffffffffb8c, 4), (const, 0xa4, 4)) | (stack, 0xfffffffffffffb8c, 4) | (stack, 0xfffffffffffffb8c, 4), (const, 0xa4, 4) | inferred |
| 91 | 0x33e170 | (stack, 0xfffffffffffffb90, 4) = indirect((stack, 0xfffffffffffffb90, 4), (const, 0xa4, 4)) | (stack, 0xfffffffffffffb90, 4) | (stack, 0xfffffffffffffb90, 4), (const, 0xa4, 4) | inferred |
| 92 | 0x33e170 | (stack, 0xfffffffffffffb94, 4) = indirect((stack, 0xfffffffffffffb94, 4), (const, 0xa4, 4)) | (stack, 0xfffffffffffffb94, 4) | (stack, 0xfffffffffffffb94, 4), (const, 0xa4, 4) | inferred |
| 93 | 0x33e174 | (unique, 0x100001c5, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x100001c5, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 94 | 0x33e178 | (register, 0x108, 1) = int_equal((unique, 0x100001c5, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x100001c5, 1), (const, 0x6, 1) | inferred |
| 95 | 0x33e17c | if ((register, 0x108, 1)) goto (ram, 0x33e3f0, 1) |  | (ram, 0x33e3f0, 1), (register, 0x108, 1) | inferred |
| 96 | 0x33e180 | (register, 0x108, 1) = int_equal((unique, 0x100001c5, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x100001c5, 1), (const, 0x5, 1) | inferred |
| 97 | 0x33e184 | if ((register, 0x108, 1)) goto (ram, 0x33e424, 1) |  | (ram, 0x33e424, 1), (register, 0x108, 1) | inferred |
| 98 | 0x33e188 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb90, 8) | inferred |
| 99 | 0x33e18c | (unique, 0x22800, 8) = ptradd((unique, 0x23700, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x23700, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 100 | 0x33e190 | (register, 0x105, 1) = int_less((register, 0x40c0, 8), (unique, 0x22800, 8)) | (register, 0x105, 1) | (register, 0x40c0, 8), (unique, 0x22800, 8) | inferred |
| 101 | 0x33e194 | if ((register, 0x105, 1)) goto (ram, 0x33e544, 1) |  | (ram, 0x33e544, 1), (register, 0x105, 1) | inferred |
| 102 | 0x33e198 | (unique, 0x4fd00, 4) = int_left((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 103 | 0x33e198 | (register, 0x4048, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4048, 8) | (unique, 0x4fd00, 4) | inferred |
| 104 | 0x33e19c | (unique, 0x100010c8, 8) = ptradd((unique, 0x100010c0, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x100010c8, 8) | (unique, 0x100010c0, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 105 | 0x33e19c | (unique, 0x100010c0, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x100010c0, 8) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 106 | 0x33e19c | (unique, 0x24100, 8) = cast((unique, 0x100010c8, 8)) | (unique, 0x24100, 8) | (unique, 0x100010c8, 8) | inferred |
| 107 | 0x33e1a0 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 108 | 0x33e1a4 | if ((register, 0x105, 1)) goto (ram, 0x33e544, 1) |  | (ram, 0x33e544, 1), (register, 0x105, 1) | inferred |
| 109 | 0x33e1a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb90, 8) | inferred |
| 110 | 0x33e1ac | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 111 | 0x33e1b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100017a0, 8), (const, 0x3, 8)) | (unique, 0x23700, 8) | (unique, 0x100017a0, 8), (const, 0x3, 8) | inferred |
| 112 | 0x33e1b0 | (unique, 0x100017a0, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x100017a0, 8) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 113 | 0x33e1b4 | (unique, 0x100017b0, 8) = int_or((unique, 0x100017a8, 8), (const, 0x1, 8)) | (unique, 0x100017b0, 8) | (unique, 0x100017a8, 8), (const, 0x1, 8) | inferred |
| 114 | 0x33e1b4 | (unique, 0x1000075e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000075e, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x33e1b4 | (unique, 0x100017a8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100017a8, 8) | (unique, 0x23700, 8) | inferred |
| 116 | 0x33e1b4 | (register, 0x4050, 8) = cast((unique, 0x100017b0, 8)) | (register, 0x4050, 8) | (unique, 0x100017b0, 8) | inferred |
| 117 | 0x33e1b8 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 118 | 0x33e1b8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 119 | 0x33e1b8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 120 | 0x33e1b8 | (register, 0x4048, 8) = phi((unique, 0x1000075e, 8), (unique, 0x10000766, 8)) | (register, 0x4048, 8) | (unique, 0x1000075e, 8), (unique, 0x10000766, 8) | inferred |
| 121 | 0x33e1b8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 122 | 0x33e1bc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 123 | 0x33e1c4 | (unique, 0x100017b8, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0x100017b8, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 124 | 0x33e1c4 | *((unique, 0x100004b6, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0x100004b6, 8), (unique, 0x4d400, 1) | exact |
| 125 | 0x33e1c4 | (unique, 0x100004b6, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 126 | 0x33e1c4 | (unique, 0xcb00, 8) = cast((unique, 0x100017b8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100017b8, 8) | inferred |
| 127 | 0x33e1c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 128 | 0x33e1cc | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 129 | 0x33e1cc | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 130 | 0x33e1d0 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 131 | 0x33e1d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 132 | 0x33e1d4 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 133 | 0x33e1d4 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 134 | 0x33e1d8 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 135 | 0x33e1d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 136 | 0x33e1dc | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 137 | 0x33e1e0 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 138 | 0x33e1e0 | *((register, 0x4048, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1) | exact |
| 139 | 0x33e1e4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100017c0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100017c0, 8) | inferred |
| 140 | 0x33e1e4 | if ((unique, 0x2400, 1)) goto (ram, 0x33e1b8, 1) |  | (ram, 0x33e1b8, 1), (unique, 0x2400, 1) | inferred |
| 141 | 0x33e1e4 | (unique, 0x10000766, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000766, 8) | (register, 0x4048, 8) | inferred |
| 142 | 0x33e1e4 | (unique, 0x100017c0, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100017c0, 8) | (register, 0x40a8, 8) | inferred |
| 143 | 0x33e1ec | (unique, 0x100007f8, 8) = (unique, 0x100007f0, 8) + (const, 0xc, 8) | (unique, 0x100007f8, 8) | (unique, 0x100007f0, 8), (const, 0xc, 8) | exact |
| 144 | 0x33e1ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x33e1ec | (unique, 0x100007f0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100007f0, 8) | (register, 0x4008, 8) | inferred |
| 146 | 0x33e1ec | (unique, 0xc000, 8) = cast((unique, 0x100007f8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007f8, 8) | inferred |
| 147 | 0x33e1f0 | (unique, 0x10000808, 8) = (unique, 0x10000800, 8) + (const, 0x2e, 8) | (unique, 0x10000808, 8) | (unique, 0x10000800, 8), (const, 0x2e, 8) | exact |
| 148 | 0x33e1f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 149 | 0x33e1f0 | (unique, 0x10000800, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000800, 8) | (register, 0x4000, 8) | inferred |
| 150 | 0x33e1f0 | (unique, 0xbc00, 8) = cast((unique, 0x10000808, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000808, 8) | inferred |
| 151 | 0x33e1f4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 152 | 0x33e1fc | if ((register, 0x108, 1)) goto (ram, 0x33e208, 1) |  | (ram, 0x33e208, 1), (register, 0x108, 1) | inferred |
| 153 | 0x33e200 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 154 | 0x33e204 | if ((register, 0x108, 1)) goto (ram, 0x33e328, 1) |  | (ram, 0x33e328, 1), (register, 0x108, 1) | inferred |
| 155 | 0x33e208 | (unique, 0x10000818, 8) = (unique, 0x10000810, 8) + (const, 0x18, 8) | (unique, 0x10000818, 8) | (unique, 0x10000810, 8), (const, 0x18, 8) | exact |
| 156 | 0x33e208 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 157 | 0x33e208 | (unique, 0x10000828, 8) = (unique, 0x10000820, 8) + (const, 0x20, 8) | (unique, 0x10000828, 8) | (unique, 0x10000820, 8), (const, 0x20, 8) | exact |
| 158 | 0x33e208 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 159 | 0x33e208 | (unique, 0x10000810, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000810, 8) | (register, 0x4008, 8) | inferred |
| 160 | 0x33e208 | (unique, 0xef00, 8) = cast((unique, 0x10000818, 8)) | (unique, 0xef00, 8) | (unique, 0x10000818, 8) | inferred |
| 161 | 0x33e208 | (unique, 0x10000820, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000820, 8) | (register, 0x4008, 8) | inferred |
| 162 | 0x33e208 | (unique, 0x48500, 8) = cast((unique, 0x10000828, 8)) | (unique, 0x48500, 8) | (unique, 0x10000828, 8) | inferred |
| 163 | 0x33e20c | (unique, 0x10000838, 8) = (unique, 0x10000830, 8) + (const, 0x8, 8) | (unique, 0x10000838, 8) | (unique, 0x10000830, 8), (const, 0x8, 8) | exact |
| 164 | 0x33e20c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x33e20c | (unique, 0x10000830, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000830, 8) | (register, 0x4000, 8) | inferred |
| 166 | 0x33e20c | (unique, 0xc200, 8) = cast((unique, 0x10000838, 8)) | (unique, 0xc200, 8) | (unique, 0x10000838, 8) | inferred |
| 167 | 0x33e210 | (unique, 0x100001ca, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x100001ca, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 168 | 0x33e214 | (register, 0x108, 1) = int_equal((unique, 0x100001ca, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x100001ca, 1), (const, 0x6, 1) | inferred |
| 169 | 0x33e218 | if ((register, 0x108, 1)) goto (ram, 0x33e4c8, 1) |  | (ram, 0x33e4c8, 1), (register, 0x108, 1) | inferred |
| 170 | 0x33e21c | (register, 0x108, 1) = int_notequal((unique, 0x100001ca, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x100001ca, 1), (const, 0x5, 1) | inferred |
| 171 | 0x33e220 | if ((register, 0x108, 1)) goto (ram, 0x33e3c8, 1) |  | (ram, 0x33e3c8, 1), (register, 0x108, 1) | inferred |
| 172 | 0x33e224 | (unique, 0x100008b8, 8) = (unique, 0x100008b0, 8) + (const, 0x8, 8) | (unique, 0x100008b8, 8) | (unique, 0x100008b0, 8), (const, 0x8, 8) | exact |
| 173 | 0x33e224 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x33e224 | (unique, 0x100008b0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100008b0, 8) | (register, 0x4008, 8) | inferred |
| 175 | 0x33e224 | (unique, 0xc000, 8) = cast((unique, 0x100008b8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008b8, 8) | inferred |
| 176 | 0x33e22c | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 177 | 0x33e22c | if ((unique, 0x2400, 1)) goto (ram, 0x33e5d8, 1) |  | (ram, 0x33e5d8, 1), (unique, 0x2400, 1) | inferred |
| 178 | 0x33e230 | (unique, 0x100008c8, 8) = (unique, 0x100008c0, 8) + (const, 0x4, 8) | (unique, 0x100008c8, 8) | (unique, 0x100008c0, 8), (const, 0x4, 8) | exact |
| 179 | 0x33e230 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 180 | 0x33e230 | (unique, 0x100008c0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100008c0, 8) | (register, 0x4008, 8) | inferred |
| 181 | 0x33e230 | (unique, 0xc000, 8) = cast((unique, 0x100008c8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008c8, 8) | inferred |
| 182 | 0x33e234 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 183 | 0x33e238 | (register, 0x4040, 8) = phi((unique, 0x48400, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x48400, 8), (unique, 0x24100, 8) | inferred |
| 184 | 0x33e238 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x24100, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x24100, 8) | inferred |
| 185 | 0x33e238 | (register, 0x4068, 4) = phi((unique, 0x48f00, 4), (register, 0x4068, 4)) | (register, 0x4068, 4) | (unique, 0x48f00, 4), (register, 0x4068, 4) | inferred |
| 186 | 0x33e238 | (register, 0x4060, 4) = phi((unique, 0x48f00, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x48f00, 4), (register, 0x4060, 4) | inferred |
| 187 | 0x33e238 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 188 | 0x33e23c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4060, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4060, 4) | inferred |
| 189 | 0x33e23c | if ((unique, 0x2400, 1)) goto (ram, 0x33e288, 1) |  | (ram, 0x33e288, 1), (unique, 0x2400, 1) | inferred |
| 190 | 0x33e240 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 191 | 0x33e244 | (unique, 0x100007be, 8) = copy((register, 0x4050, 8)) | (unique, 0x100007be, 8) | (register, 0x4050, 8) | inferred |
| 192 | 0x33e248 | (unique, 0x100008d0, 8) = (register, 0x4040, 8) + (register, 0x4068, 8) | (unique, 0x100008d0, 8) | (register, 0x4040, 8), (register, 0x4068, 8) | exact |
| 193 | 0x33e248 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 194 | 0x33e248 | (register, 0x4060, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4060, 8) | (unique, 0x4a300, 1) | inferred |
| 195 | 0x33e248 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 196 | 0x33e248 | (register, 0x4070, 8) = phi((unique, 0x100007be, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x100007be, 8), (unique, 0x23700, 8) | inferred |
| 197 | 0x33e248 | (unique, 0xe300, 8) = cast((unique, 0x100008d0, 8)) | (unique, 0xe300, 8) | (unique, 0x100008d0, 8) | inferred |
| 198 | 0x33e24c | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 199 | 0x33e250 | (unique, 0x8800, 8) = int_mult((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 200 | 0x33e250 | (unique, 0x100008d8, 8) = (unique, 0x48700, 8) + (unique, 0x8800, 8) | (unique, 0x100008d8, 8) | (unique, 0x48700, 8), (unique, 0x8800, 8) | exact |
| 201 | 0x33e250 | (unique, 0x24100, 8) = cast((unique, 0x100008d8, 8)) | (unique, 0x24100, 8) | (unique, 0x100008d8, 8) | inferred |
| 202 | 0x33e254 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 203 | 0x33e258 | *((register, 0x4070, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (unique, 0x4a100, 1) | exact |
| 204 | 0x33e25c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 205 | 0x33e25c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 206 | 0x33e260 | (unique, 0xbc00, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 207 | 0x33e260 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 208 | 0x33e264 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 209 | 0x33e264 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 210 | 0x33e268 | (unique, 0xbc00, 8) = ptradd((register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 211 | 0x33e268 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 212 | 0x33e26c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 213 | 0x33e26c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 214 | 0x33e270 | (unique, 0xbc00, 8) = ptradd((register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 215 | 0x33e270 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 216 | 0x33e274 | (unique, 0x100008e8, 8) = (unique, 0x100008e0, 8) + (const, 0x4, 8) | (unique, 0x100008e8, 8) | (unique, 0x100008e0, 8), (const, 0x4, 8) | exact |
| 217 | 0x33e274 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x33e274 | (unique, 0x100008e0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100008e0, 8) | (register, 0x4008, 8) | inferred |
| 219 | 0x33e274 | (unique, 0xc000, 8) = cast((unique, 0x100008e8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008e8, 8) | inferred |
| 220 | 0x33e278 | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 221 | 0x33e27c | (register, 0x4068, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 222 | 0x33e280 | (unique, 0x2400, 1) = int_sless((register, 0x4068, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (register, 0x4068, 4), (unique, 0x48f00, 4) | inferred |
| 223 | 0x33e280 | if ((unique, 0x2400, 1)) goto (ram, 0x33e248, 1) |  | (ram, 0x33e248, 1), (unique, 0x2400, 1) | inferred |
| 224 | 0x33e284 | (unique, 0x100008f8, 8) = (unique, 0x100008f0, 8) + (const, 0x8, 8) | (unique, 0x100008f8, 8) | (unique, 0x100008f0, 8), (const, 0x8, 8) | exact |
| 225 | 0x33e284 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x33e284 | (unique, 0x100008f0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100008f0, 8) | (register, 0x4008, 8) | inferred |
| 227 | 0x33e284 | (unique, 0xc000, 8) = cast((unique, 0x100008f8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008f8, 8) | inferred |
| 228 | 0x33e288 | (unique, 0x10000908, 8) = (unique, 0x10000900, 8) + (const, 0x10, 8) | (unique, 0x10000908, 8) | (unique, 0x10000900, 8), (const, 0x10, 8) | exact |
| 229 | 0x33e288 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x33e288 | (register, 0x4070, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4070, 8) | (unique, 0x4cd00, 4) | inferred |
| 231 | 0x33e288 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (unique, 0x48f00, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (unique, 0x48f00, 4) | inferred |
| 232 | 0x33e288 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x48f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x48f00, 4) | inferred |
| 233 | 0x33e288 | (unique, 0x10000900, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000900, 8) | (register, 0x4008, 8) | inferred |
| 234 | 0x33e288 | (unique, 0xc000, 8) = cast((unique, 0x10000908, 8)) | (unique, 0xc000, 8) | (unique, 0x10000908, 8) | inferred |
| 235 | 0x33e28c | (unique, 0x10000918, 8) = (unique, 0x10000910, 8) + (const, 0x24, 8) | (unique, 0x10000918, 8) | (unique, 0x10000910, 8), (const, 0x24, 8) | exact |
| 236 | 0x33e28c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x33e28c | (register, 0x4078, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4078, 8) | (unique, 0x4cd00, 4) | inferred |
| 238 | 0x33e28c | (unique, 0x10000910, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000910, 8) | (register, 0x4000, 8) | inferred |
| 239 | 0x33e28c | (unique, 0xc000, 8) = cast((unique, 0x10000918, 8)) | (unique, 0xc000, 8) | (unique, 0x10000918, 8) | inferred |
| 240 | 0x33e290 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 241 | 0x33e298 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x4070, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4070, 8) | exact |
| 242 | 0x33e29c | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 243 | 0x33e2a0 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4068, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4068, 4) | inferred |
| 244 | 0x33e2a0 | if ((unique, 0x2400, 1)) goto (ram, 0x33e238, 1) |  | (ram, 0x33e238, 1), (unique, 0x2400, 1) | inferred |
| 245 | 0x33e2a8 | (unique, 0x10000a48, 8) = (unique, 0x10000a40, 8) + (const, 0x18, 8) | (unique, 0x10000a48, 8) | (unique, 0x10000a40, 8), (const, 0x18, 8) | exact |
| 246 | 0x33e2a8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x33e2a8 | (unique, 0x10000a40, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000a40, 8) | (register, 0x4008, 8) | inferred |
| 248 | 0x33e2a8 | (unique, 0xc200, 8) = cast((unique, 0x10000a48, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a48, 8) | inferred |
| 249 | 0x33e2ac | (unique, 0x100001c6, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x100001c6, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 250 | 0x33e2b0 | (register, 0x108, 1) = int_equal((unique, 0x100001c6, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x100001c6, 1), (const, 0x6, 1) | inferred |
| 251 | 0x33e2b4 | if ((register, 0x108, 1)) goto (ram, 0x33e440, 1) |  | (ram, 0x33e440, 1), (register, 0x108, 1) | inferred |
| 252 | 0x33e2b8 | (register, 0x108, 1) = int_notequal((unique, 0x100001c6, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x100001c6, 1), (const, 0x5, 1) | inferred |
| 253 | 0x33e2bc | if ((register, 0x108, 1)) goto (ram, 0x33e4a4, 1) |  | (ram, 0x33e4a4, 1), (register, 0x108, 1) | inferred |
| 254 | 0x33e2c0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 255 | 0x33e2c4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 256 | 0x33e2cc | (unique, 0x10000ab8, 8) = (unique, 0x10000ab0, 8) + (const, 0x20, 8) | (unique, 0x10000ab8, 8) | (unique, 0x10000ab0, 8), (const, 0x20, 8) | exact |
| 257 | 0x33e2cc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x33e2cc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 259 | 0x33e2cc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 260 | 0x33e2cc | (unique, 0x10000ab0, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000ab0, 8) | (register, 0x4008, 8) | inferred |
| 261 | 0x33e2cc | (unique, 0xc200, 8) = cast((unique, 0x10000ab8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ab8, 8) | inferred |
| 262 | 0x33e2d0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000ac0, 8), (unique, 0x10000217, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000ac0, 8), (unique, 0x10000217, 8), (const, 0x1, 8) | inferred |
| 263 | 0x33e2d0 | (unique, 0x10000217, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000217, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 264 | 0x33e2d0 | (unique, 0x10000ac0, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x10000ac0, 8) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 265 | 0x33e2d4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 266 | 0x33e2dc | (unique, 0x10000ac8, 8) = (register, 0x4058, 8) + (register, 0x4040, 8) | (unique, 0x10000ac8, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | exact |
| 267 | 0x33e2dc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 268 | 0x33e2dc | (unique, 0xe300, 8) = cast((unique, 0x10000ac8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ac8, 8) | inferred |
| 269 | 0x33e2e0 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 270 | 0x33e2e0 | *((unique, 0xcb00, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a300, 1) | exact |
| 271 | 0x33e2e4 | (unique, 0x10000ad8, 8) = (unique, 0x10000ad0, 8) + (const, 0x20, 8) | (unique, 0x10000ad8, 8) | (unique, 0x10000ad0, 8), (const, 0x20, 8) | exact |
| 272 | 0x33e2e4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x33e2e4 | (unique, 0x10000ad0, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000ad0, 8) | (register, 0x4008, 8) | inferred |
| 274 | 0x33e2e4 | (unique, 0xc200, 8) = cast((unique, 0x10000ad8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ad8, 8) | inferred |
| 275 | 0x33e2e8 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | exact |
| 276 | 0x33e2ec | (unique, 0x10000ae0, 8) = (unique, 0x24100, 8) + (const, 0x1, 8) | (unique, 0x10000ae0, 8) | (unique, 0x24100, 8), (const, 0x1, 8) | exact |
| 277 | 0x33e2ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 278 | 0x33e2ec | (unique, 0xbc00, 8) = cast((unique, 0x10000ae0, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ae0, 8) | inferred |
| 279 | 0x33e2f0 | *((unique, 0x24100, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a100, 1) | exact |
| 280 | 0x33e2f4 | (unique, 0x10000af0, 8) = (unique, 0x10000ae8, 8) + (const, 0x20, 8) | (unique, 0x10000af0, 8) | (unique, 0x10000ae8, 8), (const, 0x20, 8) | exact |
| 281 | 0x33e2f4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x33e2f4 | (unique, 0x10000ae8, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000ae8, 8) | (register, 0x4008, 8) | inferred |
| 283 | 0x33e2f4 | (unique, 0xc200, 8) = cast((unique, 0x10000af0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000af0, 8) | inferred |
| 284 | 0x33e2f8 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | exact |
| 285 | 0x33e2fc | (unique, 0x10000af8, 8) = (unique, 0x24100, 8) + (const, 0x2, 8) | (unique, 0x10000af8, 8) | (unique, 0x24100, 8), (const, 0x2, 8) | exact |
| 286 | 0x33e2fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 287 | 0x33e2fc | (unique, 0xbc00, 8) = cast((unique, 0x10000af8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000af8, 8) | inferred |
| 288 | 0x33e300 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 289 | 0x33e300 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 290 | 0x33e304 | (unique, 0x10000b08, 8) = (unique, 0x10000b00, 8) + (const, 0x20, 8) | (unique, 0x10000b08, 8) | (unique, 0x10000b00, 8), (const, 0x20, 8) | exact |
| 291 | 0x33e304 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x33e304 | (unique, 0x10000b00, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000b00, 8) | (register, 0x4008, 8) | inferred |
| 293 | 0x33e304 | (unique, 0xc200, 8) = cast((unique, 0x10000b08, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b08, 8) | inferred |
| 294 | 0x33e308 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | exact |
| 295 | 0x33e30c | (unique, 0x10000b10, 8) = (unique, 0x24100, 8) + (const, 0x3, 8) | (unique, 0x10000b10, 8) | (unique, 0x24100, 8), (const, 0x3, 8) | exact |
| 296 | 0x33e30c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 297 | 0x33e30c | (unique, 0xbc00, 8) = cast((unique, 0x10000b10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000b10, 8) | inferred |
| 298 | 0x33e310 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 299 | 0x33e314 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 300 | 0x33e314 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 301 | 0x33e318 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000b18, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000b18, 8) | inferred |
| 302 | 0x33e318 | if ((unique, 0x2400, 1)) goto (ram, 0x33e2cc, 1) |  | (ram, 0x33e2cc, 1), (unique, 0x2400, 1) | inferred |
| 303 | 0x33e318 | (unique, 0x10000b18, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000b18, 8) | (register, 0x40a8, 8) | inferred |
| 304 | 0x33e328 | (unique, 0x10000928, 8) = (unique, 0x10000920, 8) + (const, 0x8, 8) | (unique, 0x10000928, 8) | (unique, 0x10000920, 8), (const, 0x8, 8) | exact |
| 305 | 0x33e328 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x33e328 | (unique, 0x10000920, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000920, 8) | (register, 0x4000, 8) | inferred |
| 307 | 0x33e328 | (unique, 0xc200, 8) = cast((unique, 0x10000928, 8)) | (unique, 0xc200, 8) | (unique, 0x10000928, 8) | inferred |
| 308 | 0x33e32c | (unique, 0x10000938, 8) = (unique, 0x10000930, 8) + (const, 0x18, 8) | (unique, 0x10000938, 8) | (unique, 0x10000930, 8), (const, 0x18, 8) | exact |
| 309 | 0x33e32c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 310 | 0x33e32c | (unique, 0x10000930, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000930, 8) | (register, 0x4008, 8) | inferred |
| 311 | 0x33e32c | (unique, 0xc200, 8) = cast((unique, 0x10000938, 8)) | (unique, 0xc200, 8) | (unique, 0x10000938, 8) | inferred |
| 312 | 0x33e330 | (unique, 0x100001cb, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x100001cb, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 313 | 0x33e334 | (register, 0x108, 1) = int_equal((unique, 0x100001cb, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x100001cb, 1), (const, 0x6, 1) | inferred |
| 314 | 0x33e338 | if ((register, 0x108, 1)) goto (ram, 0x33e55c, 1) |  | (ram, 0x33e55c, 1), (register, 0x108, 1) | inferred |
| 315 | 0x33e33c | (register, 0x108, 1) = int_notequal((unique, 0x100001cb, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x100001cb, 1), (const, 0x5, 1) | inferred |
| 316 | 0x33e340 | if ((register, 0x108, 1)) goto (ram, 0x33e3c8, 1) |  | (ram, 0x33e3c8, 1), (register, 0x108, 1) | inferred |
| 317 | 0x33e344 | (unique, 0x100009b8, 8) = (unique, 0x100009b0, 8) + (const, 0x8, 8) | (unique, 0x100009b8, 8) | (unique, 0x100009b0, 8), (const, 0x8, 8) | exact |
| 318 | 0x33e344 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 319 | 0x33e344 | (unique, 0x100009b0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100009b0, 8) | (register, 0x4008, 8) | inferred |
| 320 | 0x33e344 | (unique, 0xc000, 8) = cast((unique, 0x100009b8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009b8, 8) | inferred |
| 321 | 0x33e34c | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 322 | 0x33e34c | if ((unique, 0x2400, 1)) goto (ram, 0x33e5d8, 1) |  | (ram, 0x33e5d8, 1), (unique, 0x2400, 1) | inferred |
| 323 | 0x33e350 | (unique, 0x100009c8, 8) = (unique, 0x100009c0, 8) + (const, 0x4, 8) | (unique, 0x100009c8, 8) | (unique, 0x100009c0, 8), (const, 0x4, 8) | exact |
| 324 | 0x33e350 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x33e350 | (unique, 0x100009c0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100009c0, 8) | (register, 0x4008, 8) | inferred |
| 326 | 0x33e350 | (unique, 0xc000, 8) = cast((unique, 0x100009c8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009c8, 8) | inferred |
| 327 | 0x33e354 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 328 | 0x33e358 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 329 | 0x33e358 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 330 | 0x33e358 | (register, 0x4060, 4) = phi((unique, 0x48f00, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x48f00, 4), (register, 0x4060, 4) | inferred |
| 331 | 0x33e358 | (register, 0x4058, 4) = phi((unique, 0x48f00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x48f00, 4), (register, 0x4058, 4) | inferred |
| 332 | 0x33e358 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 333 | 0x33e35c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4058, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4058, 4) | inferred |
| 334 | 0x33e35c | if ((unique, 0x2400, 1)) goto (ram, 0x33e3a8, 1) |  | (ram, 0x33e3a8, 1), (unique, 0x2400, 1) | inferred |
| 335 | 0x33e360 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 336 | 0x33e368 | (unique, 0x1000079e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000079e, 8) | (register, 0x4040, 8) | inferred |
| 337 | 0x33e368 | (unique, 0x100007ae, 8) = copy((register, 0x4048, 8)) | (unique, 0x100007ae, 8) | (register, 0x4048, 8) | inferred |
| 338 | 0x33e36c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 339 | 0x33e36c | (register, 0x4068, 8) = phi((unique, 0x1000079e, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x1000079e, 8), (unique, 0x23700, 8) | inferred |
| 340 | 0x33e36c | (register, 0x4070, 8) = phi((unique, 0x100007ae, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x100007ae, 8), (unique, 0x23700, 8) | inferred |
| 341 | 0x33e36c | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 342 | 0x33e370 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 343 | 0x33e374 | *((register, 0x4068, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x4a100, 1) | exact |
| 344 | 0x33e378 | (unique, 0xbc00, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 345 | 0x33e378 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 346 | 0x33e37c | (unique, 0xbc00, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 347 | 0x33e37c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 348 | 0x33e380 | (unique, 0xbc00, 8) = ptradd((register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 349 | 0x33e380 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 350 | 0x33e384 | (unique, 0xbc00, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 351 | 0x33e384 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 352 | 0x33e388 | (unique, 0xbc00, 8) = ptradd((register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 353 | 0x33e388 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 354 | 0x33e38c | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 355 | 0x33e390 | (unique, 0xbc00, 8) = ptradd((register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 356 | 0x33e390 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 357 | 0x33e394 | (unique, 0x100009d8, 8) = (unique, 0x100009d0, 8) + (const, 0x4, 8) | (unique, 0x100009d8, 8) | (unique, 0x100009d0, 8), (const, 0x4, 8) | exact |
| 358 | 0x33e394 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 359 | 0x33e394 | (unique, 0x100009d0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100009d0, 8) | (register, 0x4008, 8) | inferred |
| 360 | 0x33e394 | (unique, 0xc000, 8) = cast((unique, 0x100009d8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009d8, 8) | inferred |
| 361 | 0x33e398 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 362 | 0x33e3a0 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 363 | 0x33e3a0 | if ((unique, 0x2400, 1)) goto (ram, 0x33e36c, 1) |  | (ram, 0x33e36c, 1), (unique, 0x2400, 1) | inferred |
| 364 | 0x33e3a4 | (unique, 0x100009e8, 8) = (unique, 0x100009e0, 8) + (const, 0x8, 8) | (unique, 0x100009e8, 8) | (unique, 0x100009e0, 8), (const, 0x8, 8) | exact |
| 365 | 0x33e3a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 366 | 0x33e3a4 | (unique, 0x100009e0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100009e0, 8) | (register, 0x4008, 8) | inferred |
| 367 | 0x33e3a4 | (unique, 0xc000, 8) = cast((unique, 0x100009e8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009e8, 8) | inferred |
| 368 | 0x33e3a8 | (unique, 0x100009f8, 8) = (unique, 0x100009f0, 8) + (const, 0x10, 8) | (unique, 0x100009f8, 8) | (unique, 0x100009f0, 8), (const, 0x10, 8) | exact |
| 369 | 0x33e3a8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 370 | 0x33e3a8 | (register, 0x4068, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4068, 8) | (unique, 0x4cd00, 4) | inferred |
| 371 | 0x33e3a8 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x48f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x48f00, 4) | inferred |
| 372 | 0x33e3a8 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x48f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x48f00, 4) | inferred |
| 373 | 0x33e3a8 | (unique, 0x100009f0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100009f0, 8) | (register, 0x4008, 8) | inferred |
| 374 | 0x33e3a8 | (unique, 0xc000, 8) = cast((unique, 0x100009f8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009f8, 8) | inferred |
| 375 | 0x33e3ac | (unique, 0x10000a08, 8) = (unique, 0x10000a00, 8) + (const, 0x24, 8) | (unique, 0x10000a08, 8) | (unique, 0x10000a00, 8), (const, 0x24, 8) | exact |
| 376 | 0x33e3ac | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 377 | 0x33e3ac | (register, 0x4070, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4070, 8) | (unique, 0x4cd00, 4) | inferred |
| 378 | 0x33e3ac | (unique, 0x10000a00, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a00, 8) | (register, 0x4000, 8) | inferred |
| 379 | 0x33e3ac | (unique, 0xc000, 8) = cast((unique, 0x10000a08, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a08, 8) | inferred |
| 380 | 0x33e3b0 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 381 | 0x33e3b8 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 382 | 0x33e3bc | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 383 | 0x33e3c0 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4060, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4060, 4) | inferred |
| 384 | 0x33e3c0 | if ((unique, 0x2400, 1)) goto (ram, 0x33e358, 1) |  | (ram, 0x33e358, 1), (unique, 0x2400, 1) | inferred |
| 385 | 0x33e3d0 | (stack, 0xfffffffffffffb90, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffb90, 4) | (const, 0x0, 4) | inferred |
| 386 | 0x33e3d4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x8000000d, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x8000000d, 4) | inferred |
| 387 | 0x33e3d4 | (stack, 0xfffffffffffffb88, 4) = indirect((stack, 0xfffffffffffffb88, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffb88, 4) | (stack, 0xfffffffffffffb88, 4), (const, 0x5d3, 4) | inferred |
| 388 | 0x33e3d4 | (stack, 0xfffffffffffffb8c, 4) = indirect((stack, 0xfffffffffffffb8c, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffb8c, 4) | (stack, 0xfffffffffffffb8c, 4), (const, 0x5d3, 4) | inferred |
| 389 | 0x33e3d4 | (stack, 0xfffffffffffffb90, 4) = indirect((stack, 0xfffffffffffffb90, 4), (const, 0x5d3, 4)) | (stack, 0xfffffffffffffb90, 4) | (stack, 0xfffffffffffffb90, 4), (const, 0x5d3, 4) | inferred |
| 390 | 0x33e3dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb90, 8) | inferred |
| 391 | 0x33e3e0 | (ram, 0x31c910, 8)((unique, 0x100009a8, 8)) |  | (ram, 0x31c910, 8), (unique, 0x100009a8, 8) | inferred |
| 392 | 0x33e3e0 | (stack, 0xfffffffffffffb88, 4) = indirect((stack, 0xfffffffffffffb88, 4), (const, 0x5de, 4)) | (stack, 0xfffffffffffffb88, 4) | (stack, 0xfffffffffffffb88, 4), (const, 0x5de, 4) | inferred |
| 393 | 0x33e3e0 | (stack, 0xfffffffffffffb8c, 4) = indirect((stack, 0xfffffffffffffb8c, 4), (const, 0x5de, 4)) | (stack, 0xfffffffffffffb8c, 4) | (stack, 0xfffffffffffffb8c, 4), (const, 0x5de, 4) | inferred |
| 394 | 0x33e3e0 | (stack, 0xfffffffffffffb90, 4) = indirect((stack, 0xfffffffffffffb90, 4), (const, 0x5de, 4)) | (stack, 0xfffffffffffffb90, 4) | (stack, 0xfffffffffffffb90, 4), (const, 0x5de, 4) | inferred |
| 395 | 0x33e3e0 | (stack, 0xfffffffffffffb94, 4) = indirect((register, 0x4000, 4), (const, 0x5de, 4)) | (stack, 0xfffffffffffffb94, 4) | (register, 0x4000, 4), (const, 0x5de, 4) | inferred |
| 396 | 0x33e3e0 | (unique, 0x100009a0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100009a0, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 397 | 0x33e3e0 | (unique, 0x100009a8, 8) = cast((unique, 0x100009a0, 8)) | (unique, 0x100009a8, 8) | (unique, 0x100009a0, 8) | inferred |
| 398 | 0x33e3e4 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 399 | 0x33e3e8 | (unique, 0x1000071e, 1) = int_equal((unique, 0x10000734, 2), (const, 0x0, 2)) | (unique, 0x1000071e, 1) | (unique, 0x10000734, 2), (const, 0x0, 2) | inferred |
| 400 | 0x33e3e8 | if ((unique, 0x1000071e, 1)) goto (ram, 0x33e65c, 1) |  | (ram, 0x33e65c, 1), (unique, 0x1000071e, 1) | inferred |
| 401 | 0x33e3e8 | (unique, 0x10000736, 2) = int_right((unique, 0x4a500, 2), (const, 0x2, 4)) | (unique, 0x10000736, 2) | (unique, 0x4a500, 2), (const, 0x2, 4) | inferred |
| 402 | 0x33e3e8 | (unique, 0x10000734, 2) = int_and((unique, 0x10000736, 2), (const, 0x1, 2)) | (unique, 0x10000734, 2) | (unique, 0x10000736, 2), (const, 0x1, 2) | inferred |
| 403 | 0x33e3e8 | (unique, 0x1000071f, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x10000495, 4), (register, 0x40a0, 4)) | (unique, 0x1000071f, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4), (unique, 0x10000495, ... | inferred |
| 404 | 0x33e3e8 | (unique, 0x10000723, 4) = phi((stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb88, 4), (unique, 0x10000499, 4), (stack, 0xfffffffffffffb88, 4)) | (unique, 0x10000723, 4) | (stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb88, 4), (un... | inferred |
| 405 | 0x33e3e8 | (unique, 0x10000727, 4) = phi((stack, 0xfffffffffffffb8c, 4), (stack, 0xfffffffffffffb8c, 4), (unique, 0x1000049d, 4), (stack, 0xfffffffffffffb8c, 4)) | (unique, 0x10000727, 4) | (stack, 0xfffffffffffffb8c, 4), (stack, 0xfffffffffffffb8c, 4), (un... | inferred |
| 406 | 0x33e3e8 | (unique, 0x1000072b, 4) = phi((stack, 0xfffffffffffffb90, 4), (stack, 0xfffffffffffffb90, 4), (unique, 0x100004a1, 4), (stack, 0xfffffffffffffb90, 4)) | (unique, 0x1000072b, 4) | (stack, 0xfffffffffffffb90, 4), (stack, 0xfffffffffffffb90, 4), (un... | inferred |
| 407 | 0x33e3e8 | (unique, 0x1000072f, 4) = phi((stack, 0xfffffffffffffb94, 4), (stack, 0xfffffffffffffb94, 4), (unique, 0x100004a5, 4), (stack, 0xfffffffffffffb94, 4)) | (unique, 0x1000072f, 4) | (stack, 0xfffffffffffffb94, 4), (stack, 0xfffffffffffffb94, 4), (un... | inferred |
| 408 | 0x33e3f0 | (register, 0x4040, 8) = (register, 0x40a8, 8) - (const, 0x10, 8) | (register, 0x4040, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | exact |
| 409 | 0x33e3f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 410 | 0x33e3f4 | if ((unique, 0x31600, 1)) goto (ram, 0x33e600, 1) |  | (ram, 0x33e600, 1), (unique, 0x31600, 1) | inferred |
| 411 | 0x33e3f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb90, 8) | inferred |
| 412 | 0x33e3fc | (unique, 0x8800, 8) = int_mult((register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 413 | 0x33e400 | (unique, 0x10000740, 8) = (unique, 0x8800, 8) + (const, 0x3, 8) | (unique, 0x10000740, 8) | (unique, 0x8800, 8), (const, 0x3, 8) | exact |
| 414 | 0x33e400 | (unique, 0x10000748, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb8c, 8)) | (unique, 0x10000748, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb8c, 8) | inferred |
| 415 | 0x33e400 | (unique, 0x10000b90, 8) = ptradd((unique, 0x10000748, 8), (unique, 0x10000740, 8), (const, 0x1, 8)) | (unique, 0x10000b90, 8) | (unique, 0x10000748, 8), (unique, 0x10000740, 8), (const, 0x1, 8) | inferred |
| 416 | 0x33e400 | (register, 0x4050, 8) = cast((unique, 0x10000b90, 8)) | (register, 0x4050, 8) | (unique, 0x10000b90, 8) | inferred |
| 417 | 0x33e404 | (register, 0x105, 1) = int_less((register, 0x40c0, 8), (register, 0x4050, 8)) | (register, 0x105, 1) | (register, 0x40c0, 8), (register, 0x4050, 8) | inferred |
| 418 | 0x33e408 | if ((register, 0x105, 1)) goto (ram, 0x33e5e4, 1) |  | (ram, 0x33e5e4, 1), (register, 0x105, 1) | inferred |
| 419 | 0x33e40c | (unique, 0x100001a7, 8) = int_mult((register, 0x40a8, 8), (const, 0x3, 8)) | (unique, 0x100001a7, 8) | (register, 0x40a8, 8), (const, 0x3, 8) | inferred |
| 420 | 0x33e410 | (unique, 0x10000ba0, 8) = (unique, 0x10000b98, 8) + (unique, 0x100001a7, 8) | (unique, 0x10000ba0, 8) | (unique, 0x10000b98, 8), (unique, 0x100001a7, 8) | exact |
| 421 | 0x33e410 | (unique, 0x10000b98, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000b98, 8) | (register, 0x40c0, 8) | inferred |
| 422 | 0x33e410 | (unique, 0x24100, 8) = cast((unique, 0x10000ba0, 8)) | (unique, 0x24100, 8) | (unique, 0x10000ba0, 8) | inferred |
| 423 | 0x33e414 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 424 | 0x33e418 | if ((register, 0x105, 1)) goto (ram, 0x33e5e4, 1) |  | (ram, 0x33e5e4, 1), (register, 0x105, 1) | inferred |
| 425 | 0x33e41c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 426 | 0x33e420 | branch((ram, 0x33e600, 1)) |  | (ram, 0x33e600, 1) | inferred |
| 427 | 0x33e42c | (stack, 0xfffffffffffffb88, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffb88, 4) | (const, 0x0, 4) | inferred |
| 428 | 0x33e430 | (unique, 0x100017c8, 4) = (ram, 0x32c620, 8)((const, 0x8000000d, 4)) | (unique, 0x100017c8, 4) | (ram, 0x32c620, 8), (const, 0x8000000d, 4) | inferred |
| 429 | 0x33e430 | (stack, 0xfffffffffffffb88, 4) = indirect((stack, 0xfffffffffffffb88, 4), (const, 0x280, 4)) | (stack, 0xfffffffffffffb88, 4) | (stack, 0xfffffffffffffb88, 4), (const, 0x280, 4) | inferred |
| 430 | 0x33e430 | (stack, 0xfffffffffffffb90, 4) = indirect((stack, 0xfffffffffffffb90, 4), (const, 0x280, 4)) | (stack, 0xfffffffffffffb90, 4) | (stack, 0xfffffffffffffb90, 4), (const, 0x280, 4) | inferred |
| 431 | 0x33e430 | (stack, 0xfffffffffffffb94, 4) = indirect((stack, 0xfffffffffffffb94, 4), (const, 0x280, 4)) | (stack, 0xfffffffffffffb94, 4) | (stack, 0xfffffffffffffb94, 4), (const, 0x280, 4) | inferred |
| 432 | 0x33e430 | (register, 0x4000, 4) = cast((unique, 0x100017c8, 4)) | (register, 0x4000, 4) | (unique, 0x100017c8, 4) | inferred |
| 433 | 0x33e438 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb88, 8) | inferred |
| 434 | 0x33e43c | branch((ram, 0x33e4bc, 1)) |  | (ram, 0x33e4bc, 1) | inferred |
| 435 | 0x33e440 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 436 | 0x33e444 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 437 | 0x33e448 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000a50, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a50, 8), (const, 0x2, 8) | inferred |
| 438 | 0x33e448 | (unique, 0x10000786, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000786, 8) | (unique, 0x23700, 8) | inferred |
| 439 | 0x33e448 | (unique, 0x10000a50, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x10000a50, 8) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 440 | 0x33e44c | (unique, 0x10000a60, 8) = (unique, 0x10000a58, 8) + (const, 0x20, 8) | (unique, 0x10000a60, 8) | (unique, 0x10000a58, 8), (const, 0x20, 8) | exact |
| 441 | 0x33e44c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 442 | 0x33e44c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 443 | 0x33e44c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 444 | 0x33e44c | (register, 0x4050, 8) = phi((unique, 0x10000786, 8), (unique, 0x1000078e, 8)) | (register, 0x4050, 8) | (unique, 0x10000786, 8), (unique, 0x1000078e, 8) | inferred |
| 445 | 0x33e44c | (unique, 0x10000a58, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000a58, 8) | (register, 0x4008, 8) | inferred |
| 446 | 0x33e44c | (unique, 0xc200, 8) = cast((unique, 0x10000a60, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a60, 8) | inferred |
| 447 | 0x33e450 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 448 | 0x33e458 | (unique, 0x10000a68, 8) = (register, 0x4058, 8) + (register, 0x4040, 8) | (unique, 0x10000a68, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | exact |
| 449 | 0x33e458 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 450 | 0x33e458 | (unique, 0xe300, 8) = cast((unique, 0x10000a68, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a68, 8) | inferred |
| 451 | 0x33e45c | (unique, 0x10000a70, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0x10000a70, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 452 | 0x33e45c | *((unique, 0x100004e6, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (unique, 0x100004e6, 8), (unique, 0x4a300, 1) | exact |
| 453 | 0x33e45c | (unique, 0x100004e6, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 454 | 0x33e45c | (unique, 0xcb00, 8) = cast((unique, 0x10000a70, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000a70, 8) | inferred |
| 455 | 0x33e460 | (unique, 0x10000a80, 8) = (unique, 0x10000a78, 8) + (const, 0x20, 8) | (unique, 0x10000a80, 8) | (unique, 0x10000a78, 8), (const, 0x20, 8) | exact |
| 456 | 0x33e460 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 457 | 0x33e460 | (unique, 0x10000a78, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000a78, 8) | (register, 0x4008, 8) | inferred |
| 458 | 0x33e460 | (unique, 0xc200, 8) = cast((unique, 0x10000a80, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a80, 8) | inferred |
| 459 | 0x33e464 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | exact |
| 460 | 0x33e468 | (unique, 0x10000a88, 8) = (unique, 0x24100, 8) + (const, 0x1, 8) | (unique, 0x10000a88, 8) | (unique, 0x24100, 8), (const, 0x1, 8) | exact |
| 461 | 0x33e468 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 462 | 0x33e468 | (unique, 0xbc00, 8) = cast((unique, 0x10000a88, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a88, 8) | inferred |
| 463 | 0x33e46c | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 464 | 0x33e46c | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 465 | 0x33e470 | (unique, 0x10000a98, 8) = (unique, 0x10000a90, 8) + (const, 0x20, 8) | (unique, 0x10000a98, 8) | (unique, 0x10000a90, 8), (const, 0x20, 8) | exact |
| 466 | 0x33e470 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 467 | 0x33e470 | (unique, 0x10000a90, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000a90, 8) | (register, 0x4008, 8) | inferred |
| 468 | 0x33e470 | (unique, 0xc200, 8) = cast((unique, 0x10000a98, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a98, 8) | inferred |
| 469 | 0x33e474 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | exact |
| 470 | 0x33e478 | (unique, 0x10000aa0, 8) = (unique, 0x24100, 8) + (const, 0x2, 8) | (unique, 0x10000aa0, 8) | (unique, 0x24100, 8), (const, 0x2, 8) | exact |
| 471 | 0x33e478 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 472 | 0x33e478 | (unique, 0xbc00, 8) = cast((unique, 0x10000aa0, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000aa0, 8) | inferred |
| 473 | 0x33e47c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 474 | 0x33e480 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 475 | 0x33e480 | *((register, 0x4050, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a100, 1) | exact |
| 476 | 0x33e484 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000aa8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000aa8, 8) | inferred |
| 477 | 0x33e484 | if ((unique, 0x2400, 1)) goto (ram, 0x33e44c, 1) |  | (ram, 0x33e44c, 1), (unique, 0x2400, 1) | inferred |
| 478 | 0x33e484 | (unique, 0x1000078e, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000078e, 8) | (register, 0x4050, 8) | inferred |
| 479 | 0x33e484 | (unique, 0x10000aa8, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000aa8, 8) | (register, 0x40a8, 8) | inferred |
| 480 | 0x33e488 | (unique, 0x10000b28, 8) = (unique, 0x10000b20, 8) + (const, 0x4, 8) | (unique, 0x10000b28, 8) | (unique, 0x10000b20, 8), (const, 0x4, 8) | exact |
| 481 | 0x33e488 | (unique, 0x48800, 4) = *((const, 0x1b1, 4)) | (unique, 0x48800, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 482 | 0x33e488 | (unique, 0x48a00, 8) = int_sext((unique, 0x48800, 4)) | (unique, 0x48a00, 8) | (unique, 0x48800, 4) | inferred |
| 483 | 0x33e488 | (unique, 0x10000b38, 8) = (unique, 0x10000b30, 8) + (const, 0x8, 8) | (unique, 0x10000b38, 8) | (unique, 0x10000b30, 8), (const, 0x8, 8) | exact |
| 484 | 0x33e488 | (unique, 0x48c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48c00, 4) | (const, 0x1b1, 4), (unique, 0x48b00, 8) | exact |
| 485 | 0x33e488 | (unique, 0x48e00, 8) = int_sext((unique, 0x48c00, 4)) | (unique, 0x48e00, 8) | (unique, 0x48c00, 4) | inferred |
| 486 | 0x33e488 | (unique, 0x10000b20, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000b20, 8) | (register, 0x4008, 8) | inferred |
| 487 | 0x33e488 | (unique, 0xef00, 8) = cast((unique, 0x10000b28, 8)) | (unique, 0xef00, 8) | (unique, 0x10000b28, 8) | inferred |
| 488 | 0x33e488 | (unique, 0x10000b30, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000b30, 8) | (register, 0x4008, 8) | inferred |
| 489 | 0x33e488 | (unique, 0x48b00, 8) = cast((unique, 0x10000b38, 8)) | (unique, 0x48b00, 8) | (unique, 0x10000b38, 8) | inferred |
| 490 | 0x33e48c | (unique, 0x10000b48, 8) = (unique, 0x10000b40, 8) + (const, 0x8, 8) | (unique, 0x10000b48, 8) | (unique, 0x10000b40, 8), (const, 0x8, 8) | exact |
| 491 | 0x33e48c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 492 | 0x33e48c | (unique, 0x10000b40, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b40, 8) | (register, 0x4000, 8) | inferred |
| 493 | 0x33e48c | (unique, 0xc200, 8) = cast((unique, 0x10000b48, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b48, 8) | inferred |
| 494 | 0x33e490 | (register, 0x4010, 8) = int_mult((unique, 0x48a00, 8), (unique, 0x48e00, 8)) | (register, 0x4010, 8) | (unique, 0x48a00, 8), (unique, 0x48e00, 8) | inferred |
| 495 | 0x33e494 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 496 | 0x33e494 | (stack, 0xfffffffffffffb88, 4) = indirect((stack, 0xfffffffffffffb88, 4), (const, 0x493, 4)) | (stack, 0xfffffffffffffb88, 4) | (stack, 0xfffffffffffffb88, 4), (const, 0x493, 4) | inferred |
| 497 | 0x33e494 | (stack, 0xfffffffffffffb8c, 4) = indirect((stack, 0xfffffffffffffb8c, 4), (const, 0x493, 4)) | (stack, 0xfffffffffffffb8c, 4) | (stack, 0xfffffffffffffb8c, 4), (const, 0x493, 4) | inferred |
| 498 | 0x33e494 | (stack, 0xfffffffffffffb90, 4) = indirect((stack, 0xfffffffffffffb90, 4), (const, 0x493, 4)) | (stack, 0xfffffffffffffb90, 4) | (stack, 0xfffffffffffffb90, 4), (const, 0x493, 4) | inferred |
| 499 | 0x33e494 | (stack, 0xfffffffffffffb94, 4) = indirect((stack, 0xfffffffffffffb94, 4), (const, 0x493, 4)) | (stack, 0xfffffffffffffb94, 4) | (stack, 0xfffffffffffffb94, 4), (const, 0x493, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1144 | local_478 | undefined4 | local | 0 | 0 | 0 |
| -1140 | local_474 | undefined4 | local | 0 | 0 | 0 |
| -1136 | local_470 | undefined4 | local | 0 | 0 | 0 |
| -1132 | local_46c | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 77 | **Edges:** 120

```mermaid
flowchart TD
    BB0["Block 0\n0x33e0ac\n0x33e0d8"]
    BB1["Block 1\n0x33e0dc\n0x33e0ec"]
    BB2["Block 2\n0x33e320\n0x33e680"]
    BB3["Block 3\n0x33e0f0\n0x33e0f4"]
    BB4["Block 4\n0x33e1ec\n0x33e1fc"]
    BB5["Block 5\n0x33e200\n0x33e204"]
    BB6["Block 6\n0x33e208\n0x33e218"]
    BB7["Block 7\n0x33e4c8\n0x33e4d0"]
    BB8["Block 8\n0x33e4d4\n0x33e4d8"]
    BB9["Block 9\n0x33e4dc\n0x33e4e0"]
    BB10["Block 10\n0x33e4e4\n0x33e4e8"]
    BB11["Block 11\n0x33e4ec\n0x33e51c"]
    BB12["Block 12\n0x33e520\n0x33e520"]
    BB13["Block 13\n0x33e524\n0x33e53c"]
    BB14["Block 14\n0x33e21c\n0x33e220"]
    BB15["Block 15\n0x33e224\n0x33e22c"]
    BB16["Block 16\n0x33e230\n0x33e234"]
    BB17["Block 17\n0x33e238\n0x33e23c"]
    BB18["Block 18\n0x33e240\n0x33e244"]
    BB19["Block 19\n0x33e248\n0x33e280"]
    BB20["Block 20\n0x33e284\n0x33e284"]
    BB21["Block 21\n0x33e288\n0x33e2a0"]
    BB22["Block 22\n0x33e328\n0x33e338"]
    BB23["Block 23\n0x33e55c\n0x33e564"]
    BB24["Block 24\n0x33e568\n0x33e56c"]
    BB25["Block 25\n0x33e570\n0x33e574"]
    BB26["Block 26\n0x33e578\n0x33e580"]
    BB27["Block 27\n0x33e584\n0x33e5b0"]
    BB28["Block 28\n0x33e5b4\n0x33e5b4"]
    BB29["Block 29\n0x33e5b8\n0x33e5d0"]
    BB30["Block 30\n0x33e33c\n0x33e340"]
    BB31["Block 31\n0x33e3c8\n0x33e3e8"]
    BB32["Block 32\n0x33e344\n0x33e34c"]
    BB33["Block 33\n0x33e5d8\n0x33e5dc"]
    BB34["Block 34\n0x33e350\n0x33e354"]
    BB35["Block 35\n0x33e358\n0x33e35c"]
    BB36["Block 36\n0x33e360\n0x33e368"]
    BB37["Block 37\n0x33e36c\n0x33e3a0"]
    BB38["Block 38\n0x33e3a4\n0x33e3a4"]
    BB39["Block 39\n0x33e3a8\n0x33e3c0"]
    BB40["Block 40\n0x33e0f8\n0x33e124"]
    BB41["Block 41\n0x33e124\n0x33e124"]
    BB42["Block 42\n0x33e124\n0x33e128"]
    BB43["Block 43\n0x33e128\n0x33e128"]
    BB44["Block 44\n0x33e128\n0x33e130"]
    BB45["Block 45\n0x33e2a8\n0x33e2b4"]
    BB46["Block 46\n0x33e440\n0x33e448"]
    BB47["Block 47\n0x33e44c\n0x33e484"]
    BB48["Block 48\n0x33e2b8\n0x33e2bc"]
    BB49["Block 49\n0x33e4a4\n0x33e4b8"]
    BB50["Block 50\n0x33e2c0\n0x33e2c8"]
    BB51["Block 51\n0x33e2cc\n0x33e318"]
    BB52["Block 52\n0x33e488\n0x33e49c"]
    BB53["Block 53\n0x33e134\n0x33e17c"]
    BB54["Block 54\n0x33e3f0\n0x33e3f4"]
    BB55["Block 55\n0x33e3f8\n0x33e408"]
    BB56["Block 56\n0x33e40c\n0x33e418"]
    BB57["Block 57\n0x33e5e4\n0x33e5ec"]
    BB58["Block 58\n0x33e5f0\n0x33e5fc"]
    BB59["Block 59\n0x33e41c\n0x33e420"]
    BB60["Block 60\n0x33e600\n0x33e614"]
    BB61["Block 61\n0x33e618\n0x33e63c"]
    BB62["Block 62\n0x33e180\n0x33e184"]
    BB63["Block 63\n0x33e188\n0x33e194"]
    BB64["Block 64\n0x33e198\n0x33e1a4"]
    BB65["Block 65\n0x33e544\n0x33e544"]
    BB66["Block 66\n0x33e548\n0x33e554"]
    BB67["Block 67\n0x33e1a8\n0x33e1b4"]
    BB68["Block 68\n0x33e1b8\n0x33e1e4"]
    BB69["Block 69\n0x33e640\n0x33e644"]
    BB70["Block 70\n0x33e49c\n0x33e49c"]
    BB71["Block 71\n0x33e424\n0x33e43c"]
    BB72["Block 72\n0x33e4bc\n0x33e4c4"]
    BB73["Block 73\n0x33e650\n0x33e654"]
    BB74["Block 74\n0x33e3e8\n0x33e3e8"]
    BB75["Block 75\n0x33e65c\n0x33e660"]
    BB76["Block 76\n0x33e664\n0x33e680"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB40
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB33
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB70
    BB13 -->|"branch true"| BB9
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB31
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB33
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB70
    BB21 -->|"branch true"| BB17
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB33
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB70
    BB29 -->|"branch true"| BB25
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB74
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB74
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB70
    BB39 -->|"branch true"| BB35
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB53
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB52
    BB47 -->|"branch true"| BB47
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB72
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB51
    BB52 -->|"fallthrough"| BB70
    BB53 -->|"branch false"| BB62
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB60
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB59
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB58
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB69
    BB61 -->|"branch true"| BB61
    BB62 -->|"branch false"| BB71
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB67
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB69
    BB66 -->|"branch true"| BB66
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB68
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB73
    BB70 -->|"branch true"| BB74
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33e0ac | 0x33e0d8 | 0 | 2 |
| 1 | 0x33e0dc | 0x33e0ec | 1 | 2 |
| 2 | 0x33e320 | 0x33e680 | 1 | 0 |
| 3 | 0x33e0f0 | 0x33e0f4 | 2 | 2 |
| 4 | 0x33e1ec | 0x33e1fc | 1 | 2 |
| 5 | 0x33e200 | 0x33e204 | 1 | 2 |
| 6 | 0x33e208 | 0x33e218 | 2 | 2 |
| 7 | 0x33e4c8 | 0x33e4d0 | 1 | 2 |
| 8 | 0x33e4d4 | 0x33e4d8 | 1 | 1 |
| 9 | 0x33e4dc | 0x33e4e0 | 2 | 2 |
| 10 | 0x33e4e4 | 0x33e4e8 | 1 | 1 |
| 11 | 0x33e4ec | 0x33e51c | 2 | 2 |
| 12 | 0x33e520 | 0x33e520 | 1 | 1 |
| 13 | 0x33e524 | 0x33e53c | 2 | 2 |
| 14 | 0x33e21c | 0x33e220 | 1 | 2 |
| 15 | 0x33e224 | 0x33e22c | 1 | 2 |
| 16 | 0x33e230 | 0x33e234 | 1 | 1 |
| 17 | 0x33e238 | 0x33e23c | 2 | 2 |
| 18 | 0x33e240 | 0x33e244 | 1 | 1 |
| 19 | 0x33e248 | 0x33e280 | 2 | 2 |
| 20 | 0x33e284 | 0x33e284 | 1 | 1 |
| 21 | 0x33e288 | 0x33e2a0 | 2 | 2 |
| 22 | 0x33e328 | 0x33e338 | 1 | 2 |
| 23 | 0x33e55c | 0x33e564 | 1 | 2 |
| 24 | 0x33e568 | 0x33e56c | 1 | 1 |
| 25 | 0x33e570 | 0x33e574 | 2 | 2 |
| 26 | 0x33e578 | 0x33e580 | 1 | 1 |
| 27 | 0x33e584 | 0x33e5b0 | 2 | 2 |
| 28 | 0x33e5b4 | 0x33e5b4 | 1 | 1 |
| 29 | 0x33e5b8 | 0x33e5d0 | 2 | 2 |
| 30 | 0x33e33c | 0x33e340 | 1 | 2 |
| 31 | 0x33e3c8 | 0x33e3e8 | 2 | 1 |
| 32 | 0x33e344 | 0x33e34c | 1 | 2 |
| 33 | 0x33e5d8 | 0x33e5dc | 4 | 1 |
| 34 | 0x33e350 | 0x33e354 | 1 | 1 |
| 35 | 0x33e358 | 0x33e35c | 2 | 2 |
| 36 | 0x33e360 | 0x33e368 | 1 | 1 |
| 37 | 0x33e36c | 0x33e3a0 | 2 | 2 |
| 38 | 0x33e3a4 | 0x33e3a4 | 1 | 1 |
| 39 | 0x33e3a8 | 0x33e3c0 | 2 | 2 |
| 40 | 0x33e0f8 | 0x33e124 | 1 | 2 |
| 41 | 0x33e124 | 0x33e124 | 1 | 1 |
| 42 | 0x33e124 | 0x33e128 | 2 | 2 |
| 43 | 0x33e128 | 0x33e128 | 1 | 1 |
| 44 | 0x33e128 | 0x33e130 | 2 | 2 |
| 45 | 0x33e2a8 | 0x33e2b4 | 1 | 2 |
| 46 | 0x33e440 | 0x33e448 | 1 | 1 |
| 47 | 0x33e44c | 0x33e484 | 2 | 2 |
| 48 | 0x33e2b8 | 0x33e2bc | 1 | 2 |
| 49 | 0x33e4a4 | 0x33e4b8 | 1 | 1 |
| 50 | 0x33e2c0 | 0x33e2c8 | 1 | 1 |
| 51 | 0x33e2cc | 0x33e318 | 2 | 2 |
| 52 | 0x33e488 | 0x33e49c | 2 | 1 |
| 53 | 0x33e134 | 0x33e17c | 1 | 2 |
| 54 | 0x33e3f0 | 0x33e3f4 | 1 | 2 |
| 55 | 0x33e3f8 | 0x33e408 | 1 | 2 |
| 56 | 0x33e40c | 0x33e418 | 1 | 2 |
| 57 | 0x33e5e4 | 0x33e5ec | 2 | 1 |
| 58 | 0x33e5f0 | 0x33e5fc | 2 | 2 |
| 59 | 0x33e41c | 0x33e420 | 1 | 1 |
| 60 | 0x33e600 | 0x33e614 | 3 | 1 |
| 61 | 0x33e618 | 0x33e63c | 2 | 2 |
| 62 | 0x33e180 | 0x33e184 | 1 | 2 |
| 63 | 0x33e188 | 0x33e194 | 1 | 2 |
| 64 | 0x33e198 | 0x33e1a4 | 1 | 2 |
| 65 | 0x33e544 | 0x33e544 | 2 | 1 |
| 66 | 0x33e548 | 0x33e554 | 2 | 2 |
| 67 | 0x33e1a8 | 0x33e1b4 | 1 | 1 |
| 68 | 0x33e1b8 | 0x33e1e4 | 2 | 2 |
| 69 | 0x33e640 | 0x33e644 | 3 | 1 |
| 70 | 0x33e49c | 0x33e49c | 6 | 2 |
| 71 | 0x33e424 | 0x33e43c | 1 | 1 |
| 72 | 0x33e4bc | 0x33e4c4 | 2 | 1 |
| 73 | 0x33e650 | 0x33e654 | 2 | 1 |
| 74 | 0x33e3e8 | 0x33e3e8 | 4 | 2 |
| 75 | 0x33e65c | 0x33e660 | 1 | 1 |
| 76 | 0x33e664 | 0x33e680 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 83 | **Edges:** 128

```mermaid
flowchart TD
    BB0["Block 0\n0x33e0ac\n0x33e0db"]
    BB1["Block 1\n0x33e0dc\n0x33e0ef"]
    BB2["Block 2\n0x33e0f0\n0x33e0f7"]
    BB3["Block 3\n0x33e0f8\n0x33e133"]
    BB4["Block 4\n0x33e134\n0x33e17f"]
    BB5["Block 5\n0x33e180\n0x33e187"]
    BB6["Block 6\n0x33e188\n0x33e197"]
    BB7["Block 7\n0x33e198\n0x33e1a7"]
    BB8["Block 8\n0x33e1a8\n0x33e1b7"]
    BB9["Block 9\n0x33e1b8\n0x33e1e7"]
    BB10["Block 10\n0x33e1e8\n0x33e1eb"]
    BB11["Block 11\n0x33e1ec\n0x33e1ff"]
    BB12["Block 12\n0x33e200\n0x33e207"]
    BB13["Block 13\n0x33e208\n0x33e21b"]
    BB14["Block 14\n0x33e21c\n0x33e223"]
    BB15["Block 15\n0x33e224\n0x33e22f"]
    BB16["Block 16\n0x33e230\n0x33e237"]
    BB17["Block 17\n0x33e238\n0x33e23f"]
    BB18["Block 18\n0x33e240\n0x33e247"]
    BB19["Block 19\n0x33e248\n0x33e283"]
    BB20["Block 20\n0x33e284\n0x33e287"]
    BB21["Block 21\n0x33e288\n0x33e2a3"]
    BB22["Block 22\n0x33e2a4\n0x33e2a7"]
    BB23["Block 23\n0x33e2a8\n0x33e2b7"]
    BB24["Block 24\n0x33e2b8\n0x33e2bf"]
    BB25["Block 25\n0x33e2c0\n0x33e2cb"]
    BB26["Block 26\n0x33e2cc\n0x33e31b"]
    BB27["Block 27\n0x33e31c\n0x33e31f"]
    BB28["Block 28\n0x33e320\n0x33e327"]
    BB29["Block 29\n0x33e328\n0x33e33b"]
    BB30["Block 30\n0x33e33c\n0x33e343"]
    BB31["Block 31\n0x33e344\n0x33e34f"]
    BB32["Block 32\n0x33e350\n0x33e357"]
    BB33["Block 33\n0x33e358\n0x33e35f"]
    BB34["Block 34\n0x33e360\n0x33e36b"]
    BB35["Block 35\n0x33e36c\n0x33e3a3"]
    BB36["Block 36\n0x33e3a4\n0x33e3a7"]
    BB37["Block 37\n0x33e3a8\n0x33e3c3"]
    BB38["Block 38\n0x33e3c4\n0x33e3c7"]
    BB39["Block 39\n0x33e3c8\n0x33e3eb"]
    BB40["Block 40\n0x33e3ec\n0x33e3ef"]
    BB41["Block 41\n0x33e3f0\n0x33e3f7"]
    BB42["Block 42\n0x33e3f8\n0x33e40b"]
    BB43["Block 43\n0x33e40c\n0x33e41b"]
    BB44["Block 44\n0x33e41c\n0x33e423"]
    BB45["Block 45\n0x33e424\n0x33e43f"]
    BB46["Block 46\n0x33e440\n0x33e44b"]
    BB47["Block 47\n0x33e44c\n0x33e487"]
    BB48["Block 48\n0x33e488\n0x33e49f"]
    BB49["Block 49\n0x33e4a0\n0x33e4a3"]
    BB50["Block 50\n0x33e4a4\n0x33e4bb"]
    BB51["Block 51\n0x33e4bc\n0x33e4c7"]
    BB52["Block 52\n0x33e4c8\n0x33e4d3"]
    BB53["Block 53\n0x33e4d4\n0x33e4db"]
    BB54["Block 54\n0x33e4dc\n0x33e4e3"]
    BB55["Block 55\n0x33e4e4\n0x33e4eb"]
    BB56["Block 56\n0x33e4ec\n0x33e51f"]
    BB57["Block 57\n0x33e520\n0x33e523"]
    BB58["Block 58\n0x33e524\n0x33e53f"]
    BB59["Block 59\n0x33e540\n0x33e543"]
    BB60["Block 60\n0x33e544\n0x33e547"]
    BB61["Block 61\n0x33e548\n0x33e557"]
    BB62["Block 62\n0x33e558\n0x33e55b"]
    BB63["Block 63\n0x33e55c\n0x33e567"]
    BB64["Block 64\n0x33e568\n0x33e56f"]
    BB65["Block 65\n0x33e570\n0x33e577"]
    BB66["Block 66\n0x33e578\n0x33e583"]
    BB67["Block 67\n0x33e584\n0x33e5b3"]
    BB68["Block 68\n0x33e5b4\n0x33e5b7"]
    BB69["Block 69\n0x33e5b8\n0x33e5d3"]
    BB70["Block 70\n0x33e5d4\n0x33e5d7"]
    BB71["Block 71\n0x33e5d8\n0x33e5df"]
    BB72["Block 72\n0x33e5e0\n0x33e5e3"]
    BB73["Block 73\n0x33e5e4\n0x33e5ef"]
    BB74["Block 74\n0x33e5f0\n0x33e5ff"]
    BB75["Block 75\n0x33e600\n0x33e617"]
    BB76["Block 76\n0x33e618\n0x33e63f"]
    BB77["Block 77\n0x33e640\n0x33e647"]
    BB78["Block 78\n0x33e648\n0x33e64f"]
    BB79["Block 79\n0x33e650\n0x33e657"]
    BB80["Block 80\n0x33e658\n0x33e65b"]
    BB81["Block 81\n0x33e65c\n0x33e663"]
    BB82["Block 82\n0x33e664\n0x33e683"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB28
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB23
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB41
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB45
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB60
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB60
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB77
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB29
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB52
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB39
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB71
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB17
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB78
    BB23 -->|"CONDITIONAL JUMP"| BB46
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB50
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB48
    BB28 -->|"UNCONDITIONAL JUMP"| BB82
    BB29 -->|"CONDITIONAL JUMP"| BB63
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB39
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB71
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB33
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB78
    BB39 -->|"CONDITIONAL JUMP"| BB81
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB82
    BB41 -->|"CONDITIONAL JUMP"| BB75
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB73
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB73
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB75
    BB45 -->|"UNCONDITIONAL JUMP"| BB51
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB79
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB80
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB79
    BB52 -->|"CONDITIONAL JUMP"| BB71
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB58
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB54
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB78
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB77
    BB63 -->|"CONDITIONAL JUMP"| BB71
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB69
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB65
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB78
    BB71 -->|"CONDITIONAL JUMP"| BB81
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB82
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33e0ac | 0x33e0db | 12 |
| 1 | 0x33e0dc | 0x33e0ef | 5 |
| 2 | 0x33e0f0 | 0x33e0f7 | 2 |
| 3 | 0x33e0f8 | 0x33e133 | 15 |
| 4 | 0x33e134 | 0x33e17f | 19 |
| 5 | 0x33e180 | 0x33e187 | 2 |
| 6 | 0x33e188 | 0x33e197 | 4 |
| 7 | 0x33e198 | 0x33e1a7 | 4 |
| 8 | 0x33e1a8 | 0x33e1b7 | 4 |
| 9 | 0x33e1b8 | 0x33e1e7 | 12 |
| 10 | 0x33e1e8 | 0x33e1eb | 1 |
| 11 | 0x33e1ec | 0x33e1ff | 5 |
| 12 | 0x33e200 | 0x33e207 | 2 |
| 13 | 0x33e208 | 0x33e21b | 5 |
| 14 | 0x33e21c | 0x33e223 | 2 |
| 15 | 0x33e224 | 0x33e22f | 3 |
| 16 | 0x33e230 | 0x33e237 | 2 |
| 17 | 0x33e238 | 0x33e23f | 2 |
| 18 | 0x33e240 | 0x33e247 | 2 |
| 19 | 0x33e248 | 0x33e283 | 15 |
| 20 | 0x33e284 | 0x33e287 | 1 |
| 21 | 0x33e288 | 0x33e2a3 | 7 |
| 22 | 0x33e2a4 | 0x33e2a7 | 1 |
| 23 | 0x33e2a8 | 0x33e2b7 | 4 |
| 24 | 0x33e2b8 | 0x33e2bf | 2 |
| 25 | 0x33e2c0 | 0x33e2cb | 3 |
| 26 | 0x33e2cc | 0x33e31b | 20 |
| 27 | 0x33e31c | 0x33e31f | 1 |
| 28 | 0x33e320 | 0x33e327 | 2 |
| 29 | 0x33e328 | 0x33e33b | 5 |
| 30 | 0x33e33c | 0x33e343 | 2 |
| 31 | 0x33e344 | 0x33e34f | 3 |
| 32 | 0x33e350 | 0x33e357 | 2 |
| 33 | 0x33e358 | 0x33e35f | 2 |
| 34 | 0x33e360 | 0x33e36b | 3 |
| 35 | 0x33e36c | 0x33e3a3 | 14 |
| 36 | 0x33e3a4 | 0x33e3a7 | 1 |
| 37 | 0x33e3a8 | 0x33e3c3 | 7 |
| 38 | 0x33e3c4 | 0x33e3c7 | 1 |
| 39 | 0x33e3c8 | 0x33e3eb | 9 |
| 40 | 0x33e3ec | 0x33e3ef | 1 |
| 41 | 0x33e3f0 | 0x33e3f7 | 2 |
| 42 | 0x33e3f8 | 0x33e40b | 5 |
| 43 | 0x33e40c | 0x33e41b | 4 |
| 44 | 0x33e41c | 0x33e423 | 2 |
| 45 | 0x33e424 | 0x33e43f | 7 |
| 46 | 0x33e440 | 0x33e44b | 3 |
| 47 | 0x33e44c | 0x33e487 | 15 |
| 48 | 0x33e488 | 0x33e49f | 6 |
| 49 | 0x33e4a0 | 0x33e4a3 | 1 |
| 50 | 0x33e4a4 | 0x33e4bb | 6 |
| 51 | 0x33e4bc | 0x33e4c7 | 3 |
| 52 | 0x33e4c8 | 0x33e4d3 | 3 |
| 53 | 0x33e4d4 | 0x33e4db | 2 |
| 54 | 0x33e4dc | 0x33e4e3 | 2 |
| 55 | 0x33e4e4 | 0x33e4eb | 2 |
| 56 | 0x33e4ec | 0x33e51f | 13 |
| 57 | 0x33e520 | 0x33e523 | 1 |
| 58 | 0x33e524 | 0x33e53f | 7 |
| 59 | 0x33e540 | 0x33e543 | 1 |
| 60 | 0x33e544 | 0x33e547 | 1 |
| 61 | 0x33e548 | 0x33e557 | 4 |
| 62 | 0x33e558 | 0x33e55b | 1 |
| 63 | 0x33e55c | 0x33e567 | 3 |
| 64 | 0x33e568 | 0x33e56f | 2 |
| 65 | 0x33e570 | 0x33e577 | 2 |
| 66 | 0x33e578 | 0x33e583 | 3 |
| 67 | 0x33e584 | 0x33e5b3 | 12 |
| 68 | 0x33e5b4 | 0x33e5b7 | 1 |
| 69 | 0x33e5b8 | 0x33e5d3 | 7 |
| 70 | 0x33e5d4 | 0x33e5d7 | 1 |
| 71 | 0x33e5d8 | 0x33e5df | 2 |
| 72 | 0x33e5e0 | 0x33e5e3 | 1 |
| 73 | 0x33e5e4 | 0x33e5ef | 3 |
| 74 | 0x33e5f0 | 0x33e5ff | 4 |
| 75 | 0x33e600 | 0x33e617 | 6 |
| 76 | 0x33e618 | 0x33e63f | 10 |
| 77 | 0x33e640 | 0x33e647 | 2 |
| 78 | 0x33e648 | 0x33e64f | 2 |
| 79 | 0x33e650 | 0x33e657 | 2 |
| 80 | 0x33e658 | 0x33e65b | 1 |
| 81 | 0x33e65c | 0x33e663 | 2 |
| 82 | 0x33e664 | 0x33e683 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 6 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 17 | 21 |
| 5 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 25 | 29 |
| 22 | 30 |
| 4 | 31 |
| 30 | 32 |
| 4 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 35 | 39 |
| 3 | 40 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 45 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 45 | 52 |
| 44 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 56 | 59 |
| 54 | 60 |
| 60 | 61 |
| 53 | 62 |
| 62 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 64 | 67 |
| 67 | 68 |
| 53 | 69 |
| 62 | 71 |
| 44 | 72 |
| 74 | 75 |
| 74 | 76 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rasterIn | void * |
| parameter | imageIn | void * |
| parameter | flags | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3318d0, 8) |
| call_arg | callee: (ram, 0x31b900, 8) |
| call_arg | callee: (ram, 0x3225c0, 8) |
| call_arg | callee: (ram, 0x31c130, 8) |
| call_arg | callee: (ram, 0x321770, 8) |
| global_write | addr: (unique, 0x100004b6, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4070, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4068, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| global_write | addr: (unique, 0x100004e6, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLRasterSetImage["_rwOpenGLRasterSetImage"]
    RwRasterLock_callee["RwRasterLock"]
    _rwOpenGLRasterSetImage -->|"call"| RwRasterLock_callee
    _rwPalQuantInit_callee["_rwPalQuantInit"]
    _rwOpenGLRasterSetImage -->|"call"| _rwPalQuantInit_callee
    _rwPalQuantAddImage_callee["_rwPalQuantAddImage"]
    _rwOpenGLRasterSetImage -->|"call"| _rwPalQuantAddImage_callee
    _rwPalQuantResolvePalette_callee["_rwPalQuantResolvePalette"]
    _rwOpenGLRasterSetImage -->|"call"| _rwPalQuantResolvePalette_callee
    _rwPalQuantMatchImage_callee["_rwPalQuantMatchImage"]
    _rwOpenGLRasterSetImage -->|"call"| _rwPalQuantMatchImage_callee
    _rwerror_callee["_rwerror"]
    _rwOpenGLRasterSetImage -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwOpenGLRasterSetImage -->|"call"| RwErrorSet_callee
    _rwerror_callee["_rwerror"]
    _rwOpenGLRasterSetImage -->|"call"| _rwerror_callee
    memcpy_callee["memcpy"]
    _rwOpenGLRasterSetImage -->|"call"| memcpy_callee
    _rwerror_callee["_rwerror"]
    _rwOpenGLRasterSetImage -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwOpenGLRasterSetImage -->|"call"| RwErrorSet_callee
    _rwPalQuantTerm_callee["_rwPalQuantTerm"]
    _rwOpenGLRasterSetImage -->|"call"| _rwPalQuantTerm_callee
    RwRasterUnlockPalette_callee["RwRasterUnlockPalette"]
    _rwOpenGLRasterSetImage -->|"call"| RwRasterUnlockPalette_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    _rwOpenGLRasterSetImage -->|"call"| RwRasterUnlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterLock` | `—` | `0x3318d0` | `0x33e0e8` | No | Yes | RwRasterLock |
| `_rwPalQuantInit` | `—` | `0x31b900` | `0x33e138` | No | Yes | _rwPalQuantInit |
| `_rwPalQuantAddImage` | `—` | `0x3225c0` | `0x33e148` | No | Yes | _rwPalQuantAddImage |
| `_rwPalQuantResolvePalette` | `—` | `0x31c130` | `0x33e158` | No | Yes | _rwPalQuantResolvePalette |
| `_rwPalQuantMatchImage` | `—` | `0x321770` | `0x33e170` | No | Yes | _rwPalQuantMatchImage |
| `_rwerror` | `—` | `0x32c620` | `0x33e3d4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x33e3e0` | No | Yes | RwErrorSet |
| `_rwerror` | `—` | `0x32c620` | `0x33e430` | No | Yes | _rwerror |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x33e494` | No | Yes | memcpy |
| `_rwerror` | `—` | `0x32c620` | `0x33e4b0` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x33e4bc` | No | Yes | RwErrorSet |
| `_rwPalQuantTerm` | `—` | `0x31dc30` | `0x33e644` | No | Yes | _rwPalQuantTerm |
| `RwRasterUnlockPalette` | `—` | `0x32df60` | `0x33e654` | No | Yes | RwRasterUnlockPalette |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x33e660` | No | Yes | RwRasterUnlock |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x921f88` | — | — | DATA | No | Yes |
| `0x866e68` | — | — | INDIRECTION | No | Yes |
| `0x888388` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | _rwOpenGLRasterSetImage | — | WRITE | Yes | Yes |
