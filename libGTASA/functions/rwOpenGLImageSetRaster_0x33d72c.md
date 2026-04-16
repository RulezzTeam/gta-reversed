_Part 1 of 3_ | [Next part](rwOpenGLImageSetRaster_0x33d72c_2.md)

---

# Function: `_rwOpenGLImageSetRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33d72c` |
| **Signature** | `RwBool _rwOpenGLImageSetRaster(void * inImage, void * inRaster, RwInt32 num)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 608 |
| **Body Range** | `0x33d72c` .. `0x33e0ab` |

## Function Metadata

**Comment:**

baconvgl.cpp:76
DWARF DIE: fce8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33d72c
 * Signature: RwBool _rwOpenGLImageSetRaster(void * inImage, void * inRaster, RwInt32 num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterLock @ 0x3318d0 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: RwRasterUnlock @ 0x329db0 | (global)
 * CALLEE: RwRasterUnlockPalette @ 0x32df60 | (global)
 * TYPE: undefined1 | undefined1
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
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: byte * | byte
 * TYPE: void * | void
 */

/* baconvgl.cpp:76
   DWARF DIE: fce8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLImageSetRaster(void *inImage,void *inRaster,RwInt32 num)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  RwInt32 code;
  RwUInt8 *pRVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  undefined1 *__dest;
  undefined1 *__src;
  int iVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  undefined1 uVar17;
  undefined1 uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  undefined1 uVar21;
  undefined1 uVar22;
  undefined1 uVar23;
  undefined1 uVar24;
  undefined1 uVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  undefined1 uVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  undefined1 uVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  undefined1 uVar39;
  undefined1 uVar40;
  undefined1 uVar41;
  undefined1 uVar42;
  undefined1 uVar43;
  undefined1 uVar44;
  undefined1 uVar45;
  undefined1 uVar46;
  undefined1 uVar47;
  undefined1 uVar48;
  undefined1 uVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 uVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  undefined1 uVar71;
  undefined1 uVar72;
  undefined1 uVar73;
  undefined1 uVar74;
  undefined1 uVar75;
  undefined1 uVar76;
  undefined1 uVar77;
  undefined1 uVar78;
  undefined1 uVar79;
  undefined1 uVar80;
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
  undefined1 uVar96;
  undefined1 uVar97;
  undefined1 uVar98;
  undefined1 uVar99;
  undefined1 uVar100;
  undefined1 uVar101;
  undefined1 uVar102;
  undefined1 uVar103;
  undefined1 uVar104;
  undefined1 uVar105;
  undefined1 uVar106;
  undefined1 uVar107;
  undefined1 uVar108;
  undefined1 uVar109;
  undefined1 uVar110;
  undefined1 uVar111;
  undefined1 uVar112;
  undefined1 uVar113;
  undefined1 uVar114;
  undefined1 uVar115;
  undefined1 uVar116;
  undefined1 uVar117;
  undefined1 uVar118;
  undefined1 uVar119;
  undefined1 uVar120;
  undefined1 uVar121;
  undefined1 uVar122;
  undefined1 uVar123;
  undefined1 uVar124;
  undefined1 uVar125;
  undefined1 uVar126;
  undefined1 uVar127;
  undefined1 uVar128;
  undefined1 uVar129;
  undefined1 uVar130;
  undefined1 uVar131;
  undefined1 uVar132;
  undefined1 uVar133;
  undefined1 uVar134;
  undefined1 uVar135;
  undefined1 uVar136;
  undefined1 uVar137;
  undefined1 uVar138;
  undefined1 uVar139;
  undefined1 uVar140;
  undefined1 uVar141;
  RwError local_48;
  
                    /* Unresolved local var: RwImage * image@[???]
                       Unresolved local var: RwBool alreadyPaletteLocked@[???]
                       Unresolved local var: RwBool alreadyPixelLocked@[???]
                       Unresolved local var: RwRaster * raster@[???] */
  __dest = *(undefined1 **)((long)inImage + 0x18);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt8 * dstPixels@[???]
                       Unresolved local var: RwRasterFormat format@[???]
                       Unresolved local var: RwUInt8 * srcPixels@[???]
                       Unresolved local var: RwInt32 x@[???]
                       Unresolved local var: RwInt32 y@[???] */
  if (((__dest == (undefined1 *)0x0) ||
      (*(int *)((long)inImage + 4) < *(int *)((long)inRaster + 0x18))) ||
     (*(int *)((long)inImage + 8) < *(int *)((long)inRaster + 0x1c))) {
    return 0;
  }
  uVar6 = (uint)*(byte *)((long)inRaster + 0x2e) << 8;
  if (((uVar6 & 0x6000) == 0) && (*(int *)((long)inImage + 0xc) != 0x20)) {
    return 0;
  }
  if (((uVar6 >> 0xd & 1) != 0) && (*(int *)((long)inImage + 0xc) < 8)) {
    return 0;
  }
  uVar5 = *(ushort *)((long)inRaster + 0x40);
  if (((uVar5 >> 1 & 1) == 0) && (pRVar7 = RwRasterLock(inRaster,'\0',2), pRVar7 == (RwUInt8 *)0x0))
  {
    return 0;
  }
  __src = *(undefined1 **)((long)inRaster + 8);
  uVar4 = uVar6 & 0x6f00;
  if (uVar4 < 0x2600) {
    if (uVar4 == 0x500) {
      if (0 < *(int *)((long)inRaster + 0x1c)) {
        iVar14 = 0;
        do {
                    /* Begin: lexical_block_0_4 - Disjoint
                       Unresolved local var: RwUInt8 * rasterPixels@[???]
                       Unresolved local var: RwRGBA * imageRGBAs@[???] */
          memcpy(__dest,__src,(long)*(int *)((long)inRaster + 0x18) << 2);
          iVar14 = iVar14 + 1;
          __dest = __dest + *(int *)((long)inImage + 0x10);
          __src = __src + *(int *)((long)inRaster + 0x24);
        } while (iVar14 < *(int *)((long)inRaster + 0x1c));
      }
      goto LAB_0033db14;
    }
    if (uVar4 == 0x600) {
      iVar14 = *(int *)((long)inRaster + 0x1c);
      if (0 < iVar14) {
        iVar11 = *(int *)((long)inRaster + 0x18);
        iVar8 = 0;
        do {
                    /* Begin: lexical_block_0_5 - Disjoint
                       Unresolved local var: RwUInt8 * rasterPixels@[???]
                       Unresolved local var: RwRGBA * imageRGBAs@[???] */
          if (0 < iVar11) {
            iVar14 = 0;
                    /* Begin: lexical_block_0_5_0 - Disjoint
                       Unresolved local var: RwUInt8 * nIn@[???] */
            puVar9 = __dest + 3;
            puVar10 = __src;
            do {
              *puVar9 = 0xff;
              iVar14 = iVar14 + 1;
              puVar9[-3] = *puVar10;
              puVar9[-2] = puVar10[1];
              puVar2 = puVar10 + 2;
              puVar10 = puVar10 + 3;
              puVar9[-1] = *puVar2;
              iVar11 = *(int *)((long)inRaster + 0x18);
              puVar9 = puVar9 + 4;
            } while (iVar14 < iVar11);
            iVar14 = *(int *)((long)inRaster + 0x1c);
          }
          iVar8 = iVar8 + 1;
          __dest = __dest + *(int *)((long)inImage + 0x10);
          __src = __src + *(int *)((long)inRaster + 0x24);
        } while (iVar8 < iVar14);
      }
      goto LAB_0033db14;
    }
    if (uVar4 == 0x2500) {
      if (*(int *)((long)inImage + 0xc) == 0x20) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: RwRGBA * rasterPalette@[???] */
        iVar14 = *(int *)((long)inRaster + 0x1c);
        if (0 < iVar14) {
          lVar12 = *(long *)((long)inRaster + 0x10);
          iVar11 = *(int *)((long)inRaster + 0x18);
          iVar8 = 0;
          do {
                    /* Begin: lexical_block_0_1_0 - Disjoint
                       Unresolved local var: RwRGBA * imagePixels@[???]
                       Unresolved local var: RwUInt8 * rasterPixels@[???] */
            if (0 < iVar11) {
              lVar13 = 0;
              do {
                *(undefined4 *)(__dest + lVar13 * 4) =
                     *(undefined4 *)(lVar12 + (ulong)(byte)__src[lVar13] * 4);
                iVar11 = *(int *)((long)inRaster + 0x18);
                lVar13 = lVar13 + 1;
              } while ((int)lVar13 < iVar11);
              iVar14 = *(int *)((long)inRaster + 0x1c);
            }
            iVar8 = iVar8 + 1;
            __dest = __dest + *(int *)((long)inImage + 0x10);
            __src = __src + *(int *)((long)inRaster + 0x24);
          } while (iVar8 < iVar14);
        }
        goto LAB_0033db14;
      }
      if (*(int *)((long)inImage + 0xc) == 8) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwRGBA * rasterPalette@[???]
                       Unresolved local var: RwRGBA * imagePalette@[???] */
        puVar10 = *(undefined1 **)((long)inRaster + 0x10);
        puVar9 = *(undefined1 **)((long)inImage + 0x20);
        if ((puVar9 < puVar10 + 0x400) && (puVar10 < puVar9 + 0x400)) {
          lVar12 = 0;
          do {
            puVar2 = puVar10 + lVar12 + 3;
            puVar3 = puVar9 + lVar12 + 3;
            lVar12 = lVar12 + 4;
            puVar3[-3] = puVar2[-3];
            puVar3[-2] = puVar2[-2];
            puVar3[-1] = puVar2[-1];
            *puVar3 = *puVar2;
          } while (lVar12 != 0x400);
        }
        else {
          uVar30 = puVar10[1];
          uVar46 = puVar10[2];
          uVar62 = puVar10[3];
          uVar15 = puVar10[4];
          uVar31 = puVar10[5];
          uVar47 = puVar10[6];
          uVar63 = puVar10[7];
          uVar16 = puVar10[8];
          uVar32 = puVar10[9];
          uVar48 = puVar10[10];
          uVar64 = puVar10[0xb];
          uVar17 = puVar10[0xc];
          uVar33 = puVar10[0xd];
          uVar49 = puVar10[0xe];
          uVar65 = puVar10[0xf];
          uVar18 = puVar10[0x10];
          uVar34 = puVar10[0x11];
          uVar50 = puVar10[0x12];
          uVar66 = puVar10[0x13];
          uVar19 = puVar10[0x14];
          uVar35 = puVar10[0x15];
          uVar51 = puVar10[0x16];
          uVar67 = puVar10[0x17];
          uVar20 = puVar10[0x18];
          uVar36 = puVar10[0x19];
          uVar52 = puVar10[0x1a];
          uVar68 = puVar10[0x1b];
          uVar21 = puVar10[0x1c];
          uVar37 = puVar10[0x1d];
          uVar53 = puVar10[0x1e];
          uVar69 = puVar10[0x1f];
          uVar22 = puVar10[0x20];
          uVar38 = puVar10[0x21];
          uVar54 = puVar10[0x22];
          uVar70 = puVar10[0x23];
          uVar23 = puVar10[0x24];
          uVar39 = puVar10[0x25];
          uVar55 = puVar10[0x26];
          uVar71 = puVar10[0x27];
          uVar24 = puVar10[0x28];
          uVar40 = puVar10[0x29];
          uVar56 = puVar10[0x2a];
          uVar72 = puVar10[0x2b];
          uVar25 = puVar10[0x2c];
          uVar41 = puVar10[0x2d];
          uVar57 = puVar10[0x2e];
          uVar73 = puVar10[0x2f];
          uVar26 = puVar10[0x30];
          uVar42 = puVar10[0x31];
          uVar58 = puVar10[0x32];
          uVar74 = puVar10[0x33];
          uVar27 = puVar10[0x34];
          uVar43 = puVar10[0x35];
          uVar59 = puVar10[0x36];
          uVar75 = puVar10[0x37];
          uVar28 = puVar10[0x38];
          uVar44 = puVar10[0x39];
          uVar60 = puVar10[0x3a];
          uVar76 = puVar10[0x3b];
          uVar29 = puVar10[0x3c];
          uVar45 = puVar10[0x3d];
          uVar61 = puVar10[0x3e];
          uVar77 = puVar10[0x3f];
          uVar78 = puVar10[0x40];
          uVar94 = puVar10[0x41];
          uVar110 = puVar10[0x42];
          uVar126 = puVar10[0x43];
          uVar79 = puVar10[0x44];
          uVar95 = puVar10[0x45];
          uVar111 = puVar10[0x46];
          uVar127 = puVar10[0x47];
          uVar80 = puVar10[0x48];
          uVar96 = puVar10[0x49];
          uVar112 = puVar10[0x4a];
          uVar128 = puVar10[0x4b];
          uVar81 = puVar10[0x4c];
          uVar97 = puVar10[0x4d];
          uVar113 = puVar10[0x4e];
          uVar129 = puVar10[0x4f];
          uVar82 = puVar10[0x50];
          uVar98 = puVar10[0x51];
          uVar114 = puVar10[0x52];
          uVar130 = puVar10[0x53];
          uVar83 = puVar10[0x54];
          uVar99 = puVar10[0x55];
          uVar115 = puVar10[0x56];
          uVar131 = puVar10[0x57];
          uVar84 = puVar10[0x58];
          uVar100 = puVar10[0x59];
          uVar116 = puVar10[0x5a];
          uVar132 = puVar10[0x5b];
          uVar85 = puVar10[0x5c];
          uVar101 = puVar10[0x5d];
          uVar117 = puVar10[0x5e];
          uVar133 = puVar10[0x5f];
          uVar86 = puVar10[0x60];
          uVar102 = puVar10[0x61];
          uVar118 = puVar10[0x62];
          uVar134 = puVar10[99];
          uVar87 = puVar10[100];
          uVar103 = puVar10[0x65];
          uVar119 = puVar10[0x66];
          uVar135 = puVar10[0x67];
          uVar88 = puVar10[0x68];
          uVar104 = puVar10[0x69];
          uVar120 = puVar10[0x6a];
          uVar136 = puVar10[0x6b];
          uVar89 = puVar10[0x6c];
          uVar105 = puVar10[0x6d];
          uVar121 = puVar10[0x6e];
          uVar137 = puVar10[0x6f];
          uVar90 = puVar10[0x70];
          uVar106 = puVar10[0x71];
          uVar122 = puVar10[0x72];
          uVar138 = puVar10[0x73];
          uVar91 = puVar10[0x74];
          uVar107 = puVar10[0x75];
          uVar123 = puVar10[0x76];
          uVar139 = puVar10[0x77];
          uVar92 = puVar10[0x78];
          uVar108 = puVar10[0x79];
          uVar124 = puVar10[0x7a];
          uVar140 = puVar10[0x7b];
          uVar93 = puVar10[0x7c];
          uVar109 = puVar10[0x7d];
          uVar125 = puVar10[0x7e];
          uVar141 = puVar10[0x7f];
          *puVar9 = *puVar10;
          puVar9[1] = uVar30;
          puVar9[2] = uVar46;
          puVar9[3] = uVar62;
          puVar9[4] = uVar15;
          puVar9[5] = uVar31;
          puVar9[6] = uVar47;
          puVar9[7] = uVar63;
          puVar9[8] = uVar16;
          puVar9[9] = uVar32;
          puVar9[10] = uVar48;
          puVar9[0xb] = uVar64;
          puVar9[0xc] = uVar17;
          puVar9[0xd] = uVar33;
          puVar9[0xe] = uVar49;
          puVar9[0xf] = uVar65;
          puVar9[0x10] = uVar18;
          puVar9[0x11] = uVar34;
          puVar9[0x12] = uVar50;
          puVar9[0x13] = uVar66;
          puVar9[0x14] = uVar19;
          puVar9[0x15] = uVar35;
          puVar9[0x16] = uVar51;
          puVar9[0x17] = uVar67;
          puVar9[0x18] = uVar20;
          puVar9[0x19] = uVar36;
          puVar9[0x1a] = uVar52;
          puVar9[0x1b] = uVar68;
          puVar9[0x1c] = uVar21;
          puVar9[0x1d] = uVar37;
          puVar9[0x1e] = uVar53;
          puVar9[0x1f] = uVar69;
          puVar9[0x20] = uVar22;
          puVar9[0x21] = uVar38;
          puVar9[0x22] = uVar54;
          puVar9[0x23] = uVar70;
          puVar9[0x24] = uVar23;
          puVar9[0x25] = uVar39;
          puVar9[0x26] = uVar55;
          puVar9[0x27] = uVar71;
          puVar9[0x28] = uVar24;
          puVar9[0x29] = uVar40;
          puVar9[0x2a] = uVar56;
          puVar9[0x2b] = uVar72;
          puVar9[0x2c] = uVar25;
          puVar9[0x2d] = uVar41;
          puVar9[0x2e] = uVar57;
          puVar9[0x2f] = uVar73;
          puVar9[0x30] = uVar26;
          puVar9[0x31] = uVar42;
          puVar9[0x32] = uVar58;
          puVar9[0x33] = uVar74;
          puVar9[0x34] = uVar27;
          puVar9[0x35] = uVar43;
          puVar9[0x36] = uVar59;
          puVar9[0x37] = uVar75;
          puVar9[0x38] = uVar28;
          puVar9[0x39] = uVar44;
          puVar9[0x3a] = uVar60;
          puVar9[0x3b] = uVar76;
          puVar9[0x3c] = uVar29;
          puVar9[0x3d] = uVar45;
          puVar9[0x3e] = uVar61;
          puVar9[0x3f] = uVar77;
          puVar9[0x40] = uVar78;
          puVar9[0x41] = uVar94;
          puVar9[0x42] = uVar110;
          puVar9[0x43] = uVar126;
          puVar9[0x44] = uVar79;
          puVar9[0x45] = uVar95;
          puVar9[0x46] = uVar111;
          puVar9[0x47] = uVar127;
          puVar9[0x48] = uVar80;
          puVar9[0x49] = uVar96;
          puVar9[0x4a] = uVar112;
          puVar9[0x4b] = uVar128;
          puVar9[0x4c] = uVar81;
          puVar9[0x4d] = uVar97;
          puVar9[0x4e] = uVar113;
          puVar9[0x4f] = uVar129;
          puVar9[0x50] = uVar82;
          puVar9[0x51] = uVar98;
          puVar9[0x52] = uVar114;
          puVar9[0x53] = uVar130;
          puVar9[0x54] = uVar83;
          puVar9[0x55] = uVar99;
          puVar9[0x56] = uVar115;
          puVar9[0x57] = uVar131;
          puVar9[0x58] = uVar84;
          puVar9[0x59] = uVar100;
          puVar9[0x5a] = uVar116;
          puVar9[0x5b] = uVar132;
          puVar9[0x5c] = uVar85;
          puVar9[0x5d] = uVar101;
          puVar9[0x5e] = uVar117;
          puVar9[0x5f] = uVar133;
          puVar9[0x60] = uVar86;
          puVar9[0x61] = uVar102;
          puVar9[0x62] = uVar118;
          puVar9[99] = uVar134;
          puVar9[100] = uVar87;
          puVar9[0x65] = uVar103;
          puVar9[0x66] = uVar119;
          puVar9[0x67] = uVar135;
          puVar9[0x68] = uVar88;
          puVar9[0x69] = uVar104;
          puVar9[0x6a] = uVar120;
          puVar9[0x6b] = uVar136;
          puVar9[0x6c] = uVar89;
          puVar9[0x6d] = uVar105;
          puVar9[0x6e] = uVar121;
          puVar9[0x6f] = uVar137;
          puVar9[0x70] = uVar90;
          puVar9[0x71] = uVar106;
          puVar9[0x72] = uVar122;
          puVar9[0x73] = uVar138;
          puVar9[0x74] = uVar91;
          puVar9[0x75] = uVar107;
          puVar9[0x76] = uVar123;
          puVar9[0x77] = uVar139;
          puVar9[0x78] = uVar92;
          puVar9[0x79] = uVar108;
          puVar9[0x7a] = uVar124;
          puVar9[0x7b] = uVar140;
          puVar9[0x7c] = uVar93;
          puVar9[0x7d] = uVar109;
          puVar9[0x7e] = uVar125;
          puVar9[0x7f] = uVar141;
          uVar30 = puVar10[0x81];
          uVar46 = puVar10[0x82];
          uVar62 = puVar10[0x83];
          uVar15 = puVar10[0x84];
          uVar31 = puVar10[0x85];
          uVar47 = puVar10[0x86];
          uVar63 = puVar10[0x87];
          uVar16 = puVar10[0x88];
          uVar32 = puVar10[0x89];
          uVar48 = puVar10[0x8a];
          uVar64 = puVar10[0x8b];
          uVar17 = puVar10[0x8c];
          uVar33 = puVar10[0x8d];
          uVar49 = puVar10[0x8e];
          uVar65 = puVar10[0x8f];
          uVar18 = puVar10[0x90];
          uVar34 = puVar10[0x91];
          uVar50 = puVar10[0x92];
          uVar66 = puVar10[0x93];
          uVar19 = puVar10[0x94];
          uVar35 = puVar10[0x95];
          uVar51 = puVar10[0x96];
          uVar67 = puVar10[0x97];
          uVar20 = puVar10[0x98];
          uVar36 = puVar10[0x99];
          uVar52 = puVar10[0x9a];
          uVar68 = puVar10[0x9b];
          uVar21 = puVar10[0x9c];
          uVar37 = puVar10[0x9d];
          uVar53 = puVar10[0x9e];
          uVar69 = puVar10[0x9f];
          uVar22 = puVar10[0xa0];
          uVar38 = puVar10[0xa1];
          uVar54 = puVar10[0xa2];
          uVar70 = puVar10[0xa3];
          uVar23 = puVar10[0xa4];
          uVar39 = puVar10[0xa5];
          uVar55 = puVar10[0xa6];
          uVar71 = puVar10[0xa7];
          uVar24 = puVar10[0xa8];
          uVar40 = puVar10[0xa9];
          uVar56 = puVar10[0xaa];
          uVar72 = puVar10[0xab];
          uVar25 = puVar10[0xac];
          uVar41 = puVar10[0xad];
          uVar57 = puVar10[0xae];
          uVar73 = puVar10[0xaf];
          uVar26 = puVar10[0xb0];
          uVar42 = puVar10[0xb1];
          uVar58 = puVar10[0xb2];
          uVar74 = puVar10[0xb3];
          uVar27 = puVar10[0xb4];
          uVar43 = puVar10[0xb5];
          uVar59 = puVar10[0xb6];
          uVar75 = puVar10[0xb7];
          uVar28 = puVar10[0xb8];
          uVar44 = puVar10[0xb9];
          uVar60 = puVar10[0xba];
          uVar76 = puVar10[0xbb];
          uVar29 = puVar10[0xbc];
          uVar45 = puVar10[0xbd];
          uVar61 = puVar10[0xbe];
          uVar77 = puVar10[0xbf];
          uVar78 = puVar10[0xc0];
          uVar94 = puVar10[0xc1];
          uVar110 = puVar10[0xc2];
          uVar126 = puVar10[0xc3];
          uVar79 = puVar10[0xc4];
          uVar95 = puVar10[0xc5];
          uVar111 = puVar10[0xc6];
          uVar127 = puVar10[199];
          uVar80 = puVar10[200];
          uVar96 = puVar10[0xc9];
          uVar112 = puVar10[0xca];
          uVar128 = puVar10[0xcb];
          uVar81 = puVar10[0xcc];
          uVar97 = puVar10[0xcd];
          uVar113 = puVar10[0xce];
          uVar129 = puVar10[0xcf];
          uVar82 = puVar10[0xd0];
          uVar98 = puVar10[0xd1];
          uVar114 = puVar10[0xd2];
          uVar130 = puVar10[0xd3];
          uVar83 = puVar10[0xd4];
          uVar99 = puVar10[0xd5];
          uVar115 = puVar10[0xd6];
          uVar131 = puVar10[0xd7];
          uVar84 = puVar10[0xd8];
          uVar100 = puVar10[0xd9];
          uVar116 = puVar10[0xda];
          uVar132 = puVar10[0xdb];
          uVar85 = puVar10[0xdc];
          uVar101 = puVar10[0xdd];
          uVar117 = puVar10[0xde];
          uVar133 = puVar10[0xdf];
          uVar86 = puVar10[0xe0];
          uVar102 = puVar10[0xe1];
          uVar118 = puVar10[0xe2];
          uVar134 = puVar10[0xe3];
          uVar87 = puVar10[0xe4];
          uVar103 = puVar10[0xe5];
          uVar119 = puVar10[0xe6];
          uVar135 = puVar10[0xe7];
          uVar88 = puVar10[0xe8];
          uVar104 = puVar10[0xe9];
          uVar120 = puVar10[0xea];
          uVar136 = puVar10[0xeb];
          uVar89 = puVar10[0xec];
          uVar105 = puVar10[0xed];
          uVar121 = puVar10[0xee];
          uVar137 = puVar10[0xef];
          uVar90 = puVar10[0xf0];
          uVar106 = puVar10[0xf1];
          uVar122 = puVar10[0xf2];
          uVar138 = puVar10[0xf3];
          uVar91 = puVar10[0xf4];
          uVar107 = puVar10[0xf5];
          uVar123 = puVar10[0xf6];
          uVar139 = puVar10[0xf7];
          uVar92 = puVar10[0xf8];
          uVar108 = puVar10[0xf9];
          uVar124 = puVar10[0xfa];
          uVar140 = puVar10[0xfb];
          uVar93 = puVar10[0xfc];
          uVar109 = puVar10[0xfd];
          uVar125 = puVar10[0xfe];
          uVar141 = puVar10[0xff];
          puVar9[0x80] = puVar10[0x80];
          puVar9[0x81] = uVar30;
          puVar9[0x82] = uVar46;
          puVar9[0x83] = uVar62;
          puVar9[0x84] = uVar15;
          puVar9[0x85] = uVar31;
          puVar9[0x86] = uVar47;
          puVar9[0x87] = uVar63;
          puVar9[0x88] = uVar16;
          puVar9[0x89] = uVar32;
          puVar9[0x8a] = uVar48;
          puVar9[0x8b] = uVar64;
          puVar9[0x8c] = uVar17;
          puVar9[0x8d] = uVar33;
          puVar9[0x8e] = uVar49;
          puVar9[0x8f] = uVar65;
          puVar9[0x90] = uVar18;
          puVar9[0x91] = uVar34;
          puVar9[0x92] = uVar50;
          puVar9[0x93] = uVar66;
          puVar9[0x94] = uVar19;
          puVar9[0x95] = uVar35;
          puVar9[0x96] = uVar51;
          puVar9[0x97] = uVar67;
          puVar9[0x98] = uVar20;
          puVar9[0x99] = uVar36;
          puVar9[0x9a] = uVar52;
          puVar9[0x9b] = uVar68;
          puVar9[0x9c] = uVar21;
          puVar9[0x9d] = uVar37;
          puVar9[0x9e] = uVar53;
          puVar9[0x9f] = uVar69;
          puVar9[0xa0] = uVar22;
          puVar9[0xa1] = uVar38;
          puVar9[0xa2] = uVar54;
          puVar9[0xa3] = uVar70;
          puVar9[0xa4] = uVar23;
          puVar9[0xa5] = uVar39;
          puVar9[0xa6] = uVar55;
          puVar9[0xa7] = uVar71;
          puVar9[0xa8] = uVar24;
          puVar9[0xa9] = uVar40;
          puVar9[0xaa] = uVar56;
          puVar9[0xab] = uVar72;
          puVar9[0xac] = uVar25;
          puVar9[0xad] = uVar41;
          puVar9[0xae] = uVar57;
          puVar9[0xaf] = uVar73;
          puVar9[0xb0] = uVar26;
          puVar9[0xb1] = uVar42;
          puVar9[0xb2] = uVar58;
          puVar9[0xb3] = uVar74;
          puVar9[0xb4] = uVar27;
          puVar9[0xb5] = uVar43;
          puVar9[0xb6] = uVar59;
          puVar9[0xb7] = uVar75;
          puVar9[0xb8] = uVar28;
          puVar9[0xb9] = uVar44;
          puVar9[0xba] = uVar60;
          puVar9[0xbb] = uVar76;
          puVar9[0xbc] = uVar29;
          puVar9[0xbd] = uVar45;
          puVar9[0xbe] = uVar61;
          puVar9[0xbf] = uVar77;
          puVar9[0xc0] = uVar78;
          puVar9[0xc1] = uVar94;
          puVar9[0xc2] = uVar110;
          puVar9[0xc3] = uVar126;
          puVar9[0xc4] = uVar79;
          puVar9[0xc5] = uVar95;
          puVar9[0xc6] = uVar111;
          puVar9[199] = uVar127;
          puVar9[200] = uVar80;
          puVar9[0xc9] = uVar96;
          puVar9[0xca] = uVar112;
          puVar9[0xcb] = uVar128;
          puVar9[0xcc] = uVar81;
          puVar9[0xcd] = uVar97;
          puVar9[0xce] = uVar113;
          puVar9[0xcf] = uVar129;
          puVar9[0xd0] = uVar82;
          puVar9[0xd1] = uVar98;
          puVar9[0xd2] = uVar114;
          puVar9[0xd3] = uVar130;
          puVar9[0xd4] = uVar83;
          puVar9[0xd5] = uVar99;
          puVar9[0xd6] = uVar115;
          puVar9[0xd7] = uVar131;
          puVar9[0xd8] = uVar84;
          puVar9[0xd9] = uVar100;
          puVar9[0xda] = uVar116;
          puVar9[0xdb] = uVar132;
          puVar9[0xdc] = uVar85;
          puVar9[0xdd] = uVar101;
          puVar9[0xde] = uVar117;
          puVar9[0xdf] = uVar133;
          puVar9[0xe0] = uVar86;
          puVar9[0xe1] = uVar102;
          puVar9[0xe2] = uVar118;
          puVar9[0xe3] = uVar134;
          puVar9[0xe4] = uVar87;
          puVar9[0xe5] = uVar103;
          puVar9[0xe6] = uVar119;
          puVar9[0xe7] = uVar135;
          puVar9[0xe8] = uVar88;
          puVar9[0xe9] = uVar104;
          puVar9[0xea] = uVar120;
          puVar9[0xeb] = uVar136;
          puVar9[0xec] = uVar89;
          puVar9[0xed] = uVar105;
          puVar9[0xee] = uVar121;
          puVar9[0xef] = uVar137;
          puVar9[0xf0] = uVar90;
          puVar9[0xf1] = uVar106;
          puVar9[0xf2] = uVar122;
          puVar9[0xf3] = uVar138;
          puVar9[0xf4] = uVar91;
          puVar9[0xf5] = uVar107;
          puVar9[0xf6] = uVar123;
          puVar9[0xf7] = uVar139;
          puVar9[0xf8] = uVar92;
          puVar9[0xf9] = uVar108;
          puVar9[0xfa] = uVar124;
          puVar9[0xfb] = uVar140;
          puVar9[0xfc] = uVar93;
          puVar9[0xfd] = uVar109;
          puVar9[0xfe] = uVar125;
          puVar9[0xff] = uVar141;
          uVar30 = puVar10[0x101];
          uVar46 = puVar10[0x102];
          uVar62 = puVar10[0x103];
          uVar15 = puVar10[0x104];
          uVar31 = puVar10[0x105];
          uVar47 = puVar10[0x106];
          uVar63 = puVar10[0x107];
          uVar16 = puVar10[0x108];
          uVar32 = puVar10[0x109];
          uVar48 = puVar10[0x10a];
          uVar64 = puVar10[0x10b];
          uVar17 = puVar10[0x10c];
          uVar33 = puVar10[0x10d];
          uVar49 = puVar10[0x10e];
          uVar65 = puVar10[0x10f];
          uVar18 = puVar10[0x110];
          uVar34 = puVar10[0x111];
          uVar50 = puVar10[0x112];
          uVar66 = puVar10[0x113];
          uVar19 = puVar10[0x114];
          uVar35 = puVar10[0x115];
          uVar51 = puVar10[0x116];
          uVar67 = puVar10[0x117];
          uVar20 = puVar10[0x118];
          uVar36 = puVar10[0x119];
          uVar52 = puVar10[0x11a];
          uVar68 = puVar10[0x11b];
          uVar21 = puVar10[0x11c];
          uVar37 = puVar10[0x11d];
          uVar53 = puVar10[0x11e];
          uVar69 = puVar10[0x11f];
          uVar22 = puVar10[0x120];
          uVar38 = puVar10[0x121];
          uVar54 = puVar10[0x122];
          uVar70 = puVar10[0x123];
          uVar23 = puVar10[0x124];
          uVar39 = puVar10[0x125];
          uVar55 = puVar10[0x126];
          uVar71 = puVar10[0x127];
          uVar24 = puVar10[0x128];
          uVar40 = puVar10[0x129];
          uVar56 = puVar10[0x12a];
          uVar72 = puVar10[299];
          uVar25 = puVar10[300];
          uVar41 = puVar10[0x12d];
          uVar57 = puVar10[0x12e];
          uVar73 = puVar10[0x12f];
          uVar26 = puVar10[0x130];
          uVar42 = puVar10[0x131];
          uVar58 = puVar10[0x132];
          uVar74 = puVar10[0x133];
          uVar27 = puVar10[0x134];
          uVar43 = puVar10[0x135];
          uVar59 = puVar10[0x136];
          uVar75 = puVar10[0x137];
          uVar28 = puVar10[0x138];
          uVar44 = puVar10[0x139];
          uVar60 = puVar10[0x13a];
          uVar76 = puVar10[0x13b];
          uVar29 = puVar10[0x13c];
          uVar45 = puVar10[0x13d];
          uVar61 = puVar10[0x13e];
          uVar77 = puVar10[0x13f];
          uVar78 = puVar10[0x140];
          uVar94 = puVar10[0x141];
          uVar110 = puVar10[0x142];
          uVar126 = puVar10[0x143];
          uVar79 = puVar10[0x144];
          uVar95 = puVar10[0x145];
          uVar111 = puVar10[0x146];
          uVar127 = puVar10[0x147];
          uVar80 = puVar10[0x148];
          uVar96 = puVar10[0x149];
          uVar112 = puVar10[0x14a];
          uVar128 = puVar10[0x14b];
          uVar81 = puVar10[0x14c];
          uVar97 = puVar10[0x14d];
          uVar113 = puVar10[0x14e];
          uVar129 = puVar10[0x14f];
          uVar82 = puVar10[0x150];
          uVar98 = puVar10[0x151];
          uVar114 = puVar10[0x152];
          uVar130 = puVar10[0x153];
          uVar83 = puVar10[0x154];
          uVar99 = puVar10[0x155];
          uVar115 = puVar10[0x156];
          uVar131 = puVar10[0x157];
          uVar84 = puVar10[0x158];
          uVar100 = puVar10[0x159];
          uVar116 = puVar10[0x15a];
          uVar132 = puVar10[0x15b];
          uVar85 = puVar10[0x15c];
          uVar101 = puVar10[0x15d];
          uVar117 = puVar10[0x15e];
          uVar133 = puVar10[0x15f];
          uVar86 = puVar10[0x160];
          uVar102 = puVar10[0x161];
          uVar118 = puVar10[0x162];
          uVar134 = puVar10[0x163];
          uVar87 = puVar10[0x164];
          uVar103 = puVar10[0x165];
          uVar119 = puVar10[0x166];
          uVar135 = puVar10[0x167];
          uVar88 = puVar10[0x168];
          uVar104 = puVar10[0x169];
          uVar120 = puVar10[0x16a];
          uVar136 = puVar10[0x16b];
          uVar89 = puVar10[0x16c];
          uVar105 = puVar10[0x16d];
          uVar121 = puVar10[0x16e];
          uVar137 = puVar10[0x16f];
          uVar90 = puVar10[0x170];
          uVar106 = puVar10[0x171];
          uVar122 = puVar10[0x172];
          uVar138 = puVar10[0x173];
          uVar91 = puVar10[0x174];
          uVar107 = puVar10[0x175];
          uVar123 = puVar10[0x176];
          uVar139 = puVar10[0x177];
          uVar92 = puVar10[0x178];
          uVar108 = puVar10[0x179];
          uVar124 = puVar10[0x17a];
          uVar140 = puVar10[0x17b];
          uVar93 = puVar10[0x17c];
          uVar109 = puVar10[0x17d];
          uVar125 = puVar10[0x17e];
          uVar141 = puVar10[0x17f];
          puVar9[0x100] = puVar10[0x100];
          puVar9[0x101] = uVar30;
          puVar9[0x102] = uVar46;
          puVar9[0x103] = uVar62;
          puVar9[0x104] = uVar15;
          puVar9[0x105] = uVar31;
          puVar9[0x106] = uVar47;
          puVar9[0x107] = uVar63;
          puVar9[0x108] = uVar16;
          puVar9[0x109] = uVar32;
          puVar9[0x10a] = uVar48;
          puVar9[0x10b] = uVar64;
          puVar9[0x10c] = uVar17;
          puVar9[0x10d] = uVar33;
          puVar9[0x10e] = uVar49;
          puVar9[0x10f] = uVar65;
          puVar9[0x110] = uVar18;
          puVar9[0x111] = uVar34;
          puVar9[0x112] = uVar50;
          puVar9[0x113] = uVar66;
          puVar9[0x114] = uVar19;
          puVar9[0x115] = uVar35;
          puVar9[0x116] = uVar51;
          puVar9[0x117] = uVar67;
          puVar9[0x118] = uVar20;
          puVar9[0x119] = uVar36;
          puVar9[0x11a] = uVar52;
          puVar9[0x11b] = uVar68;
          puVar9[0x11c] = uVar21;
          puVar9[0x11d] = uVar37;
          puVar9[0x11e] = uVar53;
          puVar9[0x11f] = uVar69;
          puVar9[0x120] = uVar22;
          puVar9[0x121] = uVar38;
          puVar9[0x122] = uVar54;
          puVar9[0x123] = uVar70;
          puVar9[0x124] = uVar23;
          puVar9[0x125] = uVar39;
          puVar9[0x126] = uVar55;
          puVar9[0x127] = uVar71;
          puVar9[0x128] = uVar24;
          puVar9[0x129] = uVar40;
          puVar9[0x12a] = uVar56;
          puVar9[299] = uVar72;
          puVar9[300] = uVar25;
          puVar9[0x12d] = uVar41;
          puVar9[0x12e] = uVar57;
          puVar9[0x12f] = uVar73;
          puVar9[0x130] = uVar26;
          puVar9[0x131] = uVar42;
          puVar9[0x132] = uVar58;
          puVar9[0x133] = uVar74;
          puVar9[0x134] = uVar27;
          puVar9[0x135] = uVar43;
          puVar9[0x136] = uVar59;
          puVar9[0x137] = uVar75;
          puVar9[0x138] = uVar28;
          puVar9[0x139] = uVar44;
          puVar9[0x13a] = uVar60;
          puVar9[0x13b] = uVar76;
          puVar9[0x13c] = uVar29;
          puVar9[0x13d] = uVar45;
          puVar9[0x13e] = uVar61;
          puVar9[0x13f] = uVar77;
          puVar9[0x140] = uVar78;
          puVar9[0x141] = uVar94;
          puVar9[0x142] = uVar110;
          puVar9[0x143] = uVar126;
          puVar9[0x144] = uVar79;
          puVar9[0x145] = uVar95;
          puVar9[0x146] = uVar111;
          puVar9[0x147] = uVar127;
          puVar9[0x148] = uVar80;
          puVar9[0x149] = uVar96;
          puVar9[0x14a] = uVar112;
          puVar9[0x14b] = uVar128;
          puVar9[0x14c] = uVar81;
          puVar9[0x14d] = uVar97;
          puVar9[0x14e] = uVar113;
          puVar9[0x14f] = uVar129;
          puVar9[0x150] = uVar82;
          puVar9[0x151] = uVar98;
          puVar9[0x152] = uVar114;
          puVar9[0x153] = uVar130;
          puVar9[0x154] = uVar83;
          puVar9[0x155] = uVar99;
          puVar9[0x156] = uVar115;
          puVar9[0x157] = uVar131;
          puVar9[0x158] = uVar84;
          puVar9[0x159] = uVar100;
          puVar9[0x15a] = uVar116;
          puVar9[0x15b] = uVar132;
          puVar9[0x15c] = uVar85;
          puVar9[0x15d] = uVar101;
          puVar9[0x15e] = uVar117;
          puVar9[0x15f] = uVar133;
          puVar9[0x160] = uVar86;
          puVar9[0x161] = uVar102;
          puVar9[0x162] = uVar118;
          puVar9[0x163] = uVar134;
          puVar9[0x164] = uVar87;
          puVar9[0x165] = uVar103;
          puVar9[0x166] = uVar119;
          puVar9[0x167] = uVar135;
          puVar9[0x168] = uVar88;
          puVar9[0x169] = uVar104;
          puVar9[0x16a] = uVar120;
          puVar9[0x16b] = uVar136;
          puVar9[0x16c] = uVar89;
          puVar9[0x16d] = uVar105;
          puVar9[0x16e] = uVar121;
          puVar9[0x16f] = uVar137;
          puVar9[0x170] = uVar90;
          puVar9[0x171] = uVar106;
          puVar9[0x172] = uVar122;
          puVar9[0x173] = uVar138;
          puVar9[0x174] = uVar91;
          puVar9[0x175] = uVar107;
          puVar9[0x176] = uVar123;
          puVar9[0x177] = uVar139;
          puVar9[0x178] = uVar92;
          puVar9[0x179] = uVar108;
          puVar9[0x17a] = uVar124;
          puVar9[0x17b] = uVar140;
          puVar9[0x17c] = uVar93;
          puVar9[0x17d] = uVar109;
          puVar9[0x17e] = uVar125;
          puVar9[0x17f] = uVar141;
          uVar30 = puVar10[0x181];
          uVar46 = puVar10[0x182];
          uVar62 = puVar10[0x183];
          uVar15 = puVar10[0x184];
          uVar31 = puVar10[0x185];
          uVar47 = puVar10[0x186];
          uVar63 = puVar10[0x187];
          uVar16 = puVar10[0x188];
          uVar32 = puVar10[0x189];
          uVar48 = puVar10[0x18a];
          uVar64 = puVar10[0x18b];
          uVar17 = puVar10[0x18c];
          uVar33 = puVar10[0x18d];
          uVar49 = puVar10[0x18e];
          uVar65 = puVar10[399];
          uVar18 = puVar10[400];
          uVar34 = puVar10[0x191];
          uVar50 = puVar10[0x192];
          uVar66 = puVar10[0x193];
          uVar19 = puVar10[0x194];
          uVar35 = puVar10[0x195];
          uVar51 = puVar10[0x196];
          uVar67 = puVar10[0x197];
          uVar20 = puVar10[0x198];
          uVar36 = puVar10[0x199];
          uVar52 = puVar10[0x19a];
          uVar68 = puVar10[0x19b];
          uVar21 = puVar10[0x19c];
          uVar37 = puVar10[0x19d];
          uVar53 = puVar10[0x19e];
          uVar69 = puVar10[0x19f];
          uVar22 = puVar10[0x1a0];
          uVar38 = puVar10[0x1a1];
          uVar54 = puVar10[0x1a2];
          uVar70 = puVar10[0x1a3];
          uVar23 = puVar10[0x1a4];
          uVar39 = puVar10[0x1a5];
          uVar55 = puVar10[0x1a6];
          uVar71 = puVar10[0x1a7];
          uVar24 = puVar10[0x1a8];
          uVar40 = puVar10[0x1a9];
          uVar56 = puVar10[0x1aa];
          uVar72 = puVar10[0x1ab];
          uVar25 = puVar10[0x1ac];
          uVar41 = puVar10[0x1ad];
          uVar57 = puVar10[0x1ae];
          uVar73 = puVar10[0x1af];
          uVar26 = puVar10[0x1b0];
          uVar42 = puVar10[0x1b1];
          uVar58 = puVar10[0x1b2];
          uVar74 = puVar10[0x1b3];
          uVar27 = puVar10[0x1b4];
          uVar43 = puVar10[0x1b5];
          uVar59 = puVar10[0x1b6];
          uVar75 = puVar10[0x1b7];
          uVar28 = puVar10[0x1b8];
          uVar44 = puVar10[0x1b9];
          uVar60 = puVar10[0x1ba];
          uVar76 = puVar10[0x1bb];
          uVar29 = puVar10[0x1bc];
          uVar45 = puVar10[0x1bd];
          uVar61 = puVar10[0x1be];
          uVar77 = puVar10[0x1bf];
          uVar78 = puVar10[0x1c0];
          uVar94 = puVar10[0x1c1];
          uVar110 = puVar10[0x1c2];
          uVar126 = puVar10[0x1c3];
          uVar79 = puVar10[0x1c4];
          uVar95 = puVar10[0x1c5];
          uVar111 = puVar10[0x1c6];
          uVar127 = puVar10[0x1c7];
          uVar80 = puVar10[0x1c8];
          uVar96 = puVar10[0x1c9];
          uVar112 = puVar10[0x1ca];
          uVar128 = puVar10[0x1cb];
          uVar81 = puVar10[0x1cc];
          uVar97 = puVar10[0x1cd];
          uVar113 = puVar10[0x1ce];
          uVar129 = puVar10[0x1cf];
          uVar82 = puVar10[0x1d0];
          uVar98 = puVar10[0x1d1];
          uVar114 = puVar10[0x1d2];
          uVar130 = puVar10[0x1d3];
          uVar83 = puVar10[0x1d4];
          uVar99 = puVar10[0x1d5];
          uVar115 = puVar10[0x1d6];
          uVar131 = puVar10[0x1d7];
          uVar84 = puVar10[0x1d8];
          uVar100 = puVar10[0x1d9];
          uVar116 = puVar10[0x1da];
          uVar132 = puVar10[0x1db];
          uVar85 = puVar10[0x1dc];
          uVar101 = puVar10[0x1dd];
          uVar117 = puVar10[0x1de];
          uVar133 = puVar10[0x1df];
          uVar86 = puVar10[0x1e0];
          uVar102 = puVar10[0x1e1];
          uVar118 = puVar10[0x1e2];
          uVar134 = puVar10[0x1e3];
          uVar87 = puVar10[0x1e4];
          uVar103 = puVar10[0x1e5];
          uVar119 = puVar10[0x1e6];
          uVar135 = puVar10[0x1e7];
          uVar88 = puVar10[0x1e8];
          uVar104 = puVar10[0x1e9];
          uVar120 = puVar10[0x1ea];
          uVar136 = puVar10[0x1eb];
          uVar89 = puVar10[0x1ec];
          uVar105 = puVar10[0x1ed];
          uVar121 = puVar10[0x1ee];
          uVar137 = puVar10[0x1ef];
          uVar90 = puVar10[0x1f0];
          uVar106 = puVar10[0x1f1];
          uVar122 = puVar10[0x1f2];
          uVar138 = puVar10[499];
          uVar91 = puVar10[500];
          uVar107 = puVar10[0x1f5];
          uVar123 = puVar10[0x1f6];
          uVar139 = puVar10[0x1f7];
          uVar92 = puVar10[0x1f8];
          uVar108 = puVar10[0x1f9];
          uVar124 = puVar10[0x1fa];
          uVar140 = puVar10[0x1fb];
          uVar93 = puVar10[0x1fc];
          uVar109 = puVar10[0x1fd];
          uVar125 = puVar10[0x1fe];
          uVar141 = puVar10[0x1ff];
          puVar9[0x180] = puVar10[0x180];
          puVar9[0x181] = uVar30;
          puVar9[0x182] = uVar46;
          puVar9[0x183] = uVar62;
          puVar9[0x184] = uVar15;
          puVar9[0x185] = uVar31;
          puVar9[0x186] = uVar47;
          puVar9[0x187] = uVar63;
          puVar9[0x188] = uVar16;
          puVar9[0x189] = uVar32;
          puVar9[0x18a] = uVar48;
          puVar9[0x18b] = uVar64;
          puVar9[0x18c] = uVar17;
          puVar9[0x18d] = uVar33;
          puVar9[0x18e] = uVar49;
          puVar9[399] = uVar65;
          puVar9[400] = uVar18;
          puVar9[0x191] = uVar34;
          puVar9[0x192] = uVar50;
          puVar9[0x193] = uVar66;
          puVar9[0x194] = uVar19;
          puVar9[0x195] = uVar35;
          puVar9[0x196] = uVar51;
          puVar9[0x197] = uVar67;
          puVar9[0x198] = uVar20;
          puVar9[0x199] = uVar36;
          puVar9[0x19a] = uVar52;
          puVar9[0x19b] = uVar68;
          puVar9[0x19c] = uVar21;
          puVar9[0x19d] = uVar37;
          puVar9[0x19e] = uVar53;
          puVar9[0x19f] = uVar69;
          puVar9[0x1a0] = uVar22;
          puVar9[0x1a1] = uVar38;
          puVar9[0x1a2] = uVar54;
          puVar9[0x1a3] = uVar70;
          puVar9[0x1a4] = uVar23;
          puVar9[0x1a5] = uVar39;
          puVar9[0x1a6] = uVar55;
          puVar9[0x1a7] = uVar71;
          puVar9[0x1a8] = uVar24;
          puVar9[0x1a9] = uVar40;
          puVar9[0x1aa] = uVar56;
          puVar9[0x1ab] = uVar72;
          puVar9[0x1ac] = uVar25;
          puVar9[0x1ad] = uVar41;
          puVar9[0x1ae] = uVar57;
          puVar9[0x1af] = uVar73;
          puVar9[0x1b0] = uVar26;
          puVar9[0x1b1] = uVar42;
          puVar9[0x1b2] = uVar58;
          puVar9[0x1b3] = uVar74;
          puVar9[0x1b4] = uVar27;
          puVar9[0x1b5] = uVar43;
          puVar9[0x1b6] = uVar59;
          puVar9[0x1b7] = uVar75;
          puVar9[0x1b8] = uVar28;
          puVar9[0x1b9] = uVar44;
          puVar9[0x1ba] = uVar60;
          puVar9[0x1bb] = uVar76;
          puVar9[0x1bc] = uVar29;
          puVar9[0x1bd] = uVar45;
          puVar9[0x1be] = uVar61;
          puVar9[0x1bf] = uVar77;
          puVar9[0x1c0] = uVar78;
          puVar9[0x1c1] = uVar94;
          puVar9[0x1c2] = uVar110;
          puVar9[0x1c3] = uVar126;
          puVar9[0x1c4] = uVar79;
          puVar9[0x1c5] = uVar95;
          puVar9[0x1c6] = uVar111;
          puVar9[0x1c7] = uVar127;
          puVar9[0x1c8] = uVar80;
          puVar9[0x1c9] = uVar96;
          puVar9[0x1ca] = uVar112;
          puVar9[0x1cb] = uVar128;
          puVar9[0x1cc] = uVar81;
          puVar9[0x1cd] = uVar97;
          puVar9[0x1ce] = uVar113;
          puVar9[0x1cf] = uVar129;
          puVar9[0x1d0] = uVar82;
          puVar9[0x1d1] = uVar98;
          puVar9[0x1d2] = uVar114;
          puVar9[0x1d3] = uVar130;
          puVar9[0x1d4] = uVar83;
          puVar9[0x1d5] = uVar99;
          puVar9[0x1d6] = uVar115;
          puVar9[0x1d7] = uVar131;
          puVar9[0x1d8] = uVar84;
          puVar9[0x1d9] = uVar100;
          puVar9[0x1da] = uVar116;
          puVar9[0x1db] = uVar132;
          puVar9[0x1dc] = uVar85;
          puVar9[0x1dd] = uVar101;
          puVar9[0x1de] = uVar117;
          puVar9[0x1df] = uVar133;
          puVar9[0x1e0] = uVar86;
          puVar9[0x1e1] = uVar102;
          puVar9[0x1e2] = uVar118;
          puVar9[0x1e3] = uVar134;
          puVar9[0x1e4] = uVar87;
          puVar9[0x1e5] = uVar103;
          puVar9[0x1e6] = uVar119;
          puVar9[0x1e7] = uVar135;
          puVar9[0x1e8] = uVar88;
          puVar9[0x1e9] = uVar104;
          puVar9[0x1ea] = uVar120;
          puVar9[0x1eb] = uVar136;
          puVar9[0x1ec] = uVar89;
          puVar9[0x1ed] = uVar105;
          puVar9[0x1ee] = uVar121;
          puVar9[0x1ef] = uVar137;
          puVar9[0x1f0] = uVar90;
          puVar9[0x1f1] = uVar106;
          puVar9[0x1f2] = uVar122;
          puVar9[499] = uVar138;
          puVar9[500] = uVar91;
          puVar9[0x1f5] = uVar107;
          puVar9[0x1f6] = uVar123;
          puVar9[0x1f7] = uVar139;
          puVar9[0x1f8] = uVar92;
          puVar9[0x1f9] = uVar108;
          puVar9[0x1fa] = uVar124;
          puVar9[0x1fb] = uVar140;
          puVar9[0x1fc] = uVar93;
          puVar9[0x1fd] = uVar109;
          puVar9[0x1fe] = uVar125;
          puVar9[0x1ff] = uVar141;
          uVar30 = puVar10[0x201];
          uVar46 = puVar10[0x202];
          uVar62 = puVar10[0x203];
          uVar15 = puVar10[0x204];
          uVar31 = puVar10[0x205];
          uVar47 = puVar10[0x206];
          uVar63 = puVar10[0x207];
          uVar16 = puVar10[0x208];
          uVar32 = puVar10[0x209];
          uVar48 = puVar10[0x20a];
          uVar64 = puVar10[0x20b];
          uVar17 = puVar10[0x20c];
          uVar33 = puVar10[0x20d];
          uVar49 = puVar10[0x20e];
          uVar65 = puVar10[0x20f];
          uVar18 = puVar10[0x210];
          uVar34 = puVar10[0x211];
          uVar50 = puVar10[0x212];
          uVar66 = puVar10[0x213];
          uVar19 = puVar10[0x214];
          uVar35 = puVar10[0x215];
          uVar51 = puVar10[0x216];
          uVar67 = puVar10[0x217];
          uVar20 = puVar10[0x218];
          uVar36 = puVar10[0x219];
          uVar52 = puVar10[0x21a];
          uVar68 = puVar10[0x21b];
          uVar21 = puVar10[0x21c];
          uVar37 = puVar10[0x21d];
          uVar53 = puVar10[0x21e];
          uVar69 = puVar10[0x21f];
          uVar22 = puVar10[0x220];
          uVar38 = puVar10[0x221];
          uVar54 = puVar10[0x222];
          uVar70 = puVar10[0x223];
          uVar23 = puVar10[0x224];
          uVar39 = puVar10[0x225];
          uVar55 = puVar10[0x226];
          uVar71 = puVar10[0x227];
          uVar24 = puVar10[0x228];
          uVar40 = puVar10[0x229];
          uVar56 = puVar10[0x22a];
          uVar72 = puVar10[0x22b];
          uVar25 = puVar10[0x22c];
          uVar41 = puVar10[0x22d];
          uVar57 = puVar10[0x22e];
          uVar73 = puVar10[0x22f];
          uVar26 = puVar10[0x230];
          uVar42 = puVar10[0x231];
          uVar58 = puVar10[0x232];
          uVar74 = puVar10[0x233];
          uVar27 = puVar10[0x234];
          uVar43 = puVar10[0x235];
          uVar59 = puVar10[0x236];
          uVar75 = puVar10[0x237];
          uVar28 = puVar10[0x238];
          uVar44 = puVar10[0x239];
          uVar60 = puVar10[0x23a];
          uVar76 = puVar10[0x23b];
          uVar29 = puVar10[0x23c];
          uVar45 = puVar10[0x23d];
          uVar61 = puVar10[0x23e];
          uVar77 = puVar10[0x23f];
          uVar78 = puVar10[0x240];
          uVar94 = puVar10[0x241];
          uVar110 = puVar10[0x242];
          uVar126 = puVar10[0x243];
          uVar79 = puVar10[0x244];
          uVar95 = puVar10[0x245];
          uVar111 = puVar10[0x246];
          uVar127 = puVar10[0x247];
          uVar80 = puVar10[0x248];
          uVar96 = puVar10[0x249];
          uVar112 = puVar10[0x24a];
          uVar128 = puVar10[0x24b];
          uVar81 = puVar10[0x24c];
          uVar97 = puVar10[0x24d];
          uVar113 = puVar10[0x24e];
          uVar129 = puVar10[0x24f];
          uVar82 = puVar10[0x250];
          uVar98 = puVar10[0x251];
          uVar114 = puVar10[0x252];
          uVar130 = puVar10[0x253];
          uVar83 = puVar10[0x254];
          uVar99 = puVar10[0x255];
          uVar115 = puVar10[0x256];
          uVar131 = puVar10[599];
          uVar84 = puVar10[600];
          uVar100 = puVar10[0x259];
          uVar116 = puVar10[0x25a];
          uVar132 = puVar10[0x25b];
          uVar85 = puVar10[0x25c];
          uVar101 = puVar10[0x25d];
          uVar117 = puVar10[0x25e];
          uVar133 = puVar10[0x25f];
          uVar86 = puVar10[0x260];
          uVar102 = puVar10[0x261];
          uVar118 = puVar10[0x262];
          uVar134 = puVar10[0x263];
          uVar87 = puVar10[0x264];
          uVar103 = puVar10[0x265];
          uVar119 = puVar10[0x266];
          uVar135 = puVar10[0x267];
          uVar88 = puVar10[0x268];
          uVar104 = puVar10[0x269];
          uVar120 = puVar10[0x26a];
          uVar136 = puVar10[0x26b];
          uVar89 = puVar10[0x26c];
          uVar105 = puVar10[0x26d];
          uVar121 = puVar10[0x26e];
          uVar137 = puVar10[0x26f];
          uVar90 = puVar10[0x270];
          uVar106 = puVar10[0x271];
          uVar122 = puVar10[0x272];
          uVar138 = puVar10[0x273];
          uVar91 = puVar10[0x274];
          uVar107 = puVar10[0x275];
          uVar123 = puVar10[0x276];
          uVar139 = puVar10[0x277];
          uVar92 = puVar10[0x278];
          uVar108 = puVar10[0x279];
          uVar124 = puVar10[0x27a];
          uVar140 = puVar10[0x27b];
          uVar93 = puVar10[0x27c];
          uVar109 = puVar10[0x27d];
          uVar125 = puVar10[0x27e];
          uVar141 = puVar10[0x27f];
          puVar9[0x200] = puVar10[0x200];
          puVar9[0x201] = uVar30;
          puVar9[0x202] = uVar46;
          puVar9[0x203] = uVar62;
          puVar9[0x204] = uVar15;
          puVar9[0x205] = uVar31;
          puVar9[0x206] = uVar47;
          puVar9[0x207] = uVar63;
          puVar9[0x208] = uVar16;
          puVar9[0x209] = uVar32;
          puVar9[0x20a] = uVar48;
          puVar9[0x20b] = uVar64;
          puVar9[0x20c] = uVar17;
          puVar9[0x20d] = uVar33;
          puVar9[0x20e] = uVar49;
          puVar9[0x20f] = uVar65;
          puVar9[0x210] = uVar18;
          puVar9[0x211] = uVar34;
          puVar9[0x212] = uVar50;
          puVar9[0x213] = uVar66;
          puVar9[0x214] = uVar19;
          puVar9[0x215] = uVar35;
          puVar9[0x216] = uVar51;
          puVar9[0x217] = uVar67;
          puVar9[0x218] = uVar20;
          puVar9[0x219] = uVar36;
          puVar9[0x21a] = uVar52;
          puVar9[0x21b] = uVar68;
          puVar9[0x21c] = uVar21;
          puVar9[0x21d] = uVar37;
          puVar9[0x21e] = uVar53;
          puVar9[0x21f] = uVar69;
          puVar9[0x220] = uVar22;
          puVar9[0x221] = uVar38;
          puVar9[0x222] = uVar54;
          puVar9[0x223] = uVar70;
          puVar9[0x224] = uVar23;
          puVar9[0x225] = uVar39;
          puVar9[0x226] = uVar55;
          puVar9[0x227] = uVar71;
          puVar9[0x228] = uVar24;
          puVar9[0x229] = uVar40;
          puVar9[0x22a] = uVar56;
          puVar9[0x22b] = uVar72;
          puVar9[0x22c] = uVar25;
          puVar9[0x22d] = uVar41;
          puVar9[0x22e] = uVar57;
          puVar9[0x22f] = uVar73;
          puVar9[0x230] = uVar26;
          puVar9[0x231] = uVar42;
          puVar9[0x232] = uVar58;
          puVar9[0x233] = uVar74;
          puVar9[0x234] = uVar27;
          puVar9[0x235] = uVar43;
          puVar9[0x236] = uVar59;
          puVar9[0x237] = uVar75;
          puVar9[0x238] = uVar28;
          puVar9[0x239] = uVar44;
          puVar9[0x23a] = uVar60;
          puVar9[0x23b] = uVar76;
          puVar9[0x23c] = uVar29;
          puVar9[0x23d] = uVar45;
          puVar9[0x23e] = uVar61;
          puVar9[0x23f] = uVar77;
          puVar9[0x240] = uVar78;
          puVar9[0x241] = uVar94;
          puVar9[0x242] = uVar110;
          puVar9[0x243] = uVar126;
          puVar9[0x244] = uVar79;
          puVar9[0x245] = uVar95;
          puVar9[0x246] = uVar111;
          puVar9[0x247] = uVar127;
          puVar9[0x248] = uVar80;
          puVar9[0x249] = uVar96;
          puVar9[0x24a] = uVar112;
          puVar9[0x24b] = uVar128;
          puVar9[0x24c] = uVar81;
          puVar9[0x24d] = uVar97;
          puVar9[0x24e] = uVar113;
          puVar9[0x24f] = uVar129;
          puVar9[0x250] = uVar82;
          puVar9[0x251] = uVar98;
          puVar9[0x252] = uVar114;
          puVar9[0x253] = uVar130;
          puVar9[0x254] = uVar83;
          puVar9[0x255] = uVar99;
          puVar9[0x256] = uVar115;
          puVar9[599] = uVar131;
          puVar9[600] = uVar84;
          puVar9[0x259] = uVar100;
          puVar9[0x25a] = uVar116;
          puVar9[0x25b] = uVar132;
          puVar9[0x25c] = uVar85;
          puVar9[0x25d] = uVar101;
          puVar9[0x25e] = uVar117;
          puVar9[0x25f] = uVar133;
          puVar9[0x260] = uVar86;
          puVar9[0x261] = uVar102;
          puVar9[0x262] = uVar118;
          puVar9[0x263] = uVar134;
          puVar9[0x264] = uVar87;
          puVar9[0x265] = uVar103;
          puVar9[0x266] = uVar119;
          puVar9[0x267] = uVar135;
          puVar9[0x268] = uVar88;
          puVar9[0x269] = uVar104;
          puVar9[0x26a] = uVar120;
          puVar9[0x26b] = uVar136;
          puVar9[0x26c] = uVar89;
          puVar9[0x26d] = uVar105;
          puVar9[0x26e] = uVar121;
          puVar9[0x26f] = uVar137;
          puVar9[0x270] = uVar90;
          puVar9[0x271] = uVar106;
          puVar9[0x272] = uVar122;
          puVar9[0x273] = uVar138;
          puVar9[0x274] = uVar91;
          puVar9[0x275] = uVar107;
          puVar9[0x276] = uVar123;
          puVar9[0x277] = uVar139;
          puVar9[0x278] = uVar92;
          puVar9[0x279] = uVar108;
          puVar9[0x27a] = uVar124;
          puVar9[0x27b] = uVar140;
          puVar9[0x27c] = uVar93;
          puVar9[0x27d] = uVar109;
          puVar9[0x27e] = uVar125;
          puVar9[0x27f] = uVar141;
          uVar30 = puVar10[0x281];
          uVar46 = puVar10[0x282];
          uVar62 = puVar10[0x283];
          uVar15 = puVar10[0x284];
          uVar31 = puVar10[0x285];
          uVar47 = puVar10[0x286];
          uVar63 = puVar10[0x287];
          uVar16 = puVar10[0x288];
          uVar32 = puVar10[0x289];
          uVar48 = puVar10[0x28a];
          uVar64 = puVar10[0x28b];
          uVar17 = puVar10[0x28c];
          uVar33 = puVar10[0x28d];
          uVar49 = puVar10[0x28e];
          uVar65 = puVar10[0x28f];
          uVar18 = puVar10[0x290];
          uVar34 = puVar10[0x291];
          uVar50 = puVar10[0x292];
          uVar66 = puVar10[0x293];
          uVar19 = puVar10[0x294];
          uVar35 = puVar10[0x295];
          uVar51 = puVar10[0x296];
          uVar67 = puVar10[0x297];
          uVar20 = puVar10[0x298];
          uVar36 = puVar10[0x299];
          uVar52 = puVar10[0x29a];
          uVar68 = puVar10[0x29b];
          uVar21 = puVar10[0x29c];
          uVar37 = puVar10[0x29d];
          uVar53 = puVar10[0x29e];
          uVar69 = puVar10[0x29f];
          uVar22 = puVar10[0x2a0];
          uVar38 = puVar10[0x2a1];
          uVar54 = puVar10[0x2a2];
          uVar70 = puVar10[0x2a3];
          uVar23 = puVar10[0x2a4];
          uVar39 = puVar10[0x2a5];
          uVar55 = puVar10[0x2a6];
          uVar71 = puVar10[0x2a7];
          uVar24 = puVar10[0x2a8];
          uVar40 = puVar10[0x2a9];
          uVar56 = puVar10[0x2aa];
          uVar72 = puVar10[0x2ab];
          uVar25 = puVar10[0x2ac];
          uVar41 = puVar10[0x2ad];
          uVar57 = puVar10[0x2ae];
          uVar73 = puVar10[0x2af];
          uVar26 = puVar10[0x2b0];
          uVar42 = puVar10[0x2b1];
          uVar58 = puVar10[0x2b2];
          uVar74 = puVar10[0x2b3];
          uVar27 = puVar10[0x2b4];
          uVar43 = puVar10[0x2b5];
          uVar59 = puVar10[0x2b6];
          uVar75 = puVar10[0x2b7];
          uVar28 = puVar10[0x2b8];
          uVar44 = puVar10[0x2b9];
          uVar60 = puVar10[0x2ba];
          uVar76 = puVar10[699];
          uVar29 = puVar10[700];
          uVar45 = puVar10[0x2bd];
          uVar61 = puVar10[0x2be];
          uVar77 = puVar10[0x2bf];
          uVar78 = puVar10[0x2c0];
          uVar94 = puVar10[0x2c1];
          uVar110 = puVar10[0x2c2];
          uVar126 = puVar10[0x2c3];
          uVar79 = puVar10[0x2c4];
          uVar95 = puVar10[0x2c5];
          uVar111 = puVar10[0x2c6];
          uVar127 = puVar10[0x2c7];
          uVar80 = puVar10[0x2c8];
          uVar96 = puVar10[0x2c9];
          uVar112 = puVar10[0x2ca];
          uVar128 = puVar10[0x2cb];
          uVar81 = puVar10[0x2cc];
          uVar97 = puVar10[0x2cd];
          uVar113 = puVar10[0x2ce];
          uVar129 = puVar10[0x2cf];
          uVar82 = puVar10[0x2d0];
          uVar98 = puVar10[0x2d1];
          uVar114 = puVar10[0x2d2];
          uVar130 = puVar10[0x2d3];
          uVar83 = puVar10[0x2d4];
          uVar99 = puVar10[0x2d5];
          uVar115 = puVar10[0x2d6];
          uVar131 = puVar10[0x2d7];
          uVar84 = puVar10[0x2d8];
          uVar100 = puVar10[0x2d9];
          uVar116 = puVar10[0x2da];
          uVar132 = puVar10[0x2db];
          uVar85 = puVar10[0x2dc];
          uVar101 = puVar10[0x2dd];
          uVar117 = puVar10[0x2de];
          uVar133 = puVar10[0x2df];
          uVar86 = puVar10[0x2e0];
          uVar102 = puVar10[0x2e1];
          uVar118 = puVar10[0x2e2];
          uVar134 = puVar10[0x2e3];
          uVar87 = puVar10[0x2e4];
          uVar103 = puVar10[0x2e5];
          uVar119 = puVar10[0x2e6];
          uVar135 = puVar10[0x2e7];
          uVar88 = puVar10[0x2e8];
          uVar104 = puVar10[0x2e9];
          uVar120 = puVar10[0x2ea];
          uVar136 = puVar10[0x2eb];
          uVar89 = puVar10[0x2ec];
          uVar105 = puVar10[0x2ed];
          uVar121 = puVar10[0x2ee];
          uVar137 = puVar10[0x2ef];
          uVar90 = puVar10[0x2f0];
          uVar106 = puVar10[0x2f1];
          uVar122 = puVar10[0x2f2];
          uVar138 = puVar10[0x2f3];
          uVar91 = puVar10[0x2f4];
          uVar107 = puVar10[0x2f5];
          uVar123 = puVar10[0x2f6];
          uVar139 = puVar10[0x2f7];
          uVar92 = puVar10[0x2f8];
          uVar108 = puVar10[0x2f9];
          uVar124 = puVar10[0x2fa];
          uVar140 = puVar10[0x2fb];
          uVar93 = puVar10[0x2fc];
          uVar109 = puVar10[0x2fd];
          uVar125 = puVar10[0x2fe];
          uVar141 = puVar10[0x2ff];
          puVar9[0x280] = puVar10[0x280];
          puVar9[0x281] = uVar30;
          puVar9[0x282] = uVar46;
          puVar9[0x283] = uVar62;
          puVar9[0x284] = uVar15;
          puVar9[0x285] = uVar31;
          puVar9[0x286] = uVar47;
          puVar9[0x287] = uVar63;
          puVar9[0x288] = uVar16;
          puVar9[0x289] = uVar32;
          puVar9[0x28a] = uVar48;
          puVar9[0x28b] = uVar64;
          puVar9[0x28c] = uVar17;
          puVar9[0x28d] = uVar33;
          puVar9[0x28e] = uVar49;
          puVar9[0x28f] = uVar65;
          puVar9[0x290] = uVar18;
          puVar9[0x291] = uVar34;
          puVar9[0x292] = uVar50;
          puVar9[0x293] = uVar66;
          puVar9[0x294] = uVar19;
          puVar9[0x295] = uVar35;
          puVar9[0x296] = uVar51;
          puVar9[0x297] = uVar67;
          puVar9[0x298] = uVar20;
          puVar9[0x299] = uVar36;
          puVar9[0x29a] = uVar52;
          puVar9[0x29b] = uVar68;
          puVar9[0x29c] = uVar21;
          puVar9[0x29d] = uVar37;
          puVar9[0x29e] = uVar53;
          puVar9[0x29f] = uVar69;
          puVar9[0x2a0] = uVar22;
          puVar9[0x2a1] = uVar38;
          puVar9[0x2a2] = uVar54;
          puVar9[0x2a3] = uVar70;
          puVar9[0x2a4] = uVar23;
          puVar9[0x2a5] = uVar39;
          puVar9[0x2a6] = uVar55;
          puVar9[0x2a7] = uVar71;
          puVar9[0x2a8] = uVar24;
          puVar9[0x2a9] = uVar40;
          puVar9[0x2aa] = uVar56;
          puVar9[0x2ab] = uVar72;
          puVar9[0x2ac] = uVar25;
          puVar9[0x2ad] = uVar41;
          puVar9[0x2ae] = uVar57;
          puVar9[0x2af] = uVar73;
          puVar9[0x2b0] = uVar26;
          puVar9[0x2b1] = uVar42;
          puVar9[0x2b2] = uVar58;
          puVar9[0x2b3] = uVar74;
          puVar9[0x2b4] = uVar27;
          puVar9[0x2b5] = uVar43;
          puVar9[0x2b6] = uVar59;
          puVar9[0x2b7] = uVar75;
          puVar9[0x2b8] = uVar28;
          puVar9[0x2b9] = uVar44;
          puVar9[0x2ba] = uVar60;
          puVar9[699] = uVar76;
          puVar9[700] = uVar29;
          puVar9[0x2bd] = uVar45;
          puVar9[0x2be] = uVar61;
          puVar9[0x2bf] = uVar77;
          puVar9[0x2c0] = uVar78;
          puVar9[0x2c1] = uVar94;
          puVar9[0x2c2] = uVar110;
          puVar9[0x2c3] = uVar126;
          puVar9[0x2c4] = uVar79;
          puVar9[0x2c5] = uVar95;
          puVar9[0x2c6] = uVar111;
          puVar9[0x2c7] = uVar127;
          puVar9[0x2c8] = uVar80;
          puVar9[0x2c9] = uVar96;
          puVar9[0x2ca] = uVar112;
          puVar9[0x2cb] = uVar128;
          puVar9[0x2cc] = uVar81;
          puVar9[0x2cd] = uVar97;
          puVar9[0x2ce] = uVar113;
          puVar9[0x2cf] = uVar129;
          puVar9[0x2d0] = uVar82;
          puVar9[0x2d1] = uVar98;
          puVar9[0x2d2] = uVar114;
          puVar9[0x2d3] = uVar130;
          puVar9[0x2d4] = uVar83;
          puVar9[0x2d5] = uVar99;
          puVar9[0x2d6] = uVar115;
          puVar9[0x2d7] = uVar131;
          puVar9[0x2d8] = uVar84;
          puVar9[0x2d9] = uVar100;
          puVar9[0x2da] = uVar116;
          puVar9[0x2db] = uVar132;
          puVar9[0x2dc] = uVar85;
          puVar9[0x2dd] = uVar101;
          puVar9[0x2de] = uVar117;
          puVar9[0x2df] = uVar133;
          puVar9[0x2e0] = uVar86;
          puVar9[0x2e1] = uVar102;
          puVar9[0x2e2] = uVar118;
          puVar9[0x2e3] = uVar134;
          puVar9[0x2e4] = uVar87;
          puVar9[0x2e5] = uVar103;
          puVar9[0x2e6] = uVar119;
          puVar9[0x2e7] = uVar135;
          puVar9[0x2e8] = uVar88;
          puVar9[0x2e9] = uVar104;
          puVar9[0x2ea] = uVar120;
          puVar9[0x2eb] = uVar136;
          puVar9[0x2ec] = uVar89;
          puVar9[0x2ed] = uVar105;
          puVar9[0x2ee] = uVar121;
          puVar9[0x2ef] = uVar137;
          puVar9[0x2f0] = uVar90;
          puVar9[0x2f1] = uVar106;
          puVar9[0x2f2] = uVar122;
          puVar9[0x2f3] = uVar138;
          puVar9[0x2f4] = uVar91;
          puVar9[0x2f5] = uVar107;
          puVar9[0x2f6] = uVar123;
          puVar9[0x2f7] = uVar139;
          puVar9[0x2f8] = uVar92;
          puVar9[0x2f9] = uVar108;
          puVar9[0x2fa] = uVar124;
          puVar9[0x2fb] = uVar140;
          puVar9[0x2fc] = uVar93;
          puVar9[0x2fd] = uVar109;
          puVar9[0x2fe] = uVar125;
          puVar9[0x2ff] = uVar141;
          uVar30 = puVar10[0x301];
          uVar46 = puVar10[0x302];
          uVar62 = puVar10[0x303];
          uVar15 = puVar10[0x304];
          uVar31 = puVar10[0x305];
          uVar47 = puVar10[0x306];
          uVar63 = puVar10[0x307];
          uVar16 = puVar10[0x308];
          uVar32 = puVar10[0x309];
          uVar48 = puVar10[0x30a];
          uVar64 = puVar10[0x30b];
          uVar17 = puVar10[0x30c];
          uVar33 = puVar10[0x30d];
          uVar49 = puVar10[0x30e];
          uVar65 = puVar10[0x30f];
          uVar18 = puVar10[0x310];
          uVar34 = puVar10[0x311];
          uVar50 = puVar10[0x312];
          uVar66 = puVar10[0x313];
          uVar19 = puVar10[0x314];
          uVar35 = puVar10[0x315];
          uVar51 = puVar10[0x316];
          uVar67 = puVar10[0x317];
          uVar20 = puVar10[0x318];
          uVar36 = puVar10[0x319];
          uVar52 = puVar10[0x31a];
          uVar68 = puVar10[0x31b];
          uVar21 = puVar10[0x31c];
          uVar37 = puVar10[0x31d];
          uVar53 = puVar10[0x31e];
          uVar69 = puVar10[799];
          uVar22 = puVar10[800];
          uVar38 = puVar10[0x321];
          uVar54 = puVar10[0x322];
          uVar70 = puVar10[0x323];
          uVar23 = puVar10[0x324];
          uVar39 = puVar10[0x325];
          uVar55 = puVar10[0x326];
          uVar71 = puVar10[0x327];
          uVar24 = puVar10[0x328];
          uVar40 = puVar10[0x329];
          uVar56 = puVar10[0x32a];
          uVar72 = puVar10[0x32b];
          uVar25 = puVar10[0x32c];
          uVar41 = puVar10[0x32d];
          uVar57 = puVar10[0x32e];
          uVar73 = puVar10[0x32f];
          uVar26 = puVar10[0x330];
          uVar42 = puVar10[0x331];
          uVar58 = puVar10[0x332];
          uVar74 = puVar10[0x333];
          uVar27 = puVar10[0x334];
          uVar43 = puVar10[0x335];
          uVar59 = puVar10[0x336];
          uVar75 = puVar10[0x337];
          uVar28 = puVar10[0x338];
          uVar44 = puVar10[0x339];
          uVar60 = puVar10[0x33a];
          uVar76 = puVar10[0x33b];
          uVar29 = puVar10[0x33c];
          uVar45 = puVar10[0x33d];
          uVar61 = puVar10[0x33e];
          uVar77 = puVar10[0x33f];
          uVar78 = puVar10[0x340];
          uVar94 = puVar10[0x341];
          uVar110 = puVar10[0x342];
          uVar126 = puVar10[0x343];
          uVar79 = puVar10[0x344];
          uVar95 = puVar10[0x345];
          uVar111 = puVar10[0x346];
          uVar127 = puVar10[0x347];
          uVar80 = puVar10[0x348];
          uVar96 = puVar10[0x349];
          uVar112 = puVar10[0x34a];
          uVar128 = puVar10[0x34b];
          uVar81 = puVar10[0x34c];
          uVar97 = puVar10[0x34d];
          uVar113 = puVar10[0x34e];
          uVar129 = puVar10[0x34f];
          uVar82 = puVar10[0x350];
          uVar98 = puVar10[0x351];
          uVar114 = puVar10[0x352];
          uVar130 = puVar10[0x353];
          uVar83 = puVar10[0x354];
          uVar99 = puVar10[0x355];
          uVar115 = puVar10[0x356];
          uVar131 = puVar10[0x357];
          uVar84 = puVar10[0x358];
          uVar100 = puVar10[0x359];
          uVar116 = puVar10[0x35a];
          uVar132 = puVar10[0x35b];
          uVar85 = puVar10[0x35c];
          uVar101 = puVar10[0x35d];
          uVar117 = puVar10[0x35e];
          uVar133 = puVar10[0x35f];
          uVar86 = puVar10[0x360];
          uVar102 = puVar10[0x361];
          uVar118 = puVar10[0x362];
          uVar134 = puVar10[0x363];
          uVar87 = puVar10[0x364];
          uVar103 = puVar10[0x365];
          uVar119 = puVar10[0x366];
          uVar135 = puVar10[0x367];
          uVar88 = puVar10[0x368];
          uVar104 = puVar10[0x369];
          uVar120 = puVar10[0x36a];
          uVar136 = puVar10[0x36b];
          uVar89 = puVar10[0x36c];
          uVar105 = puVar10[0x36d];
          uVar121 = puVar10[0x36e];
          uVar137 = puVar10[0x36f];
          uVar90 = puVar10[0x370];
          uVar106 = puVar10[0x371];
          uVar122 = puVar10[0x372];
          uVar138 = puVar10[0x373];
          uVar91 = puVar10[0x374];
          uVar107 = puVar10[0x375];
          uVar123 = puVar10[0x376];
          uVar139 = puVar10[0x377];
          uVar92 = puVar10[0x378];
          uVar108 = puVar10[0x379];
          uVar124 = puVar10[0x37a];
          uVar140 = puVar10[0x37b];
          uVar93 = puVar10[0x37c];
          uVar109 = puVar10[0x37d];
          uVar125 = puVar10[0x37e];
          uVar141 = puVar10[0x37f];
          puVar9[0x300] = puVar10[0x300];
          puVar9[0x301] = uVar30;
          puVar9[0x302] = uVar46;
          puVar9[0x303] = uVar62;
          puVar9[0x304] = uVar15;
          puVar9[0x305] = uVar31;
          puVar9[0x306] = uVar47;
          puVar9[0x307] = uVar63;
          puVar9[0x308] = uVar16;
          puVar9[0x309] = uVar32;
          puVar9[0x30a] = uVar48;
          puVar9[0x30b] = uVar64;
          puVar9[0x30c] = uVar17;
          puVar9[0x30d] = uVar33;
          puVar9[0x30e] = uVar49;
          puVar9[0x30f] = uVar65;
          puVar9[0x310] = uVar18;
          puVar9[0x311] = uVar34;
          puVar9[0x312] = uVar50;
          puVar9[0x313] = uVar66;
          puVar9[0x314] = uVar19;
          puVar9[0x315] = uVar35;
          puVar9[0x316] = uVar51;
          puVar9[0x317] = uVar67;
          puVar9[0x318] = uVar20;
          puVar9[0x319] = uVar36;
          puVar9[0x31a] = uVar52;
          puVar9[0x31b] = uVar68;
          puVar9[0x31c] = uVar21;
          puVar9[0x31d] = uVar37;
          puVar9[0x31e] = uVar53;
          puVar9[799] = uVar69;
          puVar9[800] = uVar22;
          puVar9[0x321] = uVar38;
          puVar9[0x322] = uVar54;
          puVar9[0x323] = uVar70;
          puVar9[0x324] = uVar23;
          puVar9[0x325] = uVar39;
          puVar9[0x326] = uVar55;
          puVar9[0x327] = uVar71;
          puVar9[0x328] = uVar24;
          puVar9[0x329] = uVar40;
          puVar9[0x32a] = uVar56;
          puVar9[0x32b] = uVar72;
          puVar9[0x32c] = uVar25;
          puVar9[0x32d] = uVar41;
          puVar9[0x32e] = uVar57;
          puVar9[0x32f] = uVar73;
          puVar9[0x330] = uVar26;
          puVar9[0x331] = uVar42;
          puVar9[0x332] = uVar58;
          puVar9[0x333] = uVar74;
          puVar9[0x334] = uVar27;
          puVar9[0x335] = uVar43;
          puVar9[0x336] = uVar59;
          puVar9[0x337] = uVar75;
          puVar9[0x338] = uVar28;
          puVar9[0x339] = uVar44;
          puVar9[0x33a] = uVar60;
          puVar9[0x33b] = uVar76;
          puVar9[0x33c] = uVar29;
          puVar9[0x33d] = uVar45;
          puVar9[0x33e] = uVar61;
          puVar9[0x33f] = uVar77;
          puVar9[0x340] = uVar78;
          puVar9[0x341] = uVar94;
          puVar9[0x342] = uVar110;
          puVar9[0x343] = uVar126;
          puVar9[0x344] = uVar79;
          puVar9[0x345] = uVar95;
          puVar9[0x346] = uVar111;
          puVar9[0x347] = uVar127;
          puVar9[0x348] = uVar80;
          puVar9[0x349] = uVar96;
          puVar9[0x34a] = uVar112;
          puVar9[0x34b] = uVar128;
          puVar9[0x34c] = uVar81;
          puVar9[0x34d] = uVar97;
          puVar9[0x34e] = uVar113;
          puVar9[0x34f] = uVar129;
          puVar9[0x350] = uVar82;
          puVar9[0x351] = uVar98;
          puVar9[0x352] = uVar114;
          puVar9[0x353] = uVar130;
          puVar9[0x354] = uVar83;
          puVar9[0x355] = uVar99;
          puVar9[0x356] = uVar115;
          puVar9[0x357] = uVar131;
          puVar9[0x358] = uVar84;
          puVar9[0x359] = uVar100;
          puVar9[0x35a] = uVar116;
          puVar9[0x35b] = uVar132;
          puVar9[0x35c] = uVar85;
          puVar9[0x35d] = uVar101;
          puVar9[0x35e] = uVar117;
          puVar9[0x35f] = uVar133;
          puVar9[0x360] = uVar86;
          puVar9[0x361] = uVar102;
          puVar9[0x362] = uVar118;
          puVar9[0x363] = uVar134;
          puVar9[0x364] = uVar87;
          puVar9[0x365] = uVar103;
          puVar9[0x366] = uVar119;
          puVar9[0x367] = uVar135;
          puVar9[0x368] = uVar88;
          puVar9[0x369] = uVar104;
          puVar9[0x36a] = uVar120;
          puVar9[0x36b] = uVar136;
          puVar9[0x36c] = uVar89;
          puVar9[0x36d] = uVar105;
          puVar9[0x36e] = uVar121;
          puVar9[0x36f] = uVar137;
          puVar9[0x370] = uVar90;
          puVar9[0x371] = uVar106;
          puVar9[0x372] = uVar122;
          puVar9[0x373] = uVar138;
          puVar9[0x374] = uVar91;
          puVar9[0x375] = uVar107;
          puVar9[0x376] = uVar123;
          puVar9[0x377] = uVar139;
          puVar9[0x378] = uVar92;
          puVar9[0x379] = uVar108;
          puVar9[0x37a] = uVar124;
          puVar9[0x37b] = uVar140;
          puVar9[0x37c] = uVar93;
          puVar9[0x37d] = uVar109;
          puVar9[0x37e] = uVar125;
          puVar9[0x37f] = uVar141;
          uVar30 = puVar10[0x381];
          uVar46 = puVar10[0x382];
          uVar62 = puVar10[899];
          uVar15 = puVar10[900];
          uVar31 = puVar10[0x385];
          uVar47 = puVar10[0x386];
          uVar63 = puVar10[0x387];
          uVar16 = puVar10[0x388];
          uVar32 = puVar10[0x389];
          uVar48 = puVar10[0x38a];
          uVar64 = puVar10[0x38b];
          uVar17 = puVar10[0x38c];
          uVar33 = puVar10[0x38d];
          uVar49 = puVar10[0x38e];
          uVar65 = puVar10[0x38f];
          uVar18 = puVar10[0x390];
          uVar34 = puVar10[0x391];
          uVar50 = puVar10[0x392];
          uVar66 = puVar10[0x393];
          uVar19 = puVar10[0x394];
          uVar35 = puVar10[0x395];
          uVar51 = puVar10[0x396];
          uVar67 = puVar10[0x397];
          uVar20 = puVar10[0x398];
          uVar36 = puVar10[0x399];
          uVar52 = puVar10[0x39a];
          uVar68 = puVar10[0x39b];
          uVar21 = puVar10[0x39c];
          uVar37 = puVar10[0x39d];
          uVar53 = puVar10[0x39e];
          uVar69 = puVar10[0x39f];
          uVar22 = puVar10[0x3a0];
          uVar38 = puVar10[0x3a1];
          uVar54 = puVar10[0x3a2];
          uVar70 = puVar10[0x3a3];
          uVar23 = puVar10[0x3a4];
          uVar39 = puVar10[0x3a5];
          uVar55 = puVar10[0x3a6];
          uVar71 = puVar10[0x3a7];
          uVar24 = puVar10[0x3a8];
          uVar40 = puVar10[0x3a9];
          uVar56 = puVar10[0x3aa];
          uVar72 = puVar10[0x3ab];
          uVar25 = puVar10[0x3ac];
          uVar41 = puVar10[0x3ad];
          uVar57 = puVar10[0x3ae];
          uVar73 = puVar10[0x3af];
          uVar26 = puVar10[0x3b0];
          uVar42 = puVar10[0x3b1];
          uVar58 = puVar10[0x3b2];
          uVar74 = puVar10[0x3b3];
          uVar27 = puVar10[0x3b4];
          uVar43 = puVar10[0x3b5];
          uVar59 = puVar10[0x3b6];
          uVar75 = puVar10[0x3b7];
          uVar28 = puVar10[0x3b8];
          uVar44 = puVar10[0x3b9];
          uVar60 = puVar10[0x3ba];
          uVar76 = puVar10[0x3bb];
          uVar29 = puVar10[0x3bc];
          uVar45 = puVar10[0x3bd];
          uVar61 = puVar10[0x3be];
          uVar77 = puVar10[0x3bf];
          uVar78 = puVar10[0x3c0];
          uVar94 = puVar10[0x3c1];
          uVar110 = puVar10[0x3c2];
          uVar126 = puVar10[0x3c3];
          uVar79 = puVar10[0x3c4];
          uVar95 = puVar10[0x3c5];
          uVar111 = puVar10[0x3c6];
          uVar127 = puVar10[0x3c7];
          uVar80 = puVar10[0x3c8];
          uVar96 = puVar10[0x3c9];
          uVar112 = puVar10[0x3ca];
          uVar128 = puVar10[0x3cb];
          uVar81 = puVar10[0x3cc];
          uVar97 = puVar10[0x3cd];
          uVar113 = puVar10[0x3ce];
          uVar129 = puVar10[0x3cf];
          uVar82 = puVar10[0x3d0];
          uVar98 = puVar10[0x3d1];
          uVar114 = puVar10[0x3d2];
          uVar130 = puVar10[0x3d3];
          uVar83 = puVar10[0x3d4];
          uVar99 = puVar10[0x3d5];
          uVar115 = puVar10[0x3d6];
          uVar131 = puVar10[0x3d7];
          uVar84 = puVar10[0x3d8];
          uVar100 = puVar10[0x3d9];
          uVar116 = puVar10[0x3da];
          uVar132 = puVar10[0x3db];
          uVar85 = puVar10[0x3dc];
          uVar101 = puVar10[0x3dd];
          uVar117 = puVar10[0x3de];
          uVar133 = puVar10[0x3df];
          uVar86 = puVar10[0x3e0];
          uVar102 = puVar10[0x3e1];
          uVar118 = puVar10[0x3e2];
          uVar134 = puVar10[0x3e3];
          uVar87 = puVar10[0x3e4];
          uVar103 = puVar10[0x3e5];
          uVar119 = puVar10[0x3e6];
          uVar135 = puVar10[999];
          uVar88 = puVar10[1000];
          uVar104 = puVar10[0x3e9];
          uVar120 = puVar10[0x3ea];
          uVar136 = puVar10[0x3eb];
          uVar89 = puVar10[0x3ec];
          uVar105 = puVar10[0x3ed];
          uVar121 = puVar10[0x3ee];
          uVar137 = puVar10[0x3ef];
          uVar90 = puVar10[0x3f0];
          uVar106 = puVar10[0x3f1];
          uVar122 = puVar10[0x3f2];
          uVar138 = puVar10[0x3f3];
          uVar91 = puVar10[0x3f4];
          uVar107 = puVar10[0x3f5];
          uVar123 = puVar10[0x3f6];
          uVar139 = puVar10[0x3f7];
          uVar92 = puVar10[0x3f8];
          uVar108 = puVar10[0x3f9];
          uVar124 = puVar10[0x3fa];
          uVar140 = puVar10[0x3fb];
          uVar93 = puVar10[0x3fc];
          uVar109 = puVar10[0x3fd];
          uVar125 = puVar10[0x3fe];
          uVar141 = puVar10[0x3ff];
          puVar9[0x380] = puVar10[0x380];
          puVar9[0x381] = uVar30;
          puVar9[0x382] = uVar46;
          puVar9[899] = uVar62;
          puVar9[900] = uVar15;
          puVar9[0x385] = uVar31;
          puVar9[0x386] = uVar47;
          puVar9[0x387] = uVar63;
          puVar9[0x388] = uVar16;
          puVar9[0x389] = uVar32;
          puVar9[0x38a] = uVar48;
          puVar9[0x38b] = uVar64;
          puVar9[0x38c] = uVar17;
          puVar9[0x38d] = uVar33;
          puVar9[0x38e] = uVar49;
          puVar9[0x38f] = uVar65;
          puVar9[0x390] = uVar18;
          puVar9[0x391] = uVar34;
          puVar9[0x392] = uVar50;
          puVar9[0x393] = uVar66;
          puVar9[0x394] = uVar19;
          puVar9[0x395] = uVar35;
          puVar9[0x396] = uVar51;
          puVar9[0x397] = uVar67;
          puVar9[0x398] = uVar20;
          puVar9[0x399] = uVar36;
          puVar9[0x39a] = uVar52;
          puVar9[0x39b] = uVar68;
          puVar9[0x39c] = uVar21;
          puVar9[0x39d] = uVar37;
          puVar9[0x39e] = uVar53;
          puVar9[0x39f] = uVar69;
          puVar9[0x3a0] = uVar22;
          puVar9[0x3a1] = uVar38;
          puVar9[0x3a2] = uVar54;
          puVar9[0x3a3] = uVar70;
          puVar9[0x3a4] = uVar23;
          puVar9[0x3a5] = uVar39;
          puVar9[0x3a6] = uVar55;
          puVar9[0x3a7] = uVar71;
          puVar9[0x3a8] = uVar24;
          puVar9[0x3a9] = uVar40;
          puVar9[0x3aa] = uVar56;
          puVar9[0x3ab] = uVar72;
          puVar9[0x3ac] = uVar25;
          puVar9[0x3ad] = uVar41;
          puVar9[0x3ae] = uVar57;
          puVar9[0x3af] = uVar73;
          puVar9[0x3b0] = uVar26;
          puVar9[0x3b1] = uVar42;
          puVar9[0x3b2] = uVar58;
          puVar9[0x3b3] = uVar74;
          puVar9[0x3b4] = uVar27;
          puVar9[0x3b5] = uVar43;
          puVar9[0x3b6] = uVar59;
          puVar9[0x3b7] = uVar75;
          puVar9[0x3b8] = uVar28;
          puVar9[0x3b9] = uVar44;
          puVar9[0x3ba] = uVar60;
          puVar9[0x3bb] = uVar76;
          puVar9[0x3bc] = uVar29;
          puVar9[0x3bd] = uVar45;
          puVar9[0x3be] = uVar61;
          puVar9[0x3bf] = uVar77;
          puVar9[0x3c0] = uVar78;
          puVar9[0x3c1] = uVar94;
          puVar9[0x3c2] = uVar110;
          puVar9[0x3c3] = uVar126;
          puVar9[0x3c4] = uVar79;
          puVar9[0x3c5] = uVar95;
          puVar9[0x3c6] = uVar111;
          puVar9[0x3c7] = uVar127;
          puVar9[0x3c8] = uVar80;
          puVar9[0x3c9] = uVar96;
          puVar9[0x3ca] = uVar112;
          puVar9[0x3cb] = uVar128;
          puVar9[0x3cc] = uVar81;
          puVar9[0x3cd] = uVar97;
          puVar9[0x3ce] = uVar113;
          puVar9[0x3cf] = uVar129;
          puVar9[0x3d0] = uVar82;
          puVar9[0x3d1] = uVar98;
          puVar9[0x3d2] = uVar114;
          puVar9[0x3d3] = uVar130;
          puVar9[0x3d4] = uVar83;
          puVar9[0x3d5] = uVar99;
          puVar9[0x3d6] = uVar115;
          puVar9[0x3d7] = uVar131;
          puVar9[0x3d8] = uVar84;
          puVar9[0x3d9] = uVar100;
          puVar9[0x3da] = uVar116;
          puVar9[0x3db] = uVar132;
          puVar9[0x3dc] = uVar85;
          puVar9[0x3dd] = uVar101;
          puVar9[0x3de] = uVar117;
          puVar9[0x3df] = uVar133;
          puVar9[0x3e0] = uVar86;
          puVar9[0x3e1] = uVar102;
          puVar9[0x3e2] = uVar118;
          puVar9[0x3e3] = uVar134;
          puVar9[0x3e4] = uVar87;
          puVar9[0x3e5] = uVar103;
          puVar9[0x3e6] = uVar119;
          puVar9[999] = uVar135;
          puVar9[1000] = uVar88;
          puVar9[0x3e9] = uVar104;
          puVar9[0x3ea] = uVar120;
          puVar9[0x3eb] = uVar136;
          puVar9[0x3ec] = uVar89;
          puVar9[0x3ed] = uVar105;
          puVar9[0x3ee] = uVar121;
          puVar9[0x3ef] = uVar137;
          puVar9[0x3f0] = uVar90;
          puVar9[0x3f1] = uVar106;
          puVar9[0x3f2] = uVar122;
          puVar9[0x3f3] = uVar138;
          puVar9[0x3f4] = uVar91;
          puVar9[0x3f5] = uVar107;
          puVar9[0x3f6] = uVar123;
          puVar9[0x3f7] = uVar139;
          puVar9[0x3f8] = uVar92;
          puVar9[0x3f9] = uVar108;
          puVar9[0x3fa] = uVar124;
          puVar9[0x3fb] = uVar140;
          puVar9[0x3fc] = uVar93;
          puVar9[0x3fd] = uVar109;
          puVar9[0x3fe] = uVar125;
          puVar9[0x3ff] = uVar141;
        }
        iVar14 = *(int *)((long)inRaster + 0x1c);
        if (0 < iVar14) {
          iVar11 = *(int *)((long)inRaster + 0x18);
          iVar8 = 0;
          do {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: RwUInt8 * rasterPixels@[???]
                       Unresolved local var: RwUInt8 * imagePixels@[???] */
            if (0 < iVar11) {
              lVar12 = 0;
              do {
                __dest[lVar12] = __src[lVar12];
                iVar11 = *(int *)((long)inRaster + 0x18);
                lVar12 = lVar12 + 1;
              } while ((int)lVar12 < iVar11);
              iVar14 = *(int *)((long)inRaster + 0x1c);
            }
            iVar8 = iVar8 + 1;
            __dest = __dest + *(int *)((long)inImage + 0x10);
            __src = __src + *(int *)((long)inRaster + 0x24);
          } while (iVar8 < iVar14);
        }
        goto LAB_0033db14;
      }
      goto LAB_0033daec;
    }
LAB_0033dafc:
                    /* Begin: lexical_block_0_10
                       Unresolved local var: RwError _rwErrorCode@[???] */
    code = -0x7ffffff3;
  }
  else {
    if (uVar4 != 0x2600) {
      if (uVar4 != 0x4500) {
        if (uVar4 != 0x4600) goto LAB_0033dafc;
        iVar14 = *(int *)((long)inImage + 0xc);
        if (iVar14 != 4) {
          if (iVar14 == 0x20) {
                    /* Begin: lexical_block_0_3
                       Unresolved local var: RwUInt8 * rasterPalette@[???] */
            iVar14 = *(int *)((long)inRaster + 0x1c);
            if (0 < iVar14) {
              lVar12 = *(long *)((long)inRaster + 0x10);
              iVar11 = *(int *)((long)inRaster + 0x18);
              iVar8 = 0;
              do {
                    /* Begin: lexical_block_0_3_0 - Disjoint
                       Unresolved local var: RwRGBA * imagePixels@[???]
                       Unresolved local var: RwUInt8 * rasterPixels@[???] */
                if (0 < iVar11) {
                  lVar13 = 0;
                  puVar9 = __dest;
                  do {
                    /* Begin: lexical_block_0_3_0_0 - Disjoint
                       Unresolved local var: RwUInt8 * rasterPixel@[???] */
                    pbVar1 = __src + lVar13;
                    lVar13 = lVar13 + 1;
                    puVar10 = (undefined1 *)(lVar12 + (ulong)*pbVar1 * 3);
                    *puVar9 = *puVar10;
                    puVar9[1] = puVar10[1];
                    uVar15 = puVar10[2];
                    puVar9[3] = 0xff;
                    puVar9[2] = uVar15;
                    iVar11 = *(int *)((long)inRaster + 0x18);
                    puVar9 = puVar9 + 4;
                  } while ((int)lVar13 < iVar11);
                  iVar14 = *(int *)((long)inRaster + 0x1c);
                }
                iVar8 = iVar8 + 1;
                __dest = __dest + *(int *)((long)inImage + 0x10);
                __src = __src + *(int *)((long)inRaster + 0x24);
              } while (iVar8 < iVar14);
            }
            goto LAB_0033db14;
          }
          if (iVar14 != 8) goto LAB_0033daec;
        }
                    /* Begin: lexical_block_0_2 - Disjoint
                       Unresolved local var: RwUInt8 * rasterPalette@[???]
                       Unresolved local var: RwRGBA * imagePalette@[???] */
        puVar10 = *(undefined1 **)((long)inRaster + 0x10);
        puVar9 = *(undefined1 **)((long)inImage + 0x20);
        if ((puVar9 < puVar10 + 0x30) && (puVar10 < puVar9 + 0x40)) {
          lVar12 = 0;
          puVar9 = puVar9 + 1;
          do {
            puVar2 = puVar10 + lVar12;
            lVar12 = lVar12 + 3;
            puVar9[-1] = *puVar2;
            *puVar9 = puVar2[1];
            uVar15 = puVar2[2];
            puVar9[2] = 0xff;
            puVar9[1] = uVar15;
            puVar9 = puVar9 + 4;
          } while (lVar12 != 0x30);
        }
        else {
          uVar30 = puVar10[1];
          uVar46 = puVar10[2];
          uVar15 = puVar10[3];
          uVar31 = puVar10[4];
          uVar47 = puVar10[5];
          uVar16 = puVar10[6];
          uVar32 = puVar10[7];
          uVar48 = puVar10[8];
          uVar17 = puVar10[9];
          uVar33 = puVar10[10];
          uVar49 = puVar10[0xb];
          uVar18 = puVar10[0xc];
          uVar34 = puVar10[0xd];
          uVar50 = puVar10[0xe];
          uVar19 = puVar10[0xf];
          uVar35 = puVar10[0x10];
          uVar51 = puVar10[0x11];
          uVar20 = puVar10[0x12];
          uVar36 = puVar10[0x13];
          uVar52 = puVar10[0x14];
          uVar21 = puVar10[0x15];
          uVar37 = puVar10[0x16];
          uVar53 = puVar10[0x17];
          uVar22 = puVar10[0x18];
          uVar38 = puVar10[0x19];
          uVar54 = puVar10[0x1a];
          uVar23 = puVar10[0x1b];
          uVar39 = puVar10[0x1c];
          uVar55 = puVar10[0x1d];
          uVar24 = puVar10[0x1e];
          uVar40 = puVar10[0x1f];
          uVar56 = puVar10[0x20];
          uVar25 = puVar10[0x21];
          uVar41 = puVar10[0x22];
          uVar57 = puVar10[0x23];
          uVar26 = puVar10[0x24];
          uVar42 = puVar10[0x25];
          uVar58 = puVar10[0x26];
          uVar27 = puVar10[0x27];
          uVar43 = puVar10[0x28];
          uVar59 = puVar10[0x29];
          uVar28 = puVar10[0x2a];
          uVar44 = puVar10[0x2b];
          uVar60 = puVar10[0x2c];
          uVar29 = puVar10[0x2d];
          uVar45 = puVar10[0x2e];
          uVar61 = puVar10[0x2f];
          *puVar9 = *puVar10;
          puVar9[1] = uVar30;
          puVar9[2] = uVar46;
          puVar9[3] = 0xff;
          puVar9[4] = uVar15;
          puVar9[5] = uVar31;
          puVar9[6] = uVar47;
          puVar9[7] = 0xff;
          puVar9[8] = uVar16;
          puVar9[9] = uVar32;
          puVar9[10] = uVar48;
          puVar9[0xb] = 0xff;
          puVar9[0xc] = uVar17;
          puVar9[0xd] = uVar33;
          puVar9[0xe] = uVar49;
          puVar9[0xf] = 0xff;
          puVar9[0x10] = uVar18;
          puVar9[0x11] = uVar34;
          puVar9[0x12] = uVar50;
          puVar9[0x13] = 0xff;
          puVar9[0x14] = uVar19;
          puVar9[0x15] = uVar35;
          puVar9[0x16] = uVar51;
          puVar9[0x17] = 0xff;
          puVar9[0x18] = uVar20;
          puVar9[0x19] = uVar36;
          puVar9[0x1a] = uVar52;
          puVar9[0x1b] = 0xff;
          puVar9[0x1c] = uVar21;
          puVar9[0x1d] = uVar37;
          puVar9[0x1e] = uVar53;
          puVar9[0x1f] = 0xff;
          puVar9[0x20] = uVar22;
          puVar9[0x21] = uVar38;
          puVar9[0x22] = uVar54;
          puVar9[0x23] = 0xff;
          puVar9[0x24] = uVar23;
          puVar9[0x25] = uVar39;
          puVar9[0x26] = uVar55;
          puVar9[0x27] = 0xff;
          puVar9[0x28] = uVar24;
          puVar9[0x29] = uVar40;
          puVar9[0x2a] = uVar56;
          puVar9[0x2b] = 0xff;
          puVar9[0x2c] = uVar25;
          puVar9[0x2d] = uVar41;
          puVar9[0x2e] = uVar57;
          puVar9[0x2f] = 0xff;
          puVar9[0x30] = uVar26;
          puVar9[0x31] = uVar42;
          puVar9[0x32] = uVar58;
          puVar9[0x33] = 0xff;
          puVar9[0x34] = uVar27;
          puVar9[0x35] = uVar43;
          puVar9[0x36] = uVar59;
          puVar9[0x37] = 0xff;
          puVar9[0x38] = uVar28;
          puVar9[0x39] = uVar44;
          puVar9[0x3a] = uVar60;
          puVar9[0x3b] = 0xff;
          puVar9[0x3c] = uVar29;
          puVar9[0x3d] = uVar45;
          puVar9[0x3e] = uVar61;
          puVar9[0x3f] = 0xff;
        }
        iVar14 = *(int *)((long)inRaster + 0x1c);
        if (0 < iVar14) {
          iVar11 = *(int *)((long)inRaster + 0x18);
          iVar8 = 0;
          do {
                    /* Begin: lexical_block_0_2_0 - Disjoint
                       Unresolved local var: RwUInt8 * rasterPixels@[???]
                       Unresolved local var: RwUInt8 * imagePixels@[???] */
            if (0 < iVar11) {
              lVar12 = 0;
              do {
                __dest[lVar12] = __src[lVar12];
                iVar11 = *(int *)((long)inRaster + 0x18);
                lVar12 = lVar12 + 1;
              } while ((int)lVar12 < iVar11);
              iVar14 = *(int *)((long)inRaster + 0x1c);
            }
            iVar8 = iVar8 + 1;
            __dest = __dest + *(int *)((long)inImage + 0x10);
            __src = __src + *(int *)((long)inRaster + 0x24);
          } while (iVar8 < iVar14);
        }
        goto LAB_0033db14;
      }
      iVar14 = *(int *)((long)inImage + 0xc);
      if (iVar14 != 4) {
        if (iVar14 == 0x20) {
                    /* Begin: lexical_block_0_9
                       Unresolved local var: RwRGBA * rasterPalette@[???] */
          iVar14 = *(int *)((long)inRaster + 0x1c);
          if (0 < iVar14) {
            lVar12 = *(long *)((long)inRaster + 0x10);
            iVar11 = *(int *)((long)inRaster + 0x18);
            iVar8 = 0;
            do {
                    /* Begin: lexical_block_0_9_0 - Disjoint
                       Unresolved local var: RwRGBA * imagePixels@[???]
                       Unresolved local var: RwUInt8 * rasterPixels@[???] */
              if (0 < iVar11) {
                lVar13 = 0;
                do {
                  *(undefined4 *)(__dest + lVar13 * 4) =
                       *(undefined4 *)(lVar12 + (ulong)(byte)__src[lVar13] * 4);
                  iVar11 = *(int *)((long)inRaster + 0x18);
                  lVar13 = lVar13 + 1;
                } while ((int)lVar13 < iVar11);
                iVar14 = *(int *)((long)inRaster + 0x1c);
              }
              iVar8 = iVar8 + 1;
              __dest = __dest + *(int *)((long)inImage + 0x10);
              __src = __src + *(int *)((long)inRaster + 0x24);
            } while (iVar8 < iVar14);
          }
          goto LAB_0033db14;
        }
        if (iVar14 != 8) goto LAB_0033daec;
      }
                    /* Begin: lexical_block_0_8 - Disjoint
                       Unresolved local var: RwRGBA * rasterPalette@[???]
                       Unresolved local var: RwRGBA * imagePalette@[???] */
      puVar10 = *(undefined1 **)((long)inRaster + 0x10);
      puVar9 = *(undefined1 **)((long)inImage + 0x20);
      if ((puVar9 < puVar10 + 0x40) && (puVar10 < puVar9 + 0x40)) {
        lVar12 = 0;
        do {
          puVar2 = puVar10 + lVar12 + 3;
          puVar3 = puVar9 + lVar12 + 3;
          lVar12 = lVar12 + 4;
          puVar3[-3] = puVar2[-3];
          puVar3[-2] = puVar2[-2];
          puVar3[-1] = puVar2[-1];
          *puVar3 = *puVar2;
        } while (lVar12 != 0x40);
      }
      else {
        uVar30 = puVar10[1];
        uVar46 = puVar10[2];
        uVar62 = puVar10[3];
        uVar15 = puVar10[4];
        uVar31 = puVar10[5];
        uVar47 = puVar10[6];
        uVar63 = puVar10[7];
        uVar16 = puVar10[8];
        uVar32 = puVar10[9];
        uVar48 = puVar10[10];
        uVar64 = puVar10[0xb];
        uVar17 = puVar10[0xc];
        uVar33 = puVar10[0xd];
        uVar49 = puVar10[0xe];
        uVar65 = puVar10[0xf];
        uVar18 = puVar10[0x10];
        uVar34 = puVar10[0x11];
        uVar50 = puVar10[0x12];
        uVar66 = puVar10[0x13];
        uVar19 = puVar10[0x14];
        uVar35 = puVar10[0x15];
        uVar51 = puVar10[0x16];
        uVar67 = puVar10[0x17];
        uVar20 = puVar10[0x18];
        uVar36 = puVar10[0x19];
        uVar52 = puVar10[0x1a];
        uVar68 = puVar10[0x1b];
        uVar21 = puVar10[0x1c];
        uVar37 = puVar10[0x1d];
        uVar53 = puVar10[0x1e];
        uVar69 = puVar10[0x1f];
        uVar22 = puVar10[0x20];
        uVar38 = puVar10[0x21];
        uVar54 = puVar10[0x22];
        uVar70 = puVar10[0x23];
        uVar23 = puVar10[0x24];
        uVar39 = puVar10[0x25];
        uVar55 = puVar10[0x26];
        uVar71 = puVar10[0x27];
        uVar24 = puVar10[0x28];
        uVar40 = puVar10[0x29];
        uVar56 = puVar10[0x2a];
        uVar72 = puVar10[0x2b];
        uVar25 = puVar10[0x2c];
        uVar41 = puVar10[0x2d];
        uVar57 = puVar10[0x2e];
        uVar73 = puVar10[0x2f];
        uVar26 = puVar10[0x30];
        uVar42 = puVar10[0x31];
        uVar58 = puVar10[0x32];
        uVar74 = puVar10[0x33];
        uVar27 = puVar10[0x34];
        uVar43 = puVar10[0x35];
        uVar59 = puVar10[0x36];
        uVar75 = puVar10[0x37];
        uVar28 = puVar10[0x38];
        uVar44 = puVar10[0x39];
        uVar60 = puVar10[0x3a];
        uVar76 = puVar10[0x3b];
        uVar29 = puVar10[0x3c];
        uVar45 = puVar10[0x3d];
        uVar61 = puVar10[0x3e];
        uVar77 = puVar10[0x3f];
        *puVar9 = *puVar10;
        puVar9[1] = uVar30;
        puVar9[2] = uVar46;
        puVar9[3] = uVar62;
        puVar9[4] = uVar15;
        puVar9[5] = uVar31;
        puVar9[6] = uVar47;
        puVar9[7] = uVar63;
        puVar9[8] = uVar16;
        puVar9[9] = uVar32;
        puVar9[10] = uVar48;
        puVar9[0xb] = uVar64;
        puVar9[0xc] = uVar17;
        puVar9[0xd] = uVar33;
        puVar9[0xe] = uVar49;
        puVar9[0xf] = uVar65;
        puVar9[0x10] = uVar18;
        puVar9[0x11] = uVar34;
        puVar9[0x12] = uVar50;
        puVar9[0x13] = uVar66;
        puVar9[0x14] = uVar19;
        puVar9[0x15] = uVar35;
        puVar9[0x16] = uVar51;
        puVar9[0x17] = uVar67;
        puVar9[0x18] = uVar20;
        puVar9[0x19] = uVar36;
        puVar9[0x1a] = uVar52;
        puVar9[0x1b] = uVar68;
        puVar9[0x1c] = uVar21;
        puVar9[0x1d] = uVar37;
        puVar9[0x1e] = uVar53;
        puVar9[0x1f] = uVar69;
        puVar9[0x20] = uVar22;
        puVar9[0x21] = uVar38;
        puVar9[0x22] = uVar54;
        puVar9[0x23] = uVar70;
        puVar9[0x24] = uVar23;
        puVar9[0x25] = uVar39;
        puVar9[0x26] = uVar55;
        puVar9[0x27] = uVar71;
        puVar9[0x28] = uVar24;
        puVar9[0x29] = uVar40;
        puVar9[0x2a] = uVar56;
        puVar9[0x2b] = uVar72;
        puVar9[0x2c] = uVar25;
        puVar9[0x2d] = uVar41;
        puVar9[0x2e] = uVar57;
        puVar9[0x2f] = uVar73;
        puVar9[0x30] = uVar26;
        puVar9[0x31] = uVar42;
        puVar9[0x32] = uVar58;
        puVar9[0x33] = uVar74;
        puVar9[0x34] = uVar27;
        puVar9[0x35] = uVar43;
        puVar9[0x36] = uVar59;
        puVar9[0x37] = uVar75;
        puVar9[0x38] = uVar28;
        puVar9[0x39] = uVar44;
        puVar9[0x3a] = uVar60;
        puVar9[0x3b] = uVar76;
        puVar9[0x3c] = uVar29;
        puVar9[0x3d] = uVar45;
        puVar9[0x3e] = uVar61;
        puVar9[0x3f] = uVar77;
      }
      iVar14 = *(int *)((long)inRaster + 0x1c);
      if (0 < iVar14) {
        iVar11 = *(int *)((long)inRaster + 0x18);
        iVar8 = 0;
        do {
                    /* Begin: lexical_block_0_8_0 - Disjoint
                       Unresolved local var: RwUInt8 * rasterPixels@[???]
                       Unresolved local var: RwUInt8 * imagePixels@[???] */
          if (0 < iVar11) {
            lVar12 = 0;
            do {
              __dest[lVar12] = __src[lVar12];
              iVar11 = *(int *)((long)inRaster + 0x18);
              lVar12 = lVar12 + 1;
            } while ((int)lVar12 < iVar11);
            iVar14 = *(int *)((long)inRaster + 0x1c);
          }
          iVar8 = iVar8 + 1;
          __dest = __dest + *(int *)((long)inImage + 0x10);
          __src = __src + *(int *)((long)inRaster + 0x24);
        } while (iVar8 < iVar14);
      }
      goto LAB_0033db14;
    }
    if (*(int *)((long)inImage + 0xc) == 0x20) {
                    /* Begin: lexical_block_0_7
                       Unresolved local var: RwUInt8 * rasterPalette@[???] */
      iVar14 = *(int *)((long)inRaster + 0x1c);
      if (0 < iVar14) {
        lVar12 = *(long *)((long)inRaster + 0x10);
        iVar11 = *(int *)((long)inRaster + 0x18);
        iVar8 = 0;
        do {
                    /* Begin: lexical_block_0_7_0 - Disjoint
                       Unresolved local var: RwRGBA * imagePixels@[???]
                       Unresolved local var: RwUInt8 * rasterPixels@[???] */
          if (0 < iVar11) {
            lVar13 = 0;
            puVar9 = __dest;
            do {
                    /* Begin: lexical_block_0_7_0_0 - Disjoint
                       Unresolved local var: RwUInt8 * rasterPixel@[???] */
              pbVar1 = __src + lVar13;
              lVar13 = lVar13 + 1;
              puVar10 = (undefined1 *)(lVar12 + (ulong)*pbVar1 * 3);
              *puVar9 = *puVar10;
              puVar9[1] = puVar10[1];
              uVar15 = puVar10[2];
              puVar9[3] = 0xff;
              puVar9[2] = uVar15;
              iVar11 = *(int *)((long)inRaster + 0x18);
              puVar9 = puVar9 + 4;
            } while ((int)lVar13 < iVar11);
            iVar14 = *(int *)((long)inRaster + 0x1c);
          }
          iVar8 = iVar8 + 1;
          __dest = __dest + *(int *)((long)inImage + 0x10);
          __src = __src + *(int *)((long)inRaster + 0x24);
        } while (iVar8 < iVar14);
      }
      goto LAB_0033db14;
    }
    if (*(int *)((long)inImage + 0xc) == 8) {
                    /* Begin: lexical_block_0_6 - Disjoint
                       Unresolved local var: RwUInt8 * rasterPalette@[???]
                       Unresolved local var: RwRGBA * imagePalette@[???] */
      puVar10 = *(undefined1 **)((long)inRaster + 0x10);
      puVar9 = *(undefined1 **)((long)inImage + 0x20);
      if ((puVar9 < puVar10 + 0x300) && (puVar10 < puVar9 + 0x400)) {
        lVar12 = 0;
        puVar9 = puVar9 + 1;
        do {
          puVar2 = puVar10 + lVar12;
          lVar12 = lVar12 + 3;
          puVar9[-1] = *puVar2;
          *puVar9 = puVar2[1];
          uVar15 = puVar2[2];
          puVar9[2] = 0xff;
          puVar9[1] = uVar15;
          puVar9 = puVar9 + 4;
        } while (lVar12 != 0x300);
      }
      else {
        uVar30 = puVar10[1];
        uVar46 = puVar10[2];
        uVar15 = puVar10[3];
        uVar31 = puVar10[4];
        uVar47 = puVar10[5];
        uVar16 = puVar10[6];
        uVar32 = puVar10[7];
        uVar48 = puVar10[8];
        uVar17 = puVar10[9];
        uVar33 = puVar10[10];
        uVar49 = puVar10[0xb];
        uVar18 = puVar10[0xc];
        uVar34 = puVar10[0xd];
        uVar50 = puVar10[0xe];
        uVar19 = puVar10[0xf];
        uVar35 = puVar10[0x10];
        uVar51 = puVar10[0x11];
        uVar20 = puVar10[0x12];
        uVar36 = puVar10[0x13];
        uVar52 = puVar10[0x14];
        uVar21 = puVar10[0x15];
        uVar37 = puVar10[0x16];
        uVar53 = puVar10[0x17];
        uVar22 = puVar10[0x18];
        uVar38 = puVar10[0x19];
        uVar54 = puVar10[0x1a];
        uVar23 = puVar10[0x1b];
        uVar39 = puVar10[0x1c];
        uVar55 = puVar10[0x1d];
        uVar24 = puVar10[0x1e];
        uVar40 = puVar10[0x1f];
        uVar56 = puVar10[0x20];
        uVar25 = puVar10[0x21];
        uVar41 = puVar10[0x22];
        uVar57 = puVar10[0x23];
        uVar26 = puVar10[0x24];
        uVar42 = puVar10[0x25];
        uVar58 = puVar10[0x26];
        uVar27 = puVar10[0x27];
        uVar43 = puVar10[0x28];
        uVar59 = puVar10[0x29];
        uVar28 = puVar10[0x2a];
        uVar44 = puVar10[0x2b];
        uVar60 = puVar10[0x2c];
        uVar29 = puVar10[0x2d];
        uVar45 = puVar10[0x2e];
        uVar61 = puVar10[0x2f];
        uVar62 = puVar10[0x30];
        uVar78 = puVar10[0x31];
        uVar94 = puVar10[0x32];
        uVar63 = puVar10[0x33];
        uVar79 = puVar10[0x34];
        uVar95 = puVar10[0x35];
        uVar64 = puVar10[0x36];
        uVar80 = puVar10[0x37];
        uVar96 = puVar10[0x38];
        uVar65 = puVar10[0x39];
        uVar81 = puVar10[0x3a];
        uVar97 = puVar10[0x3b];
        uVar66 = puVar10[0x3c];
        uVar82 = puVar10[0x3d];
        uVar98 = puVar10[0x3e];
        uVar67 = puVar10[0x3f];
        uVar83 = puVar10[0x40];
        uVar99 = puVar10[0x41];
        uVar68 = puVar10[0x42];
        uVar84 = puVar10[0x43];
        uVar100 = puVar10[0x44];
        uVar69 = puVar10[0x45];
        uVar85 = puVar10[0x46];
        uVar101 = puVar10[0x47];
        uVar70 = puVar10[0x48];
        uVar86 = puVar10[0x49];
        uVar102 = puVar10[0x4a];
        uVar71 = puVar10[0x4b];
        uVar87 = puVar10[0x4c];
        uVar103 = puVar10[0x4d];
        uVar72 = puVar10[0x4e];
        uVar88 = puVar10[0x4f];
        uVar104 = puVar10[0x50];
        uVar73 = puVar10[0x51];
        uVar89 = puVar10[0x52];
        uVar105 = puVar10[0x53];
        uVar74 = puVar10[0x54];
        uVar90 = puVar10[0x55];
        uVar106 = puVar10[0x56];
        uVar75 = puVar10[0x57];
        uVar91 = puVar10[0x58];
        uVar107 = puVar10[0x59];
        uVar76 = puVar10[0x5a];
        uVar92 = puVar10[0x5b];
        uVar108 = puVar10[0x5c];
        uVar77 = puVar10[0x5d];
        uVar93 = puVar10[0x5e];
        uVar109 = puVar10[0x5f];
        *puVar9 = *puVar10;
        puVar9[1] = uVar30;
        puVar9[2] = uVar46;
        puVar9[3] = 0xff;
        puVar9[4] = uVar15;
        puVar9[5] = uVar31;
        puVar9[6] = uVar47;
        puVar9[7] = 0xff;
        puVar9[8] = uVar16;
        puVar9[9] = uVar32;
        puVar9[10] = uVar48;
        puVar9[0xb] = 0xff;
        puVar9[0xc] = uVar17;
        puVar9[0xd] = uVar33;
        puVar9[0xe] = uVar49;
        puVar9[0xf] = 0xff;
        puVar9[0x10] = uVar18;
        puVar9[0x11] = uVar34;
        puVar9[0x12] = uVar50;
        puVar9[0x13] = 0xff;
        puVar9[0x14] = uVar19;
        puVar9[0x15] = uVar35;
        puVar9[0x16] = uVar51;
        puVar9[0x17] = 0xff;
        puVar9[0x18] = uVar20;
        puVar9[0x19] = uVar36;
        puVar9[0x1a] = uVar52;
        puVar9[0x1b] = 0xff;
        puVar9[0x1c] = uVar21;
        puVar9[0x1d] = uVar37;
        puVar9[0x1e] = uVar53;
        puVar9[0x1f] = 0xff;
        puVar9[0x20] = uVar22;
        puVar9[0x21] = uVar38;
        puVar9[0x22] = uVar54;
        puVar9[0x23] = 0xff;
        puVar9[0x24] = uVar23;
        puVar9[0x25] = uVar39;
        puVar9[0x26] = uVar55;
        puVar9[0x27] = 0xff;
        puVar9[0x28] = uVar24;
        puVar9[0x29] = uVar40;
        puVar9[0x2a] = uVar56;
        puVar9[0x2b] = 0xff;
        puVar9[0x2c] = uVar25;
        puVar9[0x2d] = uVar41;
        puVar9[0x2e] = uVar57;
        puVar9[0x2f] = 0xff;
        puVar9[0x30] = uVar26;
        puVar9[0x31] = uVar42;
        puVar9[0x32] = uVar58;
        puVar9[0x33] = 0xff;
        puVar9[0x34] = uVar27;
        puVar9[0x35] = uVar43;
        puVar9[0x36] = uVar59;
        puVar9[0x37] = 0xff;
        puVar9[0x38] = uVar28;
        puVar9[0x39] = uVar44;
        puVar9[0x3a] = uVar60;
        puVar9[0x3b] = 0xff;
        puVar9[0x3c] = uVar29;
        puVar9[0x3d] = uVar45;
        puVar9[0x3e] = uVar61;
        puVar9[0x3f] = 0xff;
        puVar9[0x40] = uVar62;
        puVar9[0x41] = uVar78;
        puVar9[0x42] = uVar94;
        puVar9[0x43] = 0xff;
        puVar9[0x44] = uVar63;
        puVar9[0x45] = uVar79;
        puVar9[0x46] = uVar95;
        puVar9[0x47] = 0xff;
        puVar9[0x48] = uVar64;
        puVar9[0x49] = uVar80;
        puVar9[0x4a] = uVar96;
        puVar9[0x4b] = 0xff;
        puVar9[0x4c] = uVar65;
        puVar9[0x4d] = uVar81;
        puVar9[0x4e] = uVar97;
        puVar9[0x4f] = 0xff;
        puVar9[0x50] = uVar66;
        puVar9[0x51] = uVar82;
        puVar9[0x52] = uVar98;
        puVar9[0x53] = 0xff;
        puVar9[0x54] = uVar67;
        puVar9[0x55] = uVar83;
        puVar9[0x56] = uVar99;
        puVar9[0x57] = 0xff;
        puVar9[0x58] = uVar68;
        puVar9[0x59] = uVar84;
        puVar9[0x5a] = uVar100;
        puVar9[0x5b] = 0xff;
        puVar9[0x5c] = uVar69;
        puVar9[0x5d] = uVar85;
        puVar9[0x5e] = uVar101;
        puVar9[0x5f] = 0xff;
        puVar9[0x60] = uVar70;
        puVar9[0x61] = uVar86;
        puVar9[0x62] = uVar102;
        puVar9[99] = 0xff;
        puVar9[100] = uVar71;
        puVar9[0x65] = uVar87;
        puVar9[0x66] = uVar103;
        puVar9[0x67] = 0xff;
        puVar9[0x68] = uVar72;
        puVar9[0x69] = uVar88;
        puVar9[0x6a] = uVar104;
        puVar9[0x6b] = 0xff;
        puVar9[0x6c] = uVar73;
        puVar9[0x6d] = uVar89;
        puVar9[0x6e] = uVar105;
        puVar9[0x6f] = 0xff;
        puVar9[0x70] = uVar74;
        puVar9[0x71] = uVar90;
        puVar9[0x72] = uVar106;
        puVar9[0x73] = 0xff;
        puVar9[0x74] = uVar75;
        puVar9[0x75] = uVar91;
        puVar9[0x76] = uVar107;
        puVar9[0x77] = 0xff;
        puVar9[0x78] = uVar76;
        puVar9[0x79] = uVar92;
        puVar9[0x7a] = uVar108;
        puVar9[0x7b] = 0xff;
        puVar9[0x7c] = uVar77;
        puVar9[0x7d] = uVar93;
        puVar9[0x7e] = uVar109;
        puVar9[0x7f] = 0xff;
        uVar30 = puVar10[0x61];
        uVar46 = puVar10[0x62];
        uVar15 = puVar10[99];
        uVar31 = puVar10[100];
        uVar47 = puVar10[0x65];
        uVar16 = puVar10[0x66];
        uVar32 = puVar10[0x67];
        uVar48 = puVar10[0x68];
        uVar17 = puVar10[0x69];
        uVar33 = puVar10[0x6a];
        uVar49 = puVar10[0x6b];
        uVar18 = puVar10[0x6c];
        uVar34 = puVar10[0x6d];
        uVar50 = puVar10[0x6e];
        uVar19 = puVar10[0x6f];
        uVar35 = puVar10[0x70];
        uVar51 = puVar10[0x71];
        uVar20 = puVar10[0x72];
        uVar36 = puVar10[0x73];
        uVar52 = puVar10[0x74];
        uVar21 = puVar10[0x75];
        uVar37 = puVar10[0x76];
        uVar53 = puVar10[0x77];
        uVar22 = puVar10[0x78];
        uVar38 = puVar10[0x79];
        uVar54 = puVar10[0x7a];
        uVar23 = puVar10[0x7b];
        uVar39 = puVar10[0x7c];
        uVar55 = puVar10[0x7d];
        uVar24 = puVar10[0x7e];
        uVar40 = puVar10[0x7f];
        uVar56 = puVar10[0x80];
        uVar25 = puVar10[0x81];
        uVar41 = puVar10[0x82];
        uVar57 = puVar10[0x83];
        uVar26 = puVar10[0x84];
        uVar42 = puVar10[0x85];
        uVar58 = puVar10[0x86];
        uVar27 = puVar10[0x87];
        uVar43 = puVar10[0x88];
        uVar59 = puVar10[0x89];
        uVar28 = puVar10[0x8a];
        uVar44 = puVar10[0x8b];
        uVar60 = puVar10[0x8c];
        uVar29 = puVar10[0x8d];
        uVar45 = puVar10[0x8e];
        uVar61 = puVar10[0x8f];
        uVar62 = puVar10[0x90];
        uVar78 = puVar10[0x91];
        uVar94 = puVar10[0x92];
        uVar63 = puVar10[0x93];
        uVar79 = puVar10[0x94];
        uVar95 = puVar10[0x95];
        uVar64 = puVar10[0x96];
        uVar80 = puVar10[0x97];
        uVar96 = puVar10[0x98];
        uVar65 = puVar10[0x99];
        uVar81 = puVar10[0x9a];
        uVar97 = puVar10[0x9b];
        uVar66 = puVar10[0x9c];
        uVar82 = puVar10[0x9d];
        uVar98 = puVar10[0x9e];
        uVar67 = puVar10[0x9f];
        uVar83 = puVar10[0xa0];
        uVar99 = puVar10[0xa1];
        uVar68 = puVar10[0xa2];
        uVar84 = puVar10[0xa3];
        uVar100 = puVar10[0xa4];
        uVar69 = puVar10[0xa5];
        uVar85 = puVar10[0xa6];
        uVar101 = puVar10[0xa7];
        uVar70 = puVar10[0xa8];
        uVar86 = puVar10[0xa9];
        uVar102 = puVar10[0xaa];
        uVar71 = puVar10[0xab];
        uVar87 = puVar10[0xac];
        uVar103 = puVar10[0xad];
        uVar72 = puVar10[0xae];
        uVar88 = puVar10[0xaf];
        uVar104 = puVar10[0xb0];
        uVar73 = puVar10[0xb1];
        uVar89 = puVar10[0xb2];
        uVar105 = puVar10[0xb3];
        uVar74 = puVar10[0xb4];
        uVar90 = puVar10[0xb5];
        uVar106 = puVar10[0xb6];
        uVar75 = puVar10[0xb7];
        uVar91 = puVar10[0xb8];
        uVar107 = puVar10[0xb9];
        uVar76 = puVar10[0xba];
        uVar92 = puVar10[0xbb];
        uVar108 = puVar10[0xbc];
        uVar77 = puVar10[0xbd];
        uVar93 = puVar10[0xbe];
        uVar109 = puVar10[0xbf];
        puVar9[0x80] = puVar10[0x60];
        puVar9[0x81] = uVar30;
        puVar9[0x82] = uVar46;
        puVar9[0x83] = 0xff;
        puVar9[0x84] = uVar15;
        puVar9[0x85] = uVar31;
        puVar9[0x86] = uVar47;
        puVar9[0x87] = 0xff;
        puVar9[0x88] = uVar16;
        puVar9[0x89] = uVar32;
        puVar9[0x8a] = uVar48;
        puVar9[0x8b] = 0xff;
        puVar9[0x8c] = uVar17;
        puVar9[0x8d] = uVar33;
        puVar9[0x8e] = uVar49;
        puVar9[0x8f] = 0xff;
        puVar9[0x90] = uVar18;
        puVar9[0x91] = uVar34;
        puVar9[0x92] = uVar50;
        puVar9[0x93] = 0xff;
        puVar9[0x94] = uVar19;
        puVar9[0x95] = uVar35;
        puVar9[0x96] = uVar51;
        puVar9[0x97] = 0xff;
        puVar9[0x98] = uVar20;
        puVar9[0x99] = uVar36;
        puVar9[0x9a] = uVar52;
        puVar9[0x9b] = 0xff;
        puVar9[0x9c] = uVar21;
        puVar9[0x9d] = uVar37;
        puVar9[0x9e] = uVar53;
        puVar9[0x9f] = 0xff;
        puVar9[0xa0] = uVar22;
        puVar9[0xa1] = uVar38;
        puVar9[0xa2] = uVar54;
        puVar9[0xa3] = 0xff;
        puVar9[0xa4] = uVar23;
        puVar9[0xa5] = uVar39;
        puVar9[0xa6] = uVar55;
        puVar9[0xa7] = 0xff;
        puVar9[0xa8] = uVar24;
        puVar9[0xa9] = uVar40;
        puVar9[0xaa] = uVar56;
        puVar9[0xab] = 0xff;
        puVar9[0xac] = uVar25;
        puVar9[0xad] = uVar41;
        puVar9[0xae] = uVar57;
        puVar9[0xaf] = 0xff;
        puVar9[0xb0] = uVar26;
        puVar9[0xb1] = uVar42;
        puVar9[0xb2] = uVar58;
        puVar9[0xb3] = 0xff;
        puVar9[0xb4] = uVar27;
        puVar9[0xb5] = uVar43;
        puVar9[0xb6] = uVar59;
        puVar9[0xb7] = 0xff;
        puVar9[0xb8] = uVar28;
        puVar9[0xb9] = uVar44;
        puVar9[0xba] = uVar60;
        puVar9[0xbb] = 0xff;
        puVar9[0xbc] = uVar29;
        puVar9[0xbd] = uVar45;
        puVar9[0xbe] = uVar61;
        puVar9[0xbf] = 0xff;
        puVar9[0xc0] = uVar62;
        puVar9[0xc1] = uVar78;
        puVar9[0xc2] = uVar94;
        puVar9[0xc3] = 0xff;
        puVar9[0xc4] = uVar63;
        puVar9[0xc5] = uVar79;
        puVar9[0xc6] = uVar95;
        puVar9[199] = 0xff;
        puVar9[200] = uVar64;
        puVar9[0xc9] = uVar80;
        puVar9[0xca] = uVar96;
        puVar9[0xcb] = 0xff;
        puVar9[0xcc] = uVar65;
        puVar9[0xcd] = uVar81;
        puVar9[0xce] = uVar97;
        puVar9[0xcf] = 0xff;
        puVar9[0xd0] = uVar66;
        puVar9[0xd1] = uVar82;
        puVar9[0xd2] = uVar98;
        puVar9[0xd3] = 0xff;
        puVar9[0xd4] = uVar67;
        puVar9[0xd5] = uVar83;
        puVar9[0xd6] = uVar99;
        puVar9[0xd7] = 0xff;
        puVar9[0xd8] = uVar68;
        puVar9[0xd9] = uVar84;
        puVar9[0xda] = uVar100;
        puVar9[0xdb] = 0xff;
        puVar9[0xdc] = uVar69;
        puVar9[0xdd] = uVar85;
        puVar9[0xde] = uVar101;
        puVar9[0xdf] = 0xff;
        puVar9[0xe0] = uVar70;
        puVar9[0xe1] = uVar86;
        puVar9[0xe2] = uVar102;
        puVar9[0xe3] = 0xff;
        puVar9[0xe4] = uVar71;
        puVar9[0xe5] = uVar87;
        puVar9[0xe6] = uVar103;
        puVar9[0xe7] = 0xff;
        puVar9[0xe8] = uVar72;
        puVar9[0xe9] = uVar88;
        puVar9[0xea] = uVar104;
        puVar9[0xeb] = 0xff;
        puVar9[0xec] = uVar73;
        puVar9[0xed] = uVar89;
        puVar9[0xee] = uVar105;
        puVar9[0xef] = 0xff;
        puVar9[0xf0] = uVar74;
        puVar9[0xf1] = uVar90;
        puVar9[0xf2] = uVar106;
        puVar9[0xf3] = 0xff;
        puVar9[0xf4] = uVar75;
        puVar9[0xf5] = uVar91;
        puVar9[0xf6] = uVar107;
        puVar9[0xf7] = 0xff;
        puVar9[0xf8] = uVar76;
        puVar9[0xf9] = uVar92;
        puVar9[0xfa] = uVar108;
        puVar9[0xfb] = 0xff;
        puVar9[0xfc] = uVar77;
        puVar9[0xfd] = uVar93;
        puVar9[0xfe] = uVar109;
        puVar9[0xff] = 0xff;
        uVar30 = puVar10[0xc1];
        uVar46 = puVar10[0xc2];
        uVar15 = puVar10[0xc3];
        uVar31 = puVar10[0xc4];
        uVar47 = puVar10[0xc5];
        uVar16 = puVar10[0xc6];
        uVar32 = puVar10[199];
        uVar48 = puVar10[200];
        uVar17 = puVar10[0xc9];
        uVar33 = puVar10[0xca];
        uVar49 = puVar10[0xcb];
        uVar18 = puVar10[0xcc];
        uVar34 = puVar10[0xcd];
        uVar50 = puVar10[0xce];
        uVar19 = puVar10[0xcf];
        uVar35 = puVar10[0xd0];
        uVar51 = puVar10[0xd1];
        uVar20 = puVar10[0xd2];
        uVar36 = puVar10[0xd3];
        uVar52 = puVar10[0xd4];
        uVar21 = puVar10[0xd5];
        uVar37 = puVar10[0xd6];
        uVar53 = puVar10[0xd7];
        uVar22 = puVar10[0xd8];
        uVar38 = puVar10[0xd9];
        uVar54 = puVar10[0xda];
        uVar23 = puVar10[0xdb];
        uVar39 = puVar10[0xdc];
        uVar55 = puVar10[0xdd];
        uVar24 = puVar10[0xde];
        uVar40 = puVar10[0xdf];
        uVar56 = puVar10[0xe0];
        uVar25 = puVar10[0xe1];
        uVar41 = puVar10[0xe2];
        uVar57 = puVar10[0xe3];
        uVar26 = puVar10[0xe4];
        uVar42 = puVar10[0xe5];
        uVar58 = puVar10[0xe6];
        uVar27 = puVar10[0xe7];
        uVar43 = puVar10[0xe8];
        uVar59 = puVar10[0xe9];
        uVar28 = puVar10[0xea];
        uVar44 = puVar10[0xeb];
        uVar60 = puVar10[0xec];
        uVar29 = puVar10[0xed];
        uVar45 = puVar10[0xee];
        uVar61 = puVar10[0xef];
        uVar62 = puVar10[0xf0];
        uVar78 = puVar10[0xf1];
        uVar94 = puVar10[0xf2];
        uVar63 = puVar10[0xf3];
        uVar79 = puVar10[0xf4];
        uVar95 = puVar10[0xf5];
        uVar64 = puVar10[0xf6];
        uVar80 = puVar10[0xf7];
        uVar96 = puVar10[0xf8];
        uVar65 = puVar10[0xf9];
        uVar81 = puVar10[0xfa];
        uVar97 = puVar10[0xfb];
        uVar66 = puVar10[0xfc];
        uVar82 = puVar10[0xfd];
        uVar98 = puVar10[0xfe];
        uVar67 = puVar10[0xff];
        uVar83 = puVar10[0x100];
        uVar99 = puVar10[0x101];
        uVar68 = puVar10[0x102];
        uVar84 = puVar10[0x103];
        uVar100 = puVar10[0x104];
        uVar69 = puVar10[0x105];
        uVar85 = puVar10[0x106];
        uVar101 = puVar10[0x107];
        uVar70 = puVar10[0x108];
        uVar86 = puVar10[0x109];
        uVar102 = puVar10[0x10a];
        uVar71 = puVar10[0x10b];
        uVar87 = puVar10[0x10c];
        uVar103 = puVar10[0x10d];
        uVar72 = puVar10[0x10e];
        uVar88 = puVar10[0x10f];
        uVar104 = puVar10[0x110];
        uVar73 = puVar10[0x111];
        uVar89 = puVar10[0x112];
        uVar105 = puVar10[0x113];
        uVar74 = puVar10[0x114];
        uVar90 = puVar10[0x115];
        uVar106 = puVar10[0x116];
        uVar75 = puVar10[0x117];
        uVar91 = puVar10[0x118];
        uVar107 = puVar10[0x119];
        uVar76 = puVar10[0x11a];
        uVar92 = puVar10[0x11b];
        uVar108 = puVar10[0x11c];
        uVar77 = puVar10[0x11d];
        uVar93 = puVar10[0x11e];
        uVar109 = puVar10[0x11f];
        puVar9[0x100] = puVar10[0xc0];
        puVar9[0x101] = uVar30;
        puVar9[0x102] = uVar46;
        puVar9[0x103] = 0xff;
        puVar9[0x104] = uVar15;
        puVar9[0x105] = uVar31;
        puVar9[0x106] = uVar47;
        puVar9[0x107] = 0xff;
        puVar9[0x108] = uVar16;
        puVar9[0x109] = uVar32;
        puVar9[0x10a] = uVar48;
        puVar9[0x10b] = 0xff;
        puVar9[0x10c] = uVar17;
        puVar9[0x10d] = uVar33;
        puVar9[0x10e] = uVar49;
        puVar9[0x10f] = 0xff;
        puVar9[0x110] = uVar18;
        puVar9[0x111] = uVar34;
        puVar9[0x112] = uVar50;
        puVar9[0x113] = 0xff;
        puVar9[0x114] = uVar19;
        puVar9[0x115] = uVar35;
        puVar9[0x116] = uVar51;
        puVar9[0x117] = 0xff;
        puVar9[0x118] = uVar20;
        puVar9[0x119] = uVar36;
        puVar9[0x11a] = uVar52;
        puVar9[0x11b] = 0xff;
        puVar9[0x11c] = uVar21;
        puVar9[0x11d] = uVar37;
        puVar9[0x11e] = uVar53;
        puVar9[0x11f] = 0xff;
        puVar9[0x120] = uVar22;
        puVar9[0x121] = uVar38;
        puVar9[0x122] = uVar54;
        puVar9[0x123] = 0xff;
        puVar9[0x124] = uVar23;
        puVar9[0x125] = uVar39;
        puVar9[0x126] = uVar55;
        puVar9[0x127] = 0xff;
        puVar9[0x128] = uVar24;
        puVar9[0x129] = uVar40;
        puVar9[0x12a] = uVar56;
        puVar9[299] = 0xff;
        puVar9[300] = uVar25;
        puVar9[0x12d] = uVar41;
        puVar9[0x12e] = uVar57;
        puVar9[0x12f] = 0xff;
        puVar9[0x130] = uVar26;
        puVar9[0x131] = uVar42;
        puVar9[0x132] = uVar58;
        puVar9[0x133] = 0xff;
        puVar9[0x134] = uVar27;
        puVar9[0x135] = uVar43;
        puVar9[0x136] = uVar59;
        puVar9[0x137] = 0xff;
        puVar9[0x138] = uVar28;
        puVar9[0x139] = uVar44;
        puVar9[0x13a] = uVar60;
        puVar9[0x13b] = 0xff;
        puVar9[0x13c] = uVar29;
        puVar9[0x13d] = uVar45;
        puVar9[0x13e] = uVar61;
        puVar9[0x13f] = 0xff;
        puVar9[0x140] = uVar62;
        puVar9[0x141] = uVar78;
        puVar9[0x142] = uVar94;
        puVar9[0x143] = 0xff;
        puVar9[0x144] = uVar63;
        puVar9[0x145] = uVar79;
        puVar9[0x146] = uVar95;
        puVar9[0x147] = 0xff;
        puVar9[0x148] = uVar64;
        puVar9[0x149] = uVar80;
        puVar9[0x14a] = uVar96;
        puVar9[0x14b] = 0xff;
        puVar9[0x14c] = uVar65;
        puVar9[0x14d] = uVar81;
        puVar9[0x14e] = uVar97;
        puVar9[0x14f] = 0xff;
        puVar9[0x150] = uVar66;
        puVar9[0x151] = uVar82;
        puVar9[0x152] = uVar98;
        puVar9[0x153] = 0xff;
        puVar9[0x154] = uVar67;
        puVar9[0x155] = uVar83;
        puVar9[0x156] = uVar99;
        puVar9[0x157] = 0xff;
        puVar9[0x158] = uVar68;
        puVar9[0x159] = uVar84;
        puVar9[0x15a] = uVar100;
        puVar9[0x15b] = 0xff;
        puVar9[0x15c] = uVar69;
        puVar9[0x15d] = uVar85;
        puVar9[0x15e] = uVar101;
        puVar9[0x15f] = 0xff;
        puVar9[0x160] = uVar70;
        puVar9[0x161] = uVar86;
        puVar9[0x162] = uVar102;
        puVar9[0x163] = 0xff;
        puVar9[0x164] = uVar71;
        puVar9[0x165] = uVar87;
        puVar9[0x166] = uVar103;
        puVar9[0x167] = 0xff;
        puVar9[0x168] = uVar72;
        puVar9[0x169] = uVar88;
        puVar9[0x16a] = uVar104;
        puVar9[0x16b] = 0xff;
        puVar9[0x16c] = uVar73;
        puVar9[0x16d] = uVar89;
        puVar9[0x16e] = uVar105;
        puVar9[0x16f] = 0xff;
        puVar9[0x170] = uVar74;
        puVar9[0x171] = uVar90;
        puVar9[0x172] = uVar106;
        puVar9[0x173] = 0xff;
        puVar9[0x174] = uVar75;
        puVar9[0x175] = uVar91;
        puVar9[0x176] = uVar107;
        puVar9[0x177] = 0xff;
        puVar9[0x178] = uVar76;
        puVar9[0x179] = uVar92;
        puVar9[0x17a] = uVar108;
        puVar9[0x17b] = 0xff;
        puVar9[0x17c] = uVar77;
        puVar9[0x17d] = uVar93;
        puVar9[0x17e] = uVar109;
        puVar9[0x17f] = 0xff;
        uVar30 = puVar10[0x121];
        uVar46 = puVar10[0x122];
        uVar15 = puVar10[0x123];
        uVar31 = puVar10[0x124];
        uVar47 = puVar10[0x125];
        uVar16 = puVar10[0x126];
        uVar32 = puVar10[0x127];
        uVar48 = puVar10[0x128];
        uVar17 = puVar10[0x129];
        uVar33 = puVar10[0x12a];
        uVar49 = puVar10[299];
        uVar18 = puVar10[300];
        uVar34 = puVar10[0x12d];
        uVar50 = puVar10[0x12e];
        uVar19 = puVar10[0x12f];
        uVar35 = puVar10[0x130];
        uVar51 = puVar10[0x131];
        uVar20 = puVar10[0x132];
        uVar36 = puVar10[0x133];
        uVar52 = puVar10[0x134];
        uVar21 = puVar10[0x135];
        uVar37 = puVar10[0x136];
        uVar53 = puVar10[0x137];
        uVar22 = puVar10[0x138];
        uVar38 = puVar10[0x139];
        uVar54 = puVar10[0x13a];
        uVar23 = puVar10[0x13b];
        uVar39 = puVar10[0x13c];
        uVar55 = puVar10[0x13d];
        uVar24 = puVar10[0x13e];
        uVar40 = puVar10[0x13f];
        uVar56 = puVar10[0x140];
        uVar25 = puVar10[0x141];
        uVar41 = puVar10[0x142];
        uVar57 = puVar10[0x143];
        uVar26 = puVar10[0x144];
        uVar42 = puVar10[0x145];
        uVar58 = puVar10[0x146];
        uVar27 = puVar10[0x147];
        uVar43 = puVar10[0x148];
        uVar59 = puVar10[0x149];
        uVar28 = puVar10[0x14a];
        uVar44 = puVar10[0x14b];
        uVar60 = puVar10[0x14c];
        uVar29 = puVar10[0x14d];
        uVar45 = puVar10[0x14e];
        uVar61 = puVar10[0x14f];
        uVar62 = puVar10[0x150];
        uVar78 = puVar10[0x151];
        uVar94 = puVar10[0x152];
        uVar63 = puVar10[0x153];
        uVar79 = puVar10[0x154];
        uVar95 = puVar10[0x155];
        uVar64 = puVar10[0x156];
        uVar80 = puVar10[0x157];
        uVar96 = puVar10[0x158];
        uVar65 = puVar10[0x159];
        uVar81 = puVar10[0x15a];
        uVar97 = puVar10[0x15b];
        uVar66 = puVar10[0x15c];
        uVar82 = puVar10[0x15d];
        uVar98 = puVar10[0x15e];
        uVar67 = puVar10[0x15f];
        uVar83 = puVar10[0x160];
        uVar99 = puVar10[0x161];
        uVar68 = puVar10[0x162];
        uVar84 = puVar10[0x163];
        uVar100 = puVar10[0x164];
        uVar69 = puVar10[0x165];
        uVar85 = puVar10[0x166];
        uVar101 = puVar10[0x167];
        uVar70 = puVar10[0x168];
        uVar86 = puVar10[0x169];
        uVar102 = puVar10[0x16a];
        uVar71 = puVar10[0x16b];
        uVar87 = puVar10[0x16c];
        uVar103 = puVar10[0x16d];
        uVar72 = puVar10[0x16e];
        uVar88 = puVar10[0x16f];
        uVar104 = puVar10[0x170];
        uVar73 = puVar10[0x171];
        uVar89 = puVar10[0x172];
        uVar105 = puVar10[0x173];
        uVar74 = puVar10[0x174];
        uVar90 = puVar10[0x175];
        uVar106 = puVar10[0x176];
        uVar75 = puVar10[0x177];
        uVar91 = puVar10[0x178];
        uVar107 = puVar10[0x179];
        uVar76 = puVar10[0x17a];
        uVar92 = puVar10[0x17b];
        uVar108 = puVar10[0x17c];
        uVar77 = puVar10[0x17d];
        uVar93 = puVar10[0x17e];
        uVar109 = puVar10[0x17f];
        puVar9[0x180] = puVar10[0x120];
        puVar9[0x181] = uVar30;
        puVar9[0x182] = uVar46;
        puVar9[0x183] = 0xff;
        puVar9[0x184] = uVar15;
        puVar9[0x185] = uVar31;
        puVar9[0x186] = uVar47;
        puVar9[0x187] = 0xff;
        puVar9[0x188] = uVar16;
        puVar9[0x189] = uVar32;
        puVar9[0x18a] = uVar48;
        puVar9[0x18b] = 0xff;
        puVar9[0x18c] = uVar17;
        puVar9[0x18d] = uVar33;
        puVar9[0x18e] = uVar49;
        puVar9[399] = 0xff;
        puVar9[400] = uVar18;
        puVar9[0x191] = uVar34;
        puVar9[0x192] = uVar50;
        puVar9[0x193] = 0xff;
        puVar9[0x194] = uVar19;
        puVar9[0x195] = uVar35;
        puVar9[0x196] = uVar51;
        puVar9[0x197] = 0xff;
        puVar9[0x198] = uVar20;
        puVar9[0x199] = uVar36;
        puVar9[0x19a] = uVar52;
        puVar9[0x19b] = 0xff;
        puVar9[0x19c] = uVar21;
        puVar9[0x19d] = uVar37;
        puVar9[0x19e] = uVar53;
        puVar9[0x19f] = 0xff;
        puVar9[0x1a0] = uVar22;
        puVar9[0x1a1] = uVar38;
        puVar9[0x1a2] = uVar54;
        puVar9[0x1a3] = 0xff;
        puVar9[0x1a4] = uVar23;
        puVar9[0x1a5] = uVar39;
        puVar9[0x1a6] = uVar55;
        puVar9[0x1a7] = 0xff;
        puVar9[0x1a8] = uVar24;
        puVar9[0x1a9] = uVar40;
        puVar9[0x1aa] = uVar56;
        puVar9[0x1ab] = 0xff;
        puVar9[0x1ac] = uVar25;
        puVar9[0x1ad] = uVar41;
        puVar9[0x1ae] = uVar57;
        puVar9[0x1af] = 0xff;
        puVar9[0x1b0] = uVar26;
        puVar9[0x1b1] = uVar42;
        puVar9[0x1b2] = uVar58;
        puVar9[0x1b3] = 0xff;
        puVar9[0x1b4] = uVar27;
        puVar9[0x1b5] = uVar43;
        puVar9[0x1b6] = uVar59;
        puVar9[0x1b7] = 0xff;
        puVar9[0x1b8] = uVar28;
        puVar9[0x1b9] = uVar44;
        puVar9[0x1ba] = uVar60;
        puVar9[0x1bb] = 0xff;
        puVar9[0x1bc] = uVar29;
        puVar9[0x1bd] = uVar45;
        puVar9[0x1be] = uVar61;
        puVar9[0x1bf] = 0xff;
        puVar9[0x1c0] = uVar62;
        puVar9[0x1c1] = uVar78;
        puVar9[0x1c2] = uVar94;
        puVar9[0x1c3] = 0xff;
        puVar9[0x1c4] = uVar63;
        puVar9[0x1c5] = uVar79;
        puVar9[0x1c6] = uVar95;
        puVar9[0x1c7] = 0xff;
        puVar9[0x1c8] = uVar64;
        puVar9[0x1c9] = uVar80;
        puVar9[0x1ca] = uVar96;
        puVar9[0x1cb] = 0xff;
        puVar9[0x1cc] = uVar65;
        puVar9[0x1cd] = uVar81;
        puVar9[0x1ce] = uVar97;
        puVar9[0x1cf] = 0xff;
        puVar9[0x1d0] = uVar66;
        puVar9[0x1d1] = uVar82;
        puVar9[0x1d2] = uVar98;
        puVar9[0x1d3] = 0xff;
        puVar9[0x1d4] = uVar67;
        puVar9[0x1d5] = uVar83;
        puVar9[0x1d6] = uVar99;
        puVar9[0x1d7] = 0xff;
        puVar9[0x1d8] = uVar68;
        puVar9[0x1d9] = uVar84;
        puVar9[0x1da] = uVar100;
        puVar9[0x1db] = 0xff;
        puVar9[0x1dc] = uVar69;
        puVar9[0x1dd] = uVar85;
        puVar9[0x1de] = uVar101;
        puVar9[0x1df] = 0xff;
        puVar9[0x1e0] = uVar70;
        puVar9[0x1e1] = uVar86;
        puVar9[0x1e2] = uVar102;
        puVar9[0x1e3] = 0xff;
        puVar9[0x1e4] = uVar71;
        puVar9[0x1e5] = uVar87;
        puVar9[0x1e6] = uVar103;
        puVar9[0x1e7] = 0xff;
        puVar9[0x1e8] = uVar72;
        puVar9[0x1e9] = uVar88;
        puVar9[0x1ea] = uVar104;
        puVar9[0x1eb] = 0xff;
        puVar9[0x1ec] = uVar73;
        puVar9[0x1ed] = uVar89;
        puVar9[0x1ee] = uVar105;
        puVar9[0x1ef] = 0xff;
        puVar9[0x1f0] = uVar74;
        puVar9[0x1f1] = uVar90;
        puVar9[0x1f2] = uVar106;
        puVar9[499] = 0xff;
        puVar9[500] = uVar75;
        puVar9[0x1f5] = uVar91;
        puVar9[0x1f6] = uVar107;
        puVar9[0x1f7] = 0xff;
        puVar9[0x1f8] = uVar76;
        puVar9[0x1f9] = uVar92;
        puVar9[0x1fa] = uVar108;
        puVar9[0x1fb] = 0xff;
        puVar9[0x1fc] = uVar77;
        puVar9[0x1fd] = uVar93;
        puVar9[0x1fe] = uVar109;
        puVar9[0x1ff] = 0xff;
        uVar30 = puVar10[0x181];
        uVar46 = puVar10[0x182];
        uVar15 = puVar10[0x183];
        uVar31 = puVar10[0x184];
        uVar47 = puVar10[0x185];
        uVar16 = puVar10[0x186];
        uVar32 = puVar10[0x187];
        uVar48 = puVar10[0x188];
        uVar17 = puVar10[0x189];
        uVar33 = puVar10[0x18a];
        uVar49 = puVar10[0x18b];
        uVar18 = puVar10[0x18c];
        uVar34 = puVar10[0x18d];
        uVar50 = puVar10[0x18e];
        uVar19 = puVar10[399];
        uVar35 = puVar10[400];
        uVar51 = puVar10[0x191];
        uVar20 = puVar10[0x192];
        uVar36 = puVar10[0x193];
        uVar52 = puVar10[0x194];
        uVar21 = puVar10[0x195];
        uVar37 = puVar10[0x196];
        uVar53 = puVar10[0x197];
        uVar22 = puVar10[0x198];
        uVar38 = puVar10[0x199];
        uVar54 = puVar10[0x19a];
        uVar23 = puVar10[0x19b];
        uVar39 = puVar10[0x19c];
        uVar55 = puVar10[0x19d];
        uVar24 = puVar10[0x19e];
        uVar40 = puVar10[0x19f];
        uVar56 = puVar10[0x1a0];
        uVar25 = puVar10[0x1a1];
        uVar41 = puVar10[0x1a2];
        uVar57 = puVar10[0x1a3];
        uVar26 = puVar10[0x1a4];
        uVar42 = puVar10[0x1a5];
        uVar58 = puVar10[0x1a6];
        uVar27 = puVar10[0x1a7];
        uVar43 = puVar10[0x1a8];
        uVar59 = puVar10[0x1a9];
        uVar28 = puVar10[0x1aa];
        uVar44 = puVar10[0x1ab];
        uVar60 = puVar10[0x1ac];
        uVar29 = puVar10[0x1ad];
        uVar45 = puVar10[0x1ae];
        uVar61 = puVar10[0x1af];
        uVar62 = puVar10[0x1b0];
        uVar78 = puVar10[0x1b1];
        uVar94 = puVar10[0x1b2];
        uVar63 = puVar10[0x1b3];
        uVar79 = puVar10[0x1b4];
        uVar95 = puVar10[0x1b5];
        uVar64 = puVar10[0x1b6];
        uVar80 = puVar10[0x1b7];
        uVar96 = puVar10[0x1b8];
        uVar65 = puVar10[0x1b9];
        uVar81 = puVar10[0x1ba];
        uVar97 = puVar10[0x1bb];
        uVar66 = puVar10[0x1bc];
        uVar82 = puVar10[0x1bd];
        uVar98 = puVar10[0x1be];
        uVar67 = puVar10[0x1bf];
        uVar83 = puVar10[0x1c0];
        uVar99 = puVar10[0x1c1];
        uVar68 = puVar10[0x1c2];
        uVar84 = puVar10[0x1c3];
        uVar100 = puVar10[0x1c4];
        uVar69 = puVar10[0x1c5];
        uVar85 = puVar10[0x1c6];
        uVar101 = puVar10[0x1c7];
        uVar70 = puVar10[0x1c8];
        uVar86 = puVar10[0x1c9];
        uVar102 = puVar10[0x1ca];
        uVar71 = puVar10[0x1cb];
        uVar87 = puVar10[0x1cc];
        uVar103 = puVar10[0x1cd];
        uVar72 = puVar10[0x1ce];
        uVar88 = puVar10[0x1cf];
        uVar104 = puVar10[0x1d0];
        uVar73 = puVar10[0x1d1];
        uVar89 = puVar10[0x1d2];
        uVar105 = puVar10[0x1d3];
        uVar74 = puVar10[0x1d4];
        uVar90 = puVar10[0x1d5];
        uVar106 = puVar10[0x1d6];
        uVar75 = puVar10[0x1d7];
        uVar91 = puVar10[0x1d8];
        uVar107 = puVar10[0x1d9];
        uVar76 = puVar10[0x1da];
        uVar92 = puVar10[0x1db];
        uVar108 = puVar10[0x1dc];
        uVar77 = puVar10[0x1dd];
        uVar93 = puVar10[0x1de];
        uVar109 = puVar10[0x1df];
        puVar9[0x200] = puVar10[0x180];
        puVar9[0x201] = uVar30;
        puVar9[0x202] = uVar46;
        puVar9[0x203] = 0xff;
        puVar9[0x204] = uVar15;
        puVar9[0x205] = uVar31;
        puVar9[0x206] = uVar47;
        puVar9[0x207] = 0xff;
        puVar9[0x208] = uVar16;
        puVar9[0x209] = uVar32;
        puVar9[0x20a] = uVar48;
        puVar9[0x20b] = 0xff;
        puVar9[0x20c] = uVar17;
        puVar9[0x20d] = uVar33;
        puVar9[0x20e] = uVar49;
        puVar9[0x20f] = 0xff;
        puVar9[0x210] = uVar18;
        puVar9[0x211] = uVar34;
        puVar9[0x212] = uVar50;
        puVar9[0x213] = 0xff;
        puVar9[0x214] = uVar19;
        puVar9[0x215] = uVar35;
        puVar9[0x216] = uVar51;
        puVar9[0x217] = 0xff;
        puVar9[0x218] = uVar20;
        puVar9[0x219] = uVar36;
        puVar9[0x21a] = uVar52;
        puVar9[0x21b] = 0xff;
        puVar9[0x21c] = uVar21;
        puVar9[0x21d] = uVar37;
        puVar9[0x21e] = uVar53;
        puVar9[0x21f] = 0xff;
        puVar9[0x220] = uVar22;
        puVar9[0x221] = uVar38;
        puVar9[0x222] = uVar54;
        puVar9[0x223] = 0xff;
        puVar9[0x224] = uVar23;
        puVar9[0x225] = uVar39;
        puVar9[0x226] = uVar55;
        puVar9[0x227] = 0xff;
        puVar9[0x228] = uVar24;
        puVar9[0x229] = uVar40;
        puVar9[0x22a] = uVar56;
        puVar9[0x22b] = 0xff;
        puVar9[0x22c] = uVar25;
        puVar9[0x22d] = uVar41;
        puVar9[0x22e] = uVar57;
        puVar9[0x22f] = 0xff;
        puVar9[0x230] = uVar26;
        puVar9[0x231] = uVar42;
        puVar9[0x232] = uVar58;
        puVar9[0x233] = 0xff;
        puVar9[0x234] = uVar27;
        puVar9[0x235] = uVar43;
        puVar9[0x236] = uVar59;
        puVar9[0x237] = 0xff;
        puVar9[0x238] = uVar28;
        puVar9[0x239] = uVar44;
        puVar9[0x23a] = uVar60;
        puVar9[0x23b] = 0xff;
        puVar9[0x23c] = uVar29;
        puVar9[0x23d] = uVar45;
        puVar9[0x23e] = uVar61;
        puVar9[0x23f] = 0xff;
        puVar9[0x240] = uVar62;
        puVar9[0x241] = uVar78;
        puVar9[0x242] = uVar94;
        puVar9[0x243] = 0xff;
        puVar9[0x244] = uVar63;
        puVar9[0x245] = uVar79;
        puVar9[0x246] = uVar95;
        puVar9[0x247] = 0xff;
        puVar9[0x248] = uVar64;
        puVar9[0x249] = uVar80;
        puVar9[0x24a] = uVar96;
        puVar9[0x24b] = 0xff;
        puVar9[0x24c] = uVar65;
        puVar9[0x24d] = uVar81;
        puVar9[0x24e] = uVar97;
        puVar9[0x24f] = 0xff;
        puVar9[0x250] = uVar66;
        puVar9[0x251] = uVar82;
        puVar9[0x252] = uVar98;
        puVar9[0x253] = 0xff;
        puVar9[0x254] = uVar67;
        puVar9[0x255] = uVar83;
        puVar9[0x256] = uVar99;
        puVar9[599] = 0xff;
        puVar9[600] = uVar68;
        puVar9[0x259] = uVar84;
        puVar9[0x25a] = uVar100;
        puVar9[0x25b] = 0xff;
        puVar9[0x25c] = uVar69;
        puVar9[0x25d] = uVar85;
        puVar9[0x25e] = uVar101;
        puVar9[0x25f] = 0xff;
        puVar9[0x260] = uVar70;
        puVar9[0x261] = uVar86;
        puVar9[0x262] = uVar102;
        puVar9[0x263] = 0xff;
        puVar9[0x264] = uVar71;
        puVar9[0x265] = uVar87;
        puVar9[0x266] = uVar103;
        puVar9[0x267] = 0xff;
        puVar9[0x268] = uVar72;
        puVar9[0x269] = uVar88;
        puVar9[0x26a] = uVar104;
        puVar9[0x26b] = 0xff;
        puVar9[0x26c] = uVar73;
        puVar9[0x26d] = uVar89;
        puVar9[0x26e] = uVar105;
        puVar9[0x26f] = 0xff;
        puVar9[0x270] = uVar74;
        puVar9[0x271] = uVar90;
        puVar9[0x272] = uVar106;
        puVar9[0x273] = 0xff;
        puVar9[0x274] = uVar75;
        puVar9[0x275] = uVar91;
        puVar9[0x276] = uVar107;
        puVar9[0x277] = 0xff;
        puVar9[0x278] = uVar76;
        puVar9[0x279] = uVar92;
        puVar9[0x27a] = uVar108;
        puVar9[0x27b] = 0xff;
        puVar9[0x27c] = uVar77;
        puVar9[0x27d] = uVar93;
        puVar9[0x27e] = uVar109;
        puVar9[0x27f] = 0xff;
        uVar30 = puVar10[0x1e1];
        uVar46 = puVar10[0x1e2];
        uVar15 = puVar10[0x1e3];
        uVar31 = puVar10[0x1e4];
        uVar47 = puVar10[0x1e5];
        uVar16 = puVar10[0x1e6];
        uVar32 = puVar10[0x1e7];
        uVar48 = puVar10[0x1e8];
        uVar17 = puVar10[0x1e9];
        uVar33 = puVar10[0x1ea];
        uVar49 = puVar10[0x1eb];
        uVar18 = puVar10[0x1ec];
        uVar34 = puVar10[0x1ed];
        uVar50 = puVar10[0x1ee];
        uVar19 = puVar10[0x1ef];
        uVar35 = puVar10[0x1f0];
        uVar51 = puVar10[0x1f1];
        uVar20 = puVar10[0x1f2];
        uVar36 = puVar10[499];
        uVar52 = puVar10[500];
        uVar21 = puVar10[0x1f5];
        uVar37 = puVar10[0x1f6];
        uVar53 = puVar10[0x1f7];
        uVar22 = puVar10[0x1f8];
        uVar38 = puVar10[0x1f9];
        uVar54 = puVar10[0x1fa];
        uVar23 = puVar10[0x1fb];
        uVar39 = puVar10[0x1fc];
        uVar55 = puVar10[0x1fd];
        uVar24 = puVar10[0x1fe];
        uVar40 = puVar10[0x1ff];
        uVar56 = puVar10[0x200];
        uVar25 = puVar10[0x201];
        uVar41 = puVar10[0x202];
        uVar57 = puVar10[0x203];
        uVar26 = puVar10[0x204];
        uVar42 = puVar10[0x205];
        uVar58 = puVar10[0x206];
        uVar27 = puVar10[0x207];
        uVar43 = puVar10[0x208];
        uVar59 = puVar10[0x209];
        uVar28 = puVar10[0x20a];
        uVar44 = puVar10[0x20b];
        uVar60 = puVar10[0x20c];
        uVar29 = puVar10[0x20d];
        uVar45 = puVar10[0x20e];
        uVar61 = puVar10[0x20f];
        uVar62 = puVar10[0x210];
        uVar78 = puVar10[0x211];
        uVar94 = puVar10[0x212];
        uVar63 = puVar10[0x213];
        uVar79 = puVar10[0x214];
        uVar95 = puVar10[0x215];
        uVar64 = puVar10[0x216];
        uVar80 = puVar10[0x217];
        uVar96 = puVar10[0x218];
        uVar65 = puVar10[0x219];
        uVar81 = puVar10[0x21a];
        uVar97 = puVar10[0x21b];
        uVar66 = puVar10[0x21c];
        uVar82 = puVar10[0x21d];
        uVar98 = puVar10[0x21e];
        uVar67 = puVar10[0x21f];
        uVar83 = puVar10[0x220];
        uVar99 = puVar10[0x221];
        uVar68 = puVar10[0x222];
        uVar84 = puVar10[0x223];
        uVar100 = puVar10[0x224];
        uVar69 = puVar10[0x225];
        uVar85 = puVar10[0x226];
        uVar101 = puVar10[0x227];
        uVar70 = puVar10[0x228];
        uVar86 = puVar10[0x229];
        uVar102 = puVar10[0x22a];
        uVar71 = puVar10[0x22b];
        uVar87 = puVar10[0x22c];
        uVar103 = puVar10[0x22d];
        uVar72 = puVar10[0x22e];
        uVar88 = puVar10[0x22f];
        uVar104 = puVar10[0x230];
        uVar73 = puVar10[0x231];
        uVar89 = puVar10[0x232];
        uVar105 = puVar10[0x233];
        uVar74 = puVar10[0x234];
        uVar90 = puVar10[0x235];
        uVar106 = puVar10[0x236];
        uVar75 = puVar10[0x237];
        uVar91 = puVar10[0x238];
        uVar107 = puVar10[0x239];
        uVar76 = puVar10[0x23a];
        uVar92 = puVar10[0x23b];
        uVar108 = puVar10[0x23c];
        uVar77 = puVar10[0x23d];
        uVar93 = puVar10[0x23e];
        uVar109 = puVar10[0x23f];
        puVar9[0x280] = puVar10[0x1e0];
        puVar9[0x281] = uVar30;
        puVar9[0x282] = uVar46;
        puVar9[0x283] = 0xff;
        puVar9[0x284] = uVar15;
        puVar9[0x285] = uVar31;
        puVar9[0x286] = uVar47;
        puVar9[0x287] = 0xff;
        puVar9[0x288] = uVar16;
        puVar9[0x289] = uVar32;
        puVar9[0x28a] = uVar48;
        puVar9[0x28b] = 0xff;
        puVar9[0x28c] = uVar17;
        puVar9[0x28d] = uVar33;
        puVar9[0x28e] = uVar49;
        puVar9[0x28f] = 0xff;
        puVar9[0x290] = uVar18;
        puVar9[0x291] = uVar34;
        puVar9[0x292] = uVar50;
        puVar9[0x293] = 0xff;
        puVar9[0x294] = uVar19;
        puVar9[0x295] = uVar35;
        puVar9[0x296] = uVar51;
        puVar9[0x297] = 0xff;
        puVar9[0x298] = uVar20;
        puVar9[0x299] = uVar36;
        puVar9[0x29a] = uVar52;
        puVar9[0x29b] = 0xff;
        puVar9[0x29c] = uVar21;
        puVar9[0x29d] = uVar37;
        puVar9[0x29e] = uVar53;
        puVar9[0x29f] = 0xff;
        puVar9[0x2a0] = uVar22;
        puVar9[0x2a1] = uVar38;
        puVar9[0x2a2] = uVar54;
        puVar9[0x2a3] = 0xff;
        puVar9[0x2a4] = uVar23;
        puVar9[0x2a5] = uVar39;
        puVar9[0x2a6] = uVar55;
        puVar9[0x2a7] = 0xff;
        puVar9[0x2a8] = uVar24;
        puVar9[0x2a9] = uVar40;
        puVar9[0x2aa] = uVar56;
        puVar9[0x2ab] = 0xff;
        puVar9[0x2ac] = uVar25;
        puVar9[0x2ad] = uVar41;
        puVar9[0x2ae] = uVar57;
        puVar9[0x2af] = 0xff;
        puVar9[0x2b0] = uVar26;
        puVar9[0x2b1] = uVar42;
        puVar9[0x2b2] = uVar58;
        puVar9[0x2b3] = 0xff;
        puVar9[0x2b4] = uVar27;
        puVar9[0x2b5] = uVar43;
        puVar9[0x2b6] = uVar59;
        puVar9[0x2b7] = 0xff;
        puVar9[0x2b8] = uVar28;
        puVar9[0x2b9] = uVar44;
        puVar9[0x2ba] = uVar60;
        puVar9[699] = 0xff;
        puVar9[700] = uVar29;
        puVar9[0x2bd] = uVar45;
        puVar9[0x2be] = uVar61;
        puVar9[0x2bf] = 0xff;
        puVar9[0x2c0] = uVar62;
        puVar9[0x2c1] = uVar78;
        puVar9[0x2c2] = uVar94;
        puVar9[0x2c3] = 0xff;
        puVar9[0x2c4] = uVar63;
        puVar9[0x2c5] = uVar79;
        puVar9[0x2c6] = uVar95;
        puVar9[0x2c7] = 0xff;
        puVar9[0x2c8] = uVar64;
        puVar9[0x2c9] = uVar80;
        puVar9[0x2ca] = uVar96;
        puVar9[0x2cb] = 0xff;
        puVar9[0x2cc] = uVar65;
        puVar9[0x2cd] = uVar81;
        puVar9[0x2ce] = uVar97;
        puVar9[0x2cf] = 0xff;
        puVar9[0x2d0] = uVar66;
        puVar9[0x2d1] = uVar82;
        puVar9[0x2d2] = uVar98;
        puVar9[0x2d3] = 0xff;
        puVar9[0x2d4] = uVar67;
        puVar9[0x2d5] = uVar83;
        puVar9[0x2d6] = uVar99;
        puVar9[0x2d7] = 0xff;
        puVar9[0x2d8] = uVar68;
        puVar9[0x2d9] = uVar84;
        puVar9[0x2da] = uVar100;
        puVar9[0x2db] = 0xff;
        puVar9[0x2dc] = uVar69;
        puVar9[0x2dd] = uVar85;
        puVar9[0x2de] = uVar101;
        puVar9[0x2df] = 0xff;
        puVar9[0x2e0] = uVar70;
        puVar9[0x2e1] = uVar86;
        puVar9[0x2e2] = uVar102;
        puVar9[0x2e3] = 0xff;
        puVar9[0x2e4] = uVar71;
        puVar9[0x2e5] = uVar87;
        puVar9[0x2e6] = uVar103;
        puVar9[0x2e7] = 0xff;
        puVar9[0x2e8] = uVar72;
        puVar9[0x2e9] = uVar88;
        puVar9[0x2ea] = uVar104;
        puVar9[0x2eb] = 0xff;
        puVar9[0x2ec] = uVar73;
        puVar9[0x2ed] = uVar89;
        puVar9[0x2ee] = uVar105;
        puVar9[0x2ef] = 0xff;
        puVar9[0x2f0] = uVar74;
        puVar9[0x2f1] = uVar90;
        puVar9[0x2f2] = uVar106;
        puVar9[0x2f3] = 0xff;
        puVar9[0x2f4] = uVar75;
        puVar9[0x2f5] = uVar91;
        puVar9[0x2f6] = uVar107;
        puVar9[0x2f7] = 0xff;
        puVar9[0x2f8] = uVar76;
        puVar9[0x2f9] = uVar92;
        puVar9[0x2fa] = uVar108;
        puVar9[0x2fb] = 0xff;
        puVar9[0x2fc] = uVar77;
        puVar9[0x2fd] = uVar93;
        puVar9[0x2fe] = uVar109;
        puVar9[0x2ff] = 0xff;
        uVar30 = puVar10[0x241];
        uVar46 = puVar10[0x242];
        uVar15 = puVar10[0x243];
        uVar31 = puVar10[0x244];
        uVar47 = puVar10[0x245];
        uVar16 = puVar10[0x246];
        uVar32 = puVar10[0x247];
        uVar48 = puVar10[0x248];
        uVar17 = puVar10[0x249];
        uVar33 = puVar10[0x24a];
        uVar49 = puVar10[0x24b];
        uVar18 = puVar10[0x24c];
        uVar34 = puVar10[0x24d];
        uVar50 = puVar10[0x24e];
        uVar19 = puVar10[0x24f];
        uVar35 = puVar10[0x250];
        uVar51 = puVar10[0x251];
        uVar20 = puVar10[0x252];
        uVar36 = puVar10[0x253];
        uVar52 = puVar10[0x254];
        uVar21 = puVar10[0x255];
        uVar37 = puVar10[0x256];
        uVar53 = puVar10[599];
        uVar22 = puVar10[600];
        uVar38 = puVar10[0x259];
        uVar54 = puVar10[0x25a];
        uVar23 = puVar10[0x25b];
        uVar39 = puVar10[0x25c];
        uVar55 = puVar10[0x25d];
        uVar24 = puVar10[0x25e];
        uVar40 = puVar10[0x25f];
        uVar56 = puVar10[0x260];
        uVar25 = puVar10[0x261];
        uVar41 = puVar10[0x262];
        uVar57 = puVar10[0x263];
        uVar26 = puVar10[0x264];
        uVar42 = puVar10[0x265];
        uVar58 = puVar10[0x266];
        uVar27 = puVar10[0x267];
        uVar43 = puVar10[0x268];
        uVar59 = puVar10[0x269];
        uVar28 = puVar10[0x26a];
        uVar44 = puVar10[0x26b];
        uVar60 = puVar10[0x26c];
        uVar29 = puVar10[0x26d];
        uVar45 = puVar10[0x26e];
        uVar61 = puVar10[0x26f];
        uVar62 = puVar10[0x270];
        uVar78 = puVar10[0x271];
        uVar94 = puVar10[0x272];
        uVar63 = puVar10[0x273];
        uVar79 = puVar10[0x274];
        uVar95 = puVar10[0x275];
        uVar64 = puVar10[0x276];
        uVar80 = puVar10[0x277];
        uVar96 = puVar10[0x278];
        uVar65 = puVar10[0x279];
        uVar81 = puVar10[0x27a];
        uVar97 = puVar10[0x27b];
        uVar66 = puVar10[0x27c];
        uVar82 = puVar10[0x27d];
        uVar98 = puVar10[0x27e];
        uVar67 = puVar10[0x27f];
        uVar83 = puVar10[0x280];
        uVar99 = puVar10[0x281];
        uVar68 = puVar10[0x282];
        uVar84 = puVar10[0x283];
        uVar100 = puVar10[0x284];
        uVar69 = puVar10[0x285];
        uVar85 = puVar10[0x286];
        uVar101 = puVar10[0x287];
        uVar70 = puVar10[0x288];
        uVar86 = puVar10[0x289];
        uVar102 = puVar10[0x28a];
        uVar71 = puVar10[0x28b];
        uVar87 = puVar10[0x28c];
        uVar103 = puVar10[0x28d];
        uVar72 = puVar10[0x28e];
        uVar88 = puVar10[0x28f];
        uVar104 = puVar10[0x290];
        uVar73 = puVar10[0x291];
        uVar89 = puVar10[0x292];
        uVar105 = puVar10[0x293];
        uVar74 = puVar10[0x294];
        uVar90 = puVar10[0x295];
        uVar106 = puVar10[0x296];
        uVar75 = puVar10[0x297];
        uVar91 = puVar10[0x298];
        uVar107 = puVar10[0x299];
        uVar76 = puVar10[0x29a];
        uVar92 = puVar10[0x29b];
        uVar108 = puVar10[0x29c];
        uVar77 = puVar10[0x29d];
        uVar93 = puVar10[0x29e];
        uVar109 = puVar10[0x29f];
        puVar9[0x300] = puVar10[0x240];
        puVar9[0x301] = uVar30;
        puVar9[0x302] = uVar46;
        puVar9[0x303] = 0xff;
        puVar9[0x304] = uVar15;
        puVar9[0x305] = uVar31;
        puVar9[0x306] = uVar47;
        puVar9[0x307] = 0xff;
        puVar9[0x308] = uVar16;
        puVar9[0x309] = uVar32;
        puVar9[0x30a] = uVar48;
        puVar9[0x30b] = 0xff;
        puVar9[0x30c] = uVar17;
        puVar9[0x30d] = uVar33;
        puVar9[0x30e] = uVar49;
        puVar9[0x30f] = 0xff;
        puVar9[0x310] = uVar18;
        puVar9[0x311] = uVar34;
        puVar9[0x312] = uVar50;
        puVar9[0x313] = 0xff;
        puVar9[0x314] = uVar19;
        puVar9[0x315] = uVar35;
        puVar9[0x316] = uVar51;
        puVar9[0x317] = 0xff;
        puVar9[0x318] = uVar20;
        puVar9[0x319] = uVar36;
        puVar9[0x31a] = uVar52;
        puVar9[0x31b] = 0xff;
        puVar9[0x31c] = uVar21;
        puVar9[0x31d] = uVar37;
        puVar9[0x31e] = uVar53;
        puVar9[799] = 0xff;
        puVar9[800] = uVar22;
        puVar9[0x321] = uVar38;
        puVar9[0x322] = uVar54;
        puVar9[0x323] = 0xff;
        puVar9[0x324] = uVar23;
        puVar9[0x325] = uVar39;
        puVar9[0x326] = uVar55;
        puVar9[0x327] = 0xff;
        puVar9[0x328] = uVar24;
        puVar9[0x329] = uVar40;
        puVar9[0x32a] = uVar56;
        puVar9[0x32b] = 0xff;
        puVar9[0x32c] = uVar25;
        puVar9[0x32d] = uVar41;
        puVar9[0x32e] = uVar57;
        puVar9[0x32f] = 0xff;
        puVar9[0x330] = uVar26;
        puVar9[0x331] = uVar42;
        puVar9[0x332] = uVar58;
        puVar9[0x333] = 0xff;
        puVar9[0x334] = uVar27;
        puVar9[0x335] = uVar43;
        puVar9[0x336] = uVar59;
        puVar9[0x337] = 0xff;
        puVar9[0x338] = uVar28;
        puVar9[0x339] = uVar44;
        puVar9[0x33a] = uVar60;
        puVar9[0x33b] = 0xff;
        puVar9[0x33c] = uVar29;
        puVar9[0x33d] = uVar45;
        puVar9[0x33e] = uVar61;
        puVar9[0x33f] = 0xff;
        puVar9[0x340] = uVar62;
        puVar9[0x341] = uVar78;
        puVar9[0x342] = uVar94;
        puVar9[0x343] = 0xff;
        puVar9[0x344] = uVar63;
        puVar9[0x345] = uVar79;
        puVar9[0x346] = uVar95;
        puVar9[0x347] = 0xff;
        puVar9[0x348] = uVar64;
        puVar9[0x349] = uVar80;
        puVar9[0x34a] = uVar96;
        puVar9[0x34b] = 0xff;
        puVar9[0x34c] = uVar65;
        puVar9[0x34d] = uVar81;
        puVar9[0x34e] = uVar97;
        puVar9[0x34f] = 0xff;
        puVar9[0x350] = uVar66;
        puVar9[0x351] = uVar82;
        puVar9[0x352] = uVar98;
        puVar9[0x353] = 0xff;
        puVar9[0x354] = uVar67;
        puVar9[0x355] = uVar83;
        puVar9[0x356] = uVar99;
        puVar9[0x357] = 0xff;
        puVar9[0x358] = uVar68;
        puVar9[0x359] = uVar84;
        puVar9[0x35a] = uVar100;
        puVar9[0x35b] = 0xff;
        puVar9[0x35c] = uVar69;
        puVar9[0x35d] = uVar85;
        puVar9[0x35e] = uVar101;
        puVar9[0x35f] = 0xff;
        puVar9[0x360] = uVar70;
        puVar9[0x361] = uVar86;
        puVar9[0x362] = uVar102;
        puVar9[0x363] = 0xff;
        puVar9[0x364] = uVar71;
        puVar9[0x365] = uVar87;
        puVar9[0x366] = uVar103;
        puVar9[0x367] = 0xff;
        puVar9[0x368] = uVar72;
        puVar9[0x369] = uVar88;
        puVar9[0x36a] = uVar104;
        puVar9[0x36b] = 0xff;
        puVar9[0x36c] = uVar73;
        puVar9[0x36d] = uVar89;
        puVar9[0x36e] = uVar105;
        puVar9[0x36f] = 0xff;
        puVar9[0x370] = uVar74;
        puVar9[0x371] = uVar90;
        puVar9[0x372] = uVar106;
        puVar9[0x373] = 0xff;
        puVar9[0x374] = uVar75;
        puVar9[0x375] = uVar91;
        puVar9[0x376] = uVar107;
        puVar9[0x377] = 0xff;
        puVar9[0x378] = uVar76;
        puVar9[0x379] = uVar92;
        puVar9[0x37a] = uVar108;
        puVar9[0x37b] = 0xff;
        puVar9[0x37c] = uVar77;
        puVar9[0x37d] = uVar93;
        puVar9[0x37e] = uVar109;
        puVar9[0x37f] = 0xff;
        uVar30 = puVar10[0x2a1];
        uVar46 = puVar10[0x2a2];
        uVar15 = puVar10[0x2a3];
        uVar31 = puVar10[0x2a4];
        uVar47 = puVar10[0x2a5];
        uVar16 = puVar10[0x2a6];
        uVar32 = puVar10[0x2a7];
        uVar48 = puVar10[0x2a8];
        uVar17 = puVar10[0x2a9];
        uVar33 = puVar10[0x2aa];
        uVar49 = puVar10[0x2ab];
        uVar18 = puVar10[0x2ac];
        uVar34 = puVar10[0x2ad];
        uVar50 = puVar10[0x2ae];
        uVar19 = puVar10[0x2af];
        uVar35 = puVar10[0x2b0];
        uVar51 = puVar10[0x2b1];
        uVar20 = puVar10[0x2b2];
        uVar36 = puVar10[0x2b3];
        uVar52 = puVar10[0x2b4];
        uVar21 = puVar10[0x2b5];
        uVar37 = puVar10[0x2b6];
        uVar53 = puVar10[0x2b7];
        uVar22 = puVar10[0x2b8];
        uVar38 = puVar10[0x2b9];
        uVar54 = puVar10[0x2ba];
        uVar23 = puVar10[699];
        uVar39 = puVar10[700];
        uVar55 = puVar10[0x2bd];
        uVar24 = puVar10[0x2be];
        uVar40 = puVar10[0x2bf];
        uVar56 = puVar10[0x2c0];
        uVar25 = puVar10[0x2c1];
        uVar41 = puVar10[0x2c2];
        uVar57 = puVar10[0x2c3];
        uVar26 = puVar10[0x2c4];
        uVar42 = puVar10[0x2c5];
        uVar58 = puVar10[0x2c6];
        uVar27 = puVar10[0x2c7];
        uVar43 = puVar10[0x2c8];
        uVar59 = puVar10[0x2c9];
        uVar28 = puVar10[0x2ca];
        uVar44 = puVar10[0x2cb];
        uVar60 = puVar10[0x2cc];
        uVar29 = puVar10[0x2cd];
        uVar45 = puVar10[0x2ce];
        uVar61 = puVar10[0x2cf];
        uVar62 = puVar10[0x2d0];
        uVar78 = puVar10[0x2d1];
        uVar94 = puVar10[0x2d2];
        uVar63 = puVar10[0x2d3];
        uVar79 = puVar10[0x2d4];
        uVar95 = puVar10[0x2d5];
        uVar64 = puVar10[0x2d6];
        uVar80 = puVar10[0x2d7];
        uVar96 = puVar10[0x2d8];
        uVar65 = puVar10[0x2d9];
        uVar81 = puVar10[0x2da];
        uVar97 = puVar10[0x2db];
        uVar66 = puVar10[0x2dc];
        uVar82 = puVar10[0x2dd];
        uVar98 = puVar10[0x2de];
        uVar67 = puVar10[0x2df];
        uVar83 = puVar10[0x2e0];
        uVar99 = puVar10[0x2e1];
        uVar68 = puVar10[0x2e2];
        uVar84 = puVar10[0x2e3];
        uVar100 = puVar10[0x2e4];
        uVar69 = puVar10[0x2e5];
        uVar85 = puVar10[0x2e6];
        uVar101 = puVar10[0x2e7];
        uVar70 = puVar10[0x2e8];
        uVar86 = puVar10[0x2e9];
        uVar102 = puVar10[0x2ea];
        uVar71 = puVar10[0x2eb];
        uVar87 = puVar10[0x2ec];
        uVar103 = puVar10[0x2ed];
        uVar72 = puVar10[0x2ee];
        uVar88 = puVar10[0x2ef];
        uVar104 = puVar10[0x2f0];
        uVar73 = puVar10[0x2f1];
        uVar89 = puVar10[0x2f2];
        uVar105 = puVar10[0x2f3];
        uVar74 = puVar10[0x2f4];
        uVar90 = puVar10[0x2f5];
        uVar106 = puVar10[0x2f6];
        uVar75 = puVar10[0x2f7];
        uVar91 = puVar10[0x2f8];
        uVar107 = puVar10[0x2f9];
        uVar76 = puVar10[0x2fa];
        uVar92 = puVar10[0x2fb];
        uVar108 = puVar10[0x2fc];
        uVar77 = puVar10[0x2fd];
        uVar93 = puVar10[0x2fe];
        uVar109 = puVar10[0x2ff];
        puVar9[0x380] = puVar10[0x2a0];
        puVar9[0x381] = uVar30;
        puVar9[0x382] = uVar46;
        puVar9[899] = 0xff;
        puVar9[900] = uVar15;
        puVar9[0x385] = uVar31;
        puVar9[0x386] = uVar47;
        puVar9[0x387] = 0xff;
        puVar9[0x388] = uVar16;
        puVar9[0x389] = uVar32;
        puVar9[0x38a] = uVar48;
        puVar9[0x38b] = 0xff;
        puVar9[0x38c] = uVar17;
        puVar9[0x38d] = uVar33;
        puVar9[0x38e] = uVar49;
        puVar9[0x38f] = 0xff;
        puVar9[0x390] = uVar18;
        puVar9[0x391] = uVar34;
        puVar9[0x392] = uVar50;
        puVar9[0x393] = 0xff;
        puVar9[0x394] = uVar19;
        puVar9[0x395] = uVar35;
        puVar9[0x396] = uVar51;
        puVar9[0x397] = 0xff;
        puVar9[0x398] = uVar20;
        puVar9[0x399] = uVar36;
        puVar9[0x39a] = uVar52;
        puVar9[0x39b] = 0xff;
        puVar9[0x39c] = uVar21;
        puVar9[0x39d] = uVar37;
        puVar9[0x39e] = uVar53;
        puVar9[0x39f] = 0xff;
        puVar9[0x3a0] = uVar22;
        puVar9[0x3a1] = uVar38;
        puVar9[0x3a2] = uVar54;
        puVar9[0x3a3] = 0xff;
        puVar9[0x3a4] = uVar23;
        puVar9[0x3a5] = uVar39;
        puVar9[0x3a6] = uVar55;
        puVar9[0x3a7] = 0xff;
        puVar9[0x3a8] = uVar24;
        puVar9[0x3a9] = uVar40;
        puVar9[0x3aa] = uVar56;
        puVar9[0x3ab] = 0xff;
        puVar9[0x3ac] = uVar25;
        puVar9[0x3ad] = uVar41;
        puVar9[0x3ae] = uVar57;
        puVar9[0x3af] = 0xff;
        puVar9[0x3b0] = uVar26;
        puVar9[0x3b1] = uVar42;
        puVar9[0x3b2] = uVar58;
        puVar9[0x3b3] = 0xff;
        puVar9[0x3b4] = uVar27;
        puVar9[0x3b5] = uVar43;
        puVar9[0x3b6] = uVar59;
        puVar9[0x3b7] = 0xff;
        puVar9[0x3b8] = uVar28;
        puVar9[0x3b9] = uVar44;
        puVar9[0x3ba] = uVar60;
        puVar9[0x3bb] = 0xff;
        puVar9[0x3bc] = uVar29;
        puVar9[0x3bd] = uVar45;
        puVar9[0x3be] = uVar61;
        puVar9[0x3bf] = 0xff;
        puVar9[0x3c0] = uVar62;
        puVar9[0x3c1] = uVar78;
        puVar9[0x3c2] = uVar94;
        puVar9[0x3c3] = 0xff;
        puVar9[0x3c4] = uVar63;
        puVar9[0x3c5] = uVar79;
        puVar9[0x3c6] = uVar95;
        puVar9[0x3c7] = 0xff;
        puVar9[0x3c8] = uVar64;
        puVar9[0x3c9] = uVar80;
        puVar9[0x3ca] = uVar96;
        puVar9[0x3cb] = 0xff;
        puVar9[0x3cc] = uVar65;
        puVar9[0x3cd] = uVar81;
        puVar9[0x3ce] = uVar97;
        puVar9[0x3cf] = 0xff;
        puVar9[0x3d0] = uVar66;
        puVar9[0x3d1] = uVar82;
        puVar9[0x3d2] = uVar98;
        puVar9[0x3d3] = 0xff;
        puVar9[0x3d4] = uVar67;
        puVar9[0x3d5] = uVar83;
        puVar9[0x3d6] = uVar99;
        puVar9[0x3d7] = 0xff;
        puVar9[0x3d8] = uVar68;
        puVar9[0x3d9] = uVar84;
        puVar9[0x3da] = uVar100;
        puVar9[0x3db] = 0xff;
        puVar9[0x3dc] = uVar69;
        puVar9[0x3dd] = uVar85;
        puVar9[0x3de] = uVar101;
        puVar9[0x3df] = 0xff;
        puVar9[0x3e0] = uVar70;
        puVar9[0x3e1] = uVar86;
        puVar9[0x3e2] = uVar102;
        puVar9[0x3e3] = 0xff;
        puVar9[0x3e4] = uVar71;
        puVar9[0x3e5] = uVar87;
        puVar9[0x3e6] = uVar103;
        puVar9[999] = 0xff;
        puVar9[1000] = uVar72;
        puVar9[0x3e9] = uVar88;
        puVar9[0x3ea] = uVar104;
        puVar9[0x3eb] = 0xff;
        puVar9[0x3ec] = uVar73;
        puVar9[0x3ed] = uVar89;
        puVar9[0x3ee] = uVar105;
        puVar9[0x3ef] = 0xff;
        puVar9[0x3f0] = uVar74;
        puVar9[0x3f1] = uVar90;
        puVar9[0x3f2] = uVar106;
        puVar9[0x3f3] = 0xff;
        puVar9[0x3f4] = uVar75;
        puVar9[0x3f5] = uVar91;
        puVar9[0x3f6] = uVar107;
        puVar9[0x3f7] = 0xff;
        puVar9[0x3f8] = uVar76;
        puVar9[0x3f9] = uVar92;
        puVar9[0x3fa] = uVar108;
        puVar9[0x3fb] = 0xff;
        puVar9[0x3fc] = uVar77;
        puVar9[0x3fd] = uVar93;
        puVar9[0x3fe] = uVar109;
        puVar9[0x3ff] = 0xff;
      }
      iVar14 = *(int *)((long)inRaster + 0x1c);
      if (0 < iVar14) {
        iVar11 = *(int *)((long)inRaster + 0x18);
        iVar8 = 0;
        do {
                    /* Begin: lexical_block_0_6_0 - Disjoint
                       Unresolved local var: RwUInt8 * rasterPixels@[???]
                       Unresolved local var: RwUInt8 * imagePixels@[???] */
          if (0 < iVar11) {
            lVar12 = 0;
            do {
              __dest[lVar12] = __src[lVar12];
              iVar11 = *(int *)((long)inRaster + 0x18);
              lVar12 = lVar12 + 1;
            } while ((int)lVar12 < iVar11);
            iVar14 = *(int *)((long)inRaster + 0x1c);
          }
          iVar8 = iVar8 + 1;
          __dest = __dest + *(int *)((long)inImage + 0x10);
          __src = __src + *(int *)((long)inRaster + 0x24);
        } while (iVar8 < iVar14);
      }
      goto LAB_0033db14;
    }
LAB_0033daec:
    code = -0x7ffffff8;
  }
  local_48.pluginID = 0;
  local_48.errorCode = _rwerror(code);
  RwErrorSet(&local_48);
LAB_0033db14:
  if ((uVar5 >> 1 & 1) == 0) {
    RwRasterUnlock(inRaster);
  }
  if ((uVar6 & 0x6000) != 0) {
    RwRasterUnlockPalette(inRaster);
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33d748` | **INT_ADD** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x18, 8)` | Integer addition |
| 1 | `0x33d748` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x33d748` | **CAST** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x33d748` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001d2, 8)` | Type cast without changing bit representation |
| 4 | `0x33d750` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x33d750` | **CBRANCH** | `` | `(ram, 0x33d774, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x33d754` | **INT_ADD** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x4, 8)` | Integer addition |
| 7 | `0x33d754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x33d754` | **CAST** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x33d754` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 10 | `0x33d758` | **INT_ADD** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x18, 8)` | Integer addition |
| 11 | `0x33d758` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x33d758` | **CAST** | `(unique, 0x100001ea, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x33d758` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001f2, 8)` | Type cast without changing bit representation |
| 14 | `0x33d760` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 15 | `0x33d760` | **CBRANCH** | `` | `(ram, 0x33d774, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x33d764` | **INT_ADD** | `(unique, 0x10000202, 8)` | `(unique, 0x100001fa, 8), (const, 0x8, 8)` | Integer addition |
| 17 | `0x33d764` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x33d764` | **CAST** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x33d764` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000202, 8)` | Type cast without changing bit representation |
| 20 | `0x33d768` | **INT_ADD** | `(unique, 0x10000212, 8)` | `(unique, 0x1000020a, 8), (const, 0x1c, 8)` | Integer addition |
| 21 | `0x33d768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x33d768` | **CAST** | `(unique, 0x1000020a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 23 | `0x33d768` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000212, 8)` | Type cast without changing bit representation |
| 24 | `0x33d770` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 25 | `0x33d770` | **CBRANCH** | `` | `(ram, 0x33d790, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 26 | `0x33d78c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x33d78c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x33d78c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 29 | `0x33d78c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 30 | `0x33d78c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x33d78c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 32 | `0x33d78c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x33d78c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 34 | `0x33d78c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x33d78c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 36 | `0x33d790` | **INT_ADD** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x2e, 8)` | Integer addition |
| 37 | `0x33d790` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x33d790` | **CAST** | `(unique, 0x1000021a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 39 | `0x33d790` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000222, 8)` | Type cast without changing bit representation |
| 40 | `0x33d794` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Left bit shift |
| 41 | `0x33d794` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x33d798` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4fd00, 4), (const, 0x6000, 4)` | Bitwise AND |
| 43 | `0x33d79c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x33d79c` | **CBRANCH** | `` | `(ram, 0x33d7ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x33d7a0` | **INT_ADD** | `(unique, 0x10000232, 8)` | `(unique, 0x1000022a, 8), (const, 0xc, 8)` | Integer addition |
| 46 | `0x33d7a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x33d7a0` | **CAST** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 48 | `0x33d7a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000232, 8)` | Type cast without changing bit representation |
| 49 | `0x33d7a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 50 | `0x33d7a8` | **CBRANCH** | `` | `(ram, 0x33d774, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x33d7ac` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x4fd00, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x33d7ac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 53 | `0x33d7ac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x33d7ac` | **CBRANCH** | `` | `(ram, 0x33d7bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x33d7b0` | **INT_ADD** | `(unique, 0x10000242, 8)` | `(unique, 0x1000023a, 8), (const, 0xc, 8)` | Integer addition |
| 56 | `0x33d7b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x33d7b0` | **CAST** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 58 | `0x33d7b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000242, 8)` | Type cast without changing bit representation |
| 59 | `0x33d7b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 60 | `0x33d7b8` | **CBRANCH** | `` | `(ram, 0x33d774, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x33d7bc` | **INT_ADD** | `(unique, 0x10000252, 8)` | `(unique, 0x1000024a, 8), (const, 0x40, 8)` | Integer addition |
| 62 | `0x33d7bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x33d7bc` | **CAST** | `(unique, 0x1000024a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 64 | `0x33d7bc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000252, 8)` | Type cast without changing bit representation |
| 65 | `0x33d7c0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000148, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 66 | `0x33d7c0` | **CBRANCH** | `` | `(ram, 0x33d7d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x33d7c0` | **INT_RIGHT** | `(unique, 0x10000146, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x33d7c0` | **INT_AND** | `(unique, 0x10000148, 2)` | `(unique, 0x10000146, 2), (const, 0x1, 2)` | Bitwise AND |
| 69 | `0x33d7d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x4008, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 70 | `0x33d7d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x33d7d0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x33d7d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x33d7d4` | **CBRANCH** | `` | `(ram, 0x33d778, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x33d7d8` | **INT_ADD** | `(unique, 0x10000262, 8)` | `(unique, 0x1000025a, 8), (const, 0x8, 8)` | Integer addition |
| 75 | `0x33d7d8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x33d7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x33d7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x33d7d8` | **CAST** | `(unique, 0x1000025a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 79 | `0x33d7d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000262, 8)` | Type cast without changing bit representation |
| 80 | `0x33d7e0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4fd00, 4), (const, 0x6f00, 4)` | Bitwise AND |
| 81 | `0x33d7f4` | **INT_LESS** | `(unique, 0x2800, 1)` | `(unique, 0x24900, 4), (const, 0x2600, 4)` | Unsigned integer less-than (<) |
| 82 | `0x33d7f4` | **CBRANCH** | `` | `(ram, 0x33d88c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 83 | `0x33d7f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x500, 4)` | Integer equality comparison (==) |
| 84 | `0x33d7fc` | **CBRANCH** | `` | `(ram, 0x33d92c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x33d800` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x600, 4)` | Integer equality comparison (==) |
| 86 | `0x33d804` | **CBRANCH** | `` | `(ram, 0x33d974, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x33d80c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x2500, 4)` | Integer equality comparison (==) |
| 88 | `0x33d810` | **CBRANCH** | `` | `(ram, 0x33dafc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x33d814` | **INT_ADD** | `(unique, 0x10000643, 8)` | `(unique, 0x1000063b, 8), (const, 0xc, 8)` | Integer addition |
| 90 | `0x33d814` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x33d814` | **CAST** | `(unique, 0x1000063b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x33d814` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000643, 8)` | Type cast without changing bit representation |
| 93 | `0x33d818` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 94 | `0x33d81c` | **CBRANCH** | `` | `(ram, 0x33db34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x33d820` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 96 | `0x33d824` | **CBRANCH** | `` | `(ram, 0x33daec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x33d828` | **INT_ADD** | `(unique, 0x100006d4, 8)` | `(unique, 0x100006cc, 8), (const, 0x10, 8)` | Integer addition |
| 98 | `0x33d828` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x33d828` | **CAST** | `(unique, 0x100006cc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 100 | `0x33d828` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100006d4, 8)` | Type cast without changing bit representation |
| 101 | `0x33d82c` | **INT_ADD** | `(unique, 0x100006e4, 8)` | `(unique, 0x100006dc, 8), (const, 0x20, 8)` | Integer addition |
| 102 | `0x33d82c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x33d82c` | **CAST** | `(unique, 0x100006dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 104 | `0x33d82c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100006e4, 8)` | Type cast without changing bit representation |
| 105 | `0x33d830` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x33d834` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 107 | `0x33d838` | **CBRANCH** | `` | `(ram, 0x33dde0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 108 | `0x33d83c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x33d840` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 110 | `0x33d844` | **CBRANCH** | `` | `(ram, 0x33dde0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 111 | `0x33d848` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 112 | `0x33d854` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x10000186, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x33d854` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x33d854` | **INT_ADD** | `(unique, 0x10000186, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Integer addition |
| 115 | `0x33d858` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x33d858` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 117 | `0x33d85c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x1000017e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x33d85c` | **INT_ADD** | `(unique, 0x1000017e, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Integer addition |
| 119 | `0x33d860` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer addition |
| 120 | `0x33d864` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x400, 8)` | Integer inequality comparison (!=) |
| 121 | `0x33d868` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x33d868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 123 | `0x33d86c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x33d86c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 125 | `0x33d870` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x33d870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 127 | `0x33d874` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x33d874` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 129 | `0x33d878` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x33d878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 131 | `0x33d87c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 132 | `0x33d880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 133 | `0x33d884` | **CBRANCH** | `` | `(ram, 0x33d854, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x33d890` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x2600, 4)` | Integer inequality comparison (!=) |
| 135 | `0x33d894` | **CBRANCH** | `` | `(ram, 0x33d9f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x33d89c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x4500, 4)` | Integer inequality comparison (!=) |
| 137 | `0x33d8a0` | **CBRANCH** | `` | `(ram, 0x33da6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x33d8a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 4), (const, 0x4600, 4)` | Integer inequality comparison (!=) |
| 139 | `0x33d8ac` | **CBRANCH** | `` | `(ram, 0x33dafc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x33d8b0` | **INT_ADD** | `(unique, 0x10000272, 8)` | `(unique, 0x1000026a, 8), (const, 0xc, 8)` | Integer addition |
| 141 | `0x33d8b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x33d8b0` | **CAST** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 143 | `0x33d8b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000272, 8)` | Type cast without changing bit representation |
| 144 | `0x33d8b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 145 | `0x33d8b8` | **CBRANCH** | `` | `(ram, 0x33d8cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x33d8bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 147 | `0x33d8c0` | **CBRANCH** | `` | `(ram, 0x33dc24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x33d8c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 149 | `0x33d8c8` | **CBRANCH** | `` | `(ram, 0x33daec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x33d8cc` | **INT_ADD** | `(unique, 0x100002fa, 8)` | `(unique, 0x100002f2, 8), (const, 0x10, 8)` | Integer addition |
| 151 | `0x33d8cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x33d8cc` | **CAST** | `(unique, 0x100002f2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 153 | `0x33d8cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002fa, 8)` | Type cast without changing bit representation |
| 154 | `0x33d8d0` | **INT_ADD** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000302, 8), (const, 0x20, 8)` | Integer addition |
| 155 | `0x33d8d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x33d8d0` | **CAST** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 157 | `0x33d8d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000030a, 8)` | Type cast without changing bit representation |
| 158 | `0x33d8d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x33d8d8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 160 | `0x33d8dc` | **CBRANCH** | `` | `(ram, 0x33dcb0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 161 | `0x33d8e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x33d8e4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 163 | `0x33d8e8` | **CBRANCH** | `` | `(ram, 0x33dcb0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 164 | `0x33d8ec` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 165 | `0x33d8f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x33d8f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x33d8f8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x33d8f8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x33d8fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 170 | `0x33d900` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer addition |
| 171 | `0x33d904` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x30, 8)` | Integer inequality comparison (!=) |
| 172 | `0x33d908` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x33d908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 174 | `0x33d90c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x33d90c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 176 | `0x33d910` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 177 | `0x33d914` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x33d914` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 179 | `0x33d918` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x33d918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 181 | `0x33d91c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x33d91c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 183 | `0x33d920` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x33d924` | **CBRANCH** | `` | `(ram, 0x33d8f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x33d92c` | **INT_ADD** | `(unique, 0x10000593, 8)` | `(unique, 0x1000058b, 8), (const, 0x1c, 8)` | Integer addition |
| 186 | `0x33d92c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x33d92c` | **CAST** | `(unique, 0x1000058b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 188 | `0x33d92c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000593, 8)` | Type cast without changing bit representation |
| 189 | `0x33d934` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 190 | `0x33d934` | **CBRANCH** | `` | `(ram, 0x33db14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 191 | `0x33d938` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 192 | `0x33d93c` | **INT_ADD** | `(unique, 0x100005a3, 8)` | `(unique, 0x1000059b, 8), (const, 0x18, 8)` | Integer addition |
| 193 | `0x33d93c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x33d93c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 195 | `0x33d93c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x33d93c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x33d93c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x33d93c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x33d93c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x33d93c` | **CAST** | `(unique, 0x1000059b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 201 | `0x33d93c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005a3, 8)` | Type cast without changing bit representation |
| 202 | `0x33d948` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 203 | `0x33d94c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 204 | `0x33d94c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x33d94c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x33d950` | **INT_ADD** | `(unique, 0x100005b3, 8)` | `(unique, 0x100005ab, 8), (const, 0x10, 8)` | Integer addition |
| 207 | `0x33d950` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 208 | `0x33d950` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 209 | `0x33d950` | **CAST** | `(unique, 0x100005ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 210 | `0x33d950` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005b3, 8)` | Type cast without changing bit representation |
| 211 | `0x33d954` | **INT_ADD** | `(unique, 0x100005c3, 8)` | `(unique, 0x100005bb, 8), (const, 0x1c, 8)` | Integer addition |
| 212 | `0x33d954` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 213 | `0x33d954` | **CAST** | `(unique, 0x100005bb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 214 | `0x33d954` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005c3, 8)` | Type cast without changing bit representation |
| 215 | `0x33d958` | **INT_ADD** | `(unique, 0x100005d3, 8)` | `(unique, 0x100005cb, 8), (const, 0x24, 8)` | Integer addition |
| 216 | `0x33d958` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 217 | `0x33d958` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 218 | `0x33d958` | **CAST** | `(unique, 0x100005cb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 219 | `0x33d958` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005d3, 8)` | Type cast without changing bit representation |
| 220 | `0x33d95c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 221 | `0x33d960` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x33d968` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x33d96c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 224 | `0x33d96c` | **CBRANCH** | `` | `(ram, 0x33d93c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 225 | `0x33d974` | **INT_ADD** | `(unique, 0x100005e3, 8)` | `(unique, 0x100005db, 8), (const, 0x1c, 8)` | Integer addition |
| 226 | `0x33d974` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x33d974` | **CAST** | `(unique, 0x100005db, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 228 | `0x33d974` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005e3, 8)` | Type cast without changing bit representation |
| 229 | `0x33d97c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 230 | `0x33d97c` | **CBRANCH** | `` | `(ram, 0x33db14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 231 | `0x33d980` | **INT_ADD** | `(unique, 0x100005f3, 8)` | `(unique, 0x100005eb, 8), (const, 0x18, 8)` | Integer addition |
| 232 | `0x33d980` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x33d980` | **CAST** | `(unique, 0x100005eb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 234 | `0x33d980` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005f3, 8)` | Type cast without changing bit representation |
| 235 | `0x33d984` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 236 | `0x33d98c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x33d98c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x33d98c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x33d98c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x33d98c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x33d990` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 242 | `0x33d990` | **CBRANCH** | `` | `(ram, 0x33d9d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 243 | `0x33d994` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 244 | `0x33d998` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x33d99c` | **COPY** | `(unique, 0x100001c2, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 246 | `0x33d9a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (const, 0xff, 1)` | Store value to memory address |
| 247 | `0x33d9a0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x33d9a0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100001c2, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x33d9a0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x33d9a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 251 | `0x33d9a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 252 | `0x33d9ac` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x33d9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 254 | `0x33d9b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x33d9b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 256 | `0x33d9b4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x33d9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 258 | `0x33d9b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x33d9b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 260 | `0x33d9bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x33d9c0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x33d9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 263 | `0x33d9c4` | **INT_ADD** | `(unique, 0x10000603, 8)` | `(unique, 0x100005fb, 8), (const, 0x18, 8)` | Integer addition |
| 264 | `0x33d9c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 265 | `0x33d9c4` | **CAST** | `(unique, 0x100005fb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 266 | `0x33d9c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000603, 8)` | Type cast without changing bit representation |
| 267 | `0x33d9c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x33d9d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 269 | `0x33d9d0` | **CBRANCH** | `` | `(ram, 0x33d9a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 270 | `0x33d9d4` | **INT_ADD** | `(unique, 0x10000613, 8)` | `(unique, 0x1000060b, 8), (const, 0x1c, 8)` | Integer addition |
| 271 | `0x33d9d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x33d9d4` | **CAST** | `(unique, 0x1000060b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 273 | `0x33d9d4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000613, 8)` | Type cast without changing bit representation |
| 274 | `0x33d9d8` | **INT_ADD** | `(unique, 0x10000623, 8)` | `(unique, 0x1000061b, 8), (const, 0x10, 8)` | Integer addition |
| 275 | `0x33d9d8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x33d9d8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 277 | `0x33d9d8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x33d9d8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x33d9d8` | **CAST** | `(unique, 0x1000061b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 280 | `0x33d9d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000623, 8)` | Type cast without changing bit representation |
| 281 | `0x33d9dc` | **INT_ADD** | `(unique, 0x10000633, 8)` | `(unique, 0x1000062b, 8), (const, 0x24, 8)` | Integer addition |
| 282 | `0x33d9dc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 283 | `0x33d9dc` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 284 | `0x33d9dc` | **CAST** | `(unique, 0x1000062b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 285 | `0x33d9dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000633, 8)` | Type cast without changing bit representation |
| 286 | `0x33d9e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 287 | `0x33d9e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x33d9ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x33d9f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 290 | `0x33d9f0` | **CBRANCH** | `` | `(ram, 0x33d98c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 291 | `0x33d9f8` | **INT_ADD** | `(unique, 0x1000048b, 8)` | `(unique, 0x10000483, 8), (const, 0xc, 8)` | Integer addition |
| 292 | `0x33d9f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 293 | `0x33d9f8` | **CAST** | `(unique, 0x10000483, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 294 | `0x33d9f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000048b, 8)` | Type cast without changing bit representation |
| 295 | `0x33d9fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 296 | `0x33da00` | **CBRANCH** | `` | `(ram, 0x33db98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 297 | `0x33da04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 298 | `0x33da08` | **CBRANCH** | `` | `(ram, 0x33daec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 299 | `0x33da0c` | **INT_ADD** | `(unique, 0x10000513, 8)` | `(unique, 0x1000050b, 8), (const, 0x10, 8)` | Integer addition |
| 300 | `0x33da0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 301 | `0x33da0c` | **CAST** | `(unique, 0x1000050b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 302 | `0x33da0c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000513, 8)` | Type cast without changing bit representation |
| 303 | `0x33da10` | **INT_ADD** | `(unique, 0x10000523, 8)` | `(unique, 0x1000051b, 8), (const, 0x20, 8)` | Integer addition |
| 304 | `0x33da10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 305 | `0x33da10` | **CAST** | `(unique, 0x1000051b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 306 | `0x33da10` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000523, 8)` | Type cast without changing bit representation |
| 307 | `0x33da14` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x300, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x33da18` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 309 | `0x33da1c` | **CBRANCH** | `` | `(ram, 0x33df34, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 310 | `0x33da20` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x33da24` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 312 | `0x33da28` | **CBRANCH** | `` | `(ram, 0x33df34, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 313 | `0x33da2c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 314 | `0x33da30` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x33da38` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x33da38` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x33da38` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x33da3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 319 | `0x33da40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Integer addition |
| 320 | `0x33da44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x300, 8)` | Integer inequality comparison (!=) |
| 321 | `0x33da48` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x33da48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 323 | `0x33da4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x33da4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 325 | `0x33da50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 326 | `0x33da54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x33da54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 328 | `0x33da58` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x33da58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 330 | `0x33da5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x33da5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 332 | `0x33da60` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x33da64` | **CBRANCH** | `` | `(ram, 0x33da38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 334 | `0x33da6c` | **INT_ADD** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000372, 8), (const, 0xc, 8)` | Integer addition |
| 335 | `0x33da6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 336 | `0x33da6c` | **CAST** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 337 | `0x33da6c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000037a, 8)` | Type cast without changing bit representation |
| 338 | `0x33da70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 339 | `0x33da74` | **CBRANCH** | `` | `(ram, 0x33da88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 340 | `0x33da78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 341 | `0x33da7c` | **CBRANCH** | `` | `(ram, 0x33dd18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 342 | `0x33da80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 343 | `0x33da84` | **CBRANCH** | `` | `(ram, 0x33daec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 344 | `0x33da88` | **INT_ADD** | `(unique, 0x1000040b, 8)` | `(unique, 0x10000403, 8), (const, 0x10, 8)` | Integer addition |
| 345 | `0x33da88` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 346 | `0x33da88` | **CAST** | `(unique, 0x10000403, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 347 | `0x33da88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000040b, 8)` | Type cast without changing bit representation |
| 348 | `0x33da8c` | **INT_ADD** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000413, 8), (const, 0x20, 8)` | Integer addition |
| 349 | `0x33da8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 350 | `0x33da8c` | **CAST** | `(unique, 0x10000413, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 351 | `0x33da8c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000041b, 8)` | Type cast without changing bit representation |
| 352 | `0x33da90` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x33da94` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 354 | `0x33da98` | **CBRANCH** | `` | `(ram, 0x33dd7c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 355 | `0x33da9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x33daa0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 357 | `0x33daa4` | **CBRANCH** | `` | `(ram, 0x33dd7c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 358 | `0x33daa8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 359 | `0x33dab4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x10000196, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x33dab4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x33dab4` | **INT_ADD** | `(unique, 0x10000196, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer addition |
| 362 | `0x33dab8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x33dab8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 364 | `0x33dabc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x1000018e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x33dabc` | **INT_ADD** | `(unique, 0x1000018e, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer addition |
| 366 | `0x33dac0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 367 | `0x33dac4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 368 | `0x33dac8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x33dac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 370 | `0x33dacc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x33dacc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 372 | `0x33dad0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x33dad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 374 | `0x33dad4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x33dad4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 376 | `0x33dad8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x33dad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 378 | `0x33dadc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 379 | `0x33dae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 380 | `0x33dae4` | **CBRANCH** | `` | `(ram, 0x33dab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 381 | `0x33daf0` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x80000008, 4)` | Direct copy/assignment of a value |
| 382 | `0x33daf8` | **BRANCH** | `` | `(ram, 0x33db04, 1)` | Unconditional jump to target address |
| 383 | `0x33db00` | **COPY** | `(unique, 0x22f00, 4)` | `(const, 0x8000000d, 4)` | Direct copy/assignment of a value |
| 384 | `0x33db04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (register, 0x4000, 4)` | Direct function call |
| 385 | `0x33db04` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x53700, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x33db04` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x33db04` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 388 | `0x33db0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x33db10` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 390 | `0x33db10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x33db10` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4000, 4), (const, 0x12de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x33db14` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c4, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 393 | `0x33db14` | **CBRANCH** | `` | `(ram, 0x33db20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 394 | `0x33db14` | **INT_RIGHT** | `(unique, 0x100000c2, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 395 | `0x33db14` | **INT_AND** | `(unique, 0x100000c4, 2)` | `(unique, 0x100000c2, 2), (const, 0x1, 2)` | Bitwise AND |
| 396 | `0x33db14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x33db14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x33db1c` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4008, 8)` | Direct function call |
| 399 | `0x33db1c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x33db1c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x33db20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 402 | `0x33db20` | **CBRANCH** | `` | `(ram, 0x33db2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 403 | `0x33db20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x33db20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x33db28` | **CALL** | `` | `(ram, 0x32df60, 8), (register, 0x4008, 8)` | Direct function call |
| 406 | `0x33db28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x33db28` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x33db34` | **INT_ADD** | `(unique, 0x10000653, 8)` | `(unique, 0x1000064b, 8), (const, 0x1c, 8)` | Integer addition |
| 409 | `0x33db34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 410 | `0x33db34` | **CAST** | `(unique, 0x1000064b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 411 | `0x33db34` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000653, 8)` | Type cast without changing bit representation |
| 412 | `0x33db3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 413 | `0x33db3c` | **CBRANCH** | `` | `(ram, 0x33db14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 414 | `0x33db40` | **INT_ADD** | `(unique, 0x10000663, 8)` | `(unique, 0x1000065b, 8), (const, 0x10, 8)` | Integer addition |
| 415 | `0x33db40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 416 | `0x33db40` | **CAST** | `(unique, 0x1000065b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 417 | `0x33db40` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000663, 8)` | Type cast without changing bit representation |
| 418 | `0x33db44` | **INT_ADD** | `(unique, 0x10000673, 8)` | `(unique, 0x1000066b, 8), (const, 0x18, 8)` | Integer addition |
| 419 | `0x33db44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 420 | `0x33db44` | **CAST** | `(unique, 0x1000066b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 421 | `0x33db44` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000673, 8)` | Type cast without changing bit representation |
| 422 | `0x33db48` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 423 | `0x33db4c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x33db4c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x33db4c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x33db4c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x33db4c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x33db50` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 429 | `0x33db50` | **CBRANCH** | `` | `(ram, 0x33db78, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 430 | `0x33db54` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 431 | `0x33db58` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x33db58` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 433 | `0x33db58` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000067b, 1)` | Zero-extend integer to a larger bit-width |
| 434 | `0x33db58` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x33db58` | **CAST** | `(unique, 0x1000067b, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 436 | `0x33db5c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 437 | `0x33db5c` | **INT_ADD** | `(unique, 0x1000067c, 8)` | `(register, 0x4040, 8), (unique, 0xda00, 8)` | Integer addition |
| 438 | `0x33db5c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 439 | `0x33db5c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000067c, 8)` | Type cast without changing bit representation |
| 440 | `0x33db60` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 441 | `0x33db60` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x33db60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000684, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 443 | `0x33db60` | **CAST** | `(unique, 0x10000684, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 444 | `0x33db64` | **INT_ADD** | `(unique, 0x10000694, 8)` | `(unique, 0x1000068c, 8), (const, 0x18, 8)` | Integer addition |
| 445 | `0x33db64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 446 | `0x33db64` | **CAST** | `(unique, 0x1000068c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 447 | `0x33db64` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000694, 8)` | Type cast without changing bit representation |
| 448 | `0x33db68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 449 | `0x33db6c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 450 | `0x33db70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4058, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 451 | `0x33db70` | **CBRANCH** | `` | `(ram, 0x33db58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 452 | `0x33db74` | **INT_ADD** | `(unique, 0x100006a4, 8)` | `(unique, 0x1000069c, 8), (const, 0x1c, 8)` | Integer addition |
| 453 | `0x33db74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 454 | `0x33db74` | **CAST** | `(unique, 0x1000069c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 455 | `0x33db74` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006a4, 8)` | Type cast without changing bit representation |
| 456 | `0x33db78` | **INT_ADD** | `(unique, 0x100006b4, 8)` | `(unique, 0x100006ac, 8), (const, 0x10, 8)` | Integer addition |
| 457 | `0x33db78` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 458 | `0x33db78` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 459 | `0x33db78` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x33db78` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x33db78` | **CAST** | `(unique, 0x100006ac, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 462 | `0x33db78` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006b4, 8)` | Type cast without changing bit representation |
| 463 | `0x33db7c` | **INT_ADD** | `(unique, 0x100006c4, 8)` | `(unique, 0x100006bc, 8), (const, 0x24, 8)` | Integer addition |
| 464 | `0x33db7c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 465 | `0x33db7c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 466 | `0x33db7c` | **CAST** | `(unique, 0x100006bc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 467 | `0x33db7c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006c4, 8)` | Type cast without changing bit representation |
| 468 | `0x33db80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 469 | `0x33db88` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x33db8c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x33db90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 472 | `0x33db90` | **CBRANCH** | `` | `(ram, 0x33db4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 473 | `0x33db98` | **INT_ADD** | `(unique, 0x1000049b, 8)` | `(unique, 0x10000493, 8), (const, 0x1c, 8)` | Integer addition |
| 474 | `0x33db98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 475 | `0x33db98` | **CAST** | `(unique, 0x10000493, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 476 | `0x33db98` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000049b, 8)` | Type cast without changing bit representation |
| 477 | `0x33dba0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 478 | `0x33dba0` | **CBRANCH** | `` | `(ram, 0x33db14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 479 | `0x33dba4` | **INT_ADD** | `(unique, 0x100004ab, 8)` | `(unique, 0x100004a3, 8), (const, 0x10, 8)` | Integer addition |
| 480 | `0x33dba4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 481 | `0x33dba4` | **CAST** | `(unique, 0x100004a3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 482 | `0x33dba4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004ab, 8)` | Type cast without changing bit representation |
| 483 | `0x33dba8` | **INT_ADD** | `(unique, 0x100004bb, 8)` | `(unique, 0x100004b3, 8), (const, 0x18, 8)` | Integer addition |
| 484 | `0x33dba8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 485 | `0x33dba8` | **CAST** | `(unique, 0x100004b3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 486 | `0x33dba8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004bb, 8)` | Type cast without changing bit representation |
| 487 | `0x33dbac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 488 | `0x33dbb4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x33dbb4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x33dbb4` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x48f00, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x33dbb4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x33dbb4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x33dbb8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 494 | `0x33dbb8` | **CBRANCH** | `` | `(ram, 0x33dc04, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 495 | `0x33dbbc` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 496 | `0x33dbc0` | **COPY** | `(unique, 0x100001ba, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 497 | `0x33dbc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x33dbc4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 499 | `0x33dbc4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 500 | `0x33dbc4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x33dbc4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100001ba, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x33dbc8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 503 | `0x33dbcc` | **INT_MULT** | `(unique, 0x1000014a, 8)` | `(register, 0x4058, 8), (const, 0x3, 8)` | Integer multiplication |
| 504 | `0x33dbd0` | **INT_ADD** | `(unique, 0x100004c3, 8)` | `(register, 0x4048, 8), (unique, 0x1000014a, 8)` | Integer addition |
| 505 | `0x33dbd0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100004c3, 8)` | Type cast without changing bit representation |
| 506 | `0x33dbd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 507 | `0x33dbd8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 508 | `0x33dbdc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x33dbdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 510 | `0x33dbe0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x33dbe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 512 | `0x33dbe4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x33dbe4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 514 | `0x33dbe8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x33dbe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 516 | `0x33dbec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x33dbec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 518 | `0x33dbf0` | **INT_ADD** | `(unique, 0x100004d3, 8)` | `(unique, 0x100004cb, 8), (const, 0x18, 8)` | Integer addition |
| 519 | `0x33dbf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 520 | `0x33dbf0` | **CAST** | `(unique, 0x100004cb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 521 | `0x33dbf0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004d3, 8)` | Type cast without changing bit representation |
| 522 | `0x33dbf4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x33dbf8` | **SUBPIECE** | `(register, 0x4060, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 524 | `0x33dbfc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4060, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 525 | `0x33dbfc` | **CBRANCH** | `` | `(ram, 0x33dbc4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 526 | `0x33dc00` | **INT_ADD** | `(unique, 0x100004e3, 8)` | `(unique, 0x100004db, 8), (const, 0x1c, 8)` | Integer addition |
| 527 | `0x33dc00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 528 | `0x33dc00` | **CAST** | `(unique, 0x100004db, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 529 | `0x33dc00` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004e3, 8)` | Type cast without changing bit representation |
| 530 | `0x33dc04` | **INT_ADD** | `(unique, 0x100004f3, 8)` | `(unique, 0x100004eb, 8), (const, 0x10, 8)` | Integer addition |
| 531 | `0x33dc04` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 532 | `0x33dc04` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 533 | `0x33dc04` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x33dc04` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x33dc04` | **CAST** | `(unique, 0x100004eb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 536 | `0x33dc04` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100004f3, 8)` | Type cast without changing bit representation |
| 537 | `0x33dc08` | **INT_ADD** | `(unique, 0x10000503, 8)` | `(unique, 0x100004fb, 8), (const, 0x24, 8)` | Integer addition |
| 538 | `0x33dc08` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 539 | `0x33dc08` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 540 | `0x33dc08` | **CAST** | `(unique, 0x100004fb, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 541 | `0x33dc08` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000503, 8)` | Type cast without changing bit representation |
| 542 | `0x33dc0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 543 | `0x33dc14` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x33dc18` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x33dc1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4060, 4)` | Signed integer less-than (<) |
| 546 | `0x33dc1c` | **CBRANCH** | `` | `(ram, 0x33dbb4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 547 | `0x33dc24` | **INT_ADD** | `(unique, 0x10000282, 8)` | `(unique, 0x1000027a, 8), (const, 0x1c, 8)` | Integer addition |
| 548 | `0x33dc24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 549 | `0x33dc24` | **CAST** | `(unique, 0x1000027a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 550 | `0x33dc24` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000282, 8)` | Type cast without changing bit representation |
| 551 | `0x33dc2c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 552 | `0x33dc2c` | **CBRANCH** | `` | `(ram, 0x33db14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 553 | `0x33dc30` | **INT_ADD** | `(unique, 0x10000292, 8)` | `(unique, 0x1000028a, 8), (const, 0x10, 8)` | Integer addition |
| 554 | `0x33dc30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 555 | `0x33dc30` | **CAST** | `(unique, 0x1000028a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 556 | `0x33dc30` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000292, 8)` | Type cast without changing bit representation |
| 557 | `0x33dc34` | **INT_ADD** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000029a, 8), (const, 0x18, 8)` | Integer addition |
| 558 | `0x33dc34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 559 | `0x33dc34` | **CAST** | `(unique, 0x1000029a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 560 | `0x33dc34` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002a2, 8)` | Type cast without changing bit representation |
| 561 | `0x33dc38` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 562 | `0x33dc40` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x33dc40` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x33dc40` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x48f00, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x33dc40` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x33dc40` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x33dc44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 568 | `0x33dc44` | **CBRANCH** | `` | `(ram, 0x33dc90, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 569 | `0x33dc48` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 570 | `0x33dc4c` | **COPY** | `(unique, 0x100001b2, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 571 | `0x33dc50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x33dc50` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 573 | `0x33dc50` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 574 | `0x33dc50` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x33dc50` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100001b2, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x33dc54` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 577 | `0x33dc58` | **INT_MULT** | `(unique, 0x10000152, 8)` | `(register, 0x4058, 8), (const, 0x3, 8)` | Integer multiplication |
| 578 | `0x33dc5c` | **INT_ADD** | `(unique, 0x100002aa, 8)` | `(register, 0x4048, 8), (unique, 0x10000152, 8)` | Integer addition |
| 579 | `0x33dc5c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002aa, 8)` | Type cast without changing bit representation |
| 580 | `0x33dc60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 581 | `0x33dc64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 582 | `0x33dc68` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x33dc68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 584 | `0x33dc6c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x33dc6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 586 | `0x33dc70` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 587 | `0x33dc70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 588 | `0x33dc74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x33dc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 590 | `0x33dc78` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x33dc78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 592 | `0x33dc7c` | **INT_ADD** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002b2, 8), (const, 0x18, 8)` | Integer addition |
| 593 | `0x33dc7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 594 | `0x33dc7c` | **CAST** | `(unique, 0x100002b2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 595 | `0x33dc7c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002ba, 8)` | Type cast without changing bit representation |
| 596 | `0x33dc80` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x33dc84` | **SUBPIECE** | `(register, 0x4060, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 598 | `0x33dc88` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4060, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 599 | `0x33dc88` | **CBRANCH** | `` | `(ram, 0x33dc50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 600 | `0x33dc8c` | **INT_ADD** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002c2, 8), (const, 0x1c, 8)` | Integer addition |
| 601 | `0x33dc8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 602 | `0x33dc8c` | **CAST** | `(unique, 0x100002c2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 603 | `0x33dc8c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002ca, 8)` | Type cast without changing bit representation |
| 604 | `0x33dc90` | **INT_ADD** | `(unique, 0x100002da, 8)` | `(unique, 0x100002d2, 8), (const, 0x10, 8)` | Integer addition |
| 605 | `0x33dc90` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 606 | `0x33dc90` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 607 | `0x33dc90` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x33dc90` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x33dc90` | **CAST** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 610 | `0x33dc90` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002da, 8)` | Type cast without changing bit representation |
| 611 | `0x33dc94` | **INT_ADD** | `(unique, 0x100002ea, 8)` | `(unique, 0x100002e2, 8), (const, 0x24, 8)` | Integer addition |
| 612 | `0x33dc94` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 613 | `0x33dc94` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 614 | `0x33dc94` | **CAST** | `(unique, 0x100002e2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 615 | `0x33dc94` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002ea, 8)` | Type cast without changing bit representation |
| 616 | `0x33dc98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 617 | `0x33dca0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 618 | `0x33dca4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 619 | `0x33dca8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4060, 4)` | Signed integer less-than (<) |
| 620 | `0x33dca8` | **CBRANCH** | `` | `(ram, 0x33dc40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 621 | `0x33dcb0` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 622 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 623 | `0x33dcb0` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 624 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x33dcb0` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 626 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x33dcb0` | **LOAD** | `(register, 0x5001, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 628 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x33dcb0` | **LOAD** | `(register, 0x5021, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 630 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 631 | `0x33dcb0` | **LOAD** | `(register, 0x5041, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 632 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x33dcb0` | **LOAD** | `(register, 0x5002, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 634 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x33dcb0` | **LOAD** | `(register, 0x5022, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 636 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x33dcb0` | **LOAD** | `(register, 0x5042, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 638 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 639 | `0x33dcb0` | **LOAD** | `(register, 0x5003, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 640 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 641 | `0x33dcb0` | **LOAD** | `(register, 0x5023, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 642 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x33dcb0` | **LOAD** | `(register, 0x5043, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 644 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x33dcb0` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 646 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 647 | `0x33dcb0` | **LOAD** | `(register, 0x5024, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 648 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x33dcb0` | **LOAD** | `(register, 0x5044, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 650 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x33dcb0` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 652 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 653 | `0x33dcb0` | **LOAD** | `(register, 0x5025, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 654 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 655 | `0x33dcb0` | **LOAD** | `(register, 0x5045, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 656 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 657 | `0x33dcb0` | **LOAD** | `(register, 0x5006, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 658 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x33dcb0` | **LOAD** | `(register, 0x5026, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 660 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x33dcb0` | **LOAD** | `(register, 0x5046, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 662 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 663 | `0x33dcb0` | **LOAD** | `(register, 0x5007, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 664 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 665 | `0x33dcb0` | **LOAD** | `(register, 0x5027, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 666 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x33dcb0` | **LOAD** | `(register, 0x5047, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 668 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x33dcb0` | **LOAD** | `(register, 0x5008, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 670 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 671 | `0x33dcb0` | **LOAD** | `(register, 0x5028, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 672 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 673 | `0x33dcb0` | **LOAD** | `(register, 0x5048, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 674 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x33dcb0` | **LOAD** | `(register, 0x5009, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 676 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x33dcb0` | **LOAD** | `(register, 0x5029, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 678 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x33dcb0` | **LOAD** | `(register, 0x5049, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 680 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 681 | `0x33dcb0` | **LOAD** | `(register, 0x500a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 682 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 683 | `0x33dcb0` | **LOAD** | `(register, 0x502a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 684 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x33dcb0` | **LOAD** | `(register, 0x504a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 686 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 687 | `0x33dcb0` | **LOAD** | `(register, 0x500b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 688 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x33dcb0` | **LOAD** | `(register, 0x502b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 690 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x33dcb0` | **LOAD** | `(register, 0x504b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 692 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 693 | `0x33dcb0` | **LOAD** | `(register, 0x500c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 694 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x33dcb0` | **LOAD** | `(register, 0x502c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 696 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x33dcb0` | **LOAD** | `(register, 0x504c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 698 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 699 | `0x33dcb0` | **LOAD** | `(register, 0x500d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 700 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 701 | `0x33dcb0` | **LOAD** | `(register, 0x502d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 702 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 703 | `0x33dcb0` | **LOAD** | `(register, 0x504d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 704 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 705 | `0x33dcb0` | **LOAD** | `(register, 0x500e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 706 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x33dcb0` | **LOAD** | `(register, 0x502e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 708 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x33dcb0` | **LOAD** | `(register, 0x504e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 710 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 711 | `0x33dcb0` | **LOAD** | `(register, 0x500f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 712 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x33dcb0` | **LOAD** | `(register, 0x502f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 714 | `0x33dcb0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4040, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 715 | `0x33dcb0` | **LOAD** | `(register, 0x504f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 716 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5000, 1)` | Store value to memory address |
| 717 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5020, 1)` | Store value to memory address |
| 719 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5040, 1)` | Store value to memory address |
| 721 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 722 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 723 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1)` | Store value to memory address |
| 725 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5021, 1)` | Store value to memory address |
| 727 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 728 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1)` | Store value to memory address |
| 729 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 731 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 732 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1)` | Store value to memory address |
| 733 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5022, 1)` | Store value to memory address |
| 735 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 736 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1)` | Store value to memory address |
| 737 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 739 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 740 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1)` | Store value to memory address |
| 741 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 742 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5023, 1)` | Store value to memory address |
| 743 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 744 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1)` | Store value to memory address |
| 745 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 746 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 747 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 748 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1)` | Store value to memory address |
| 749 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 750 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5024, 1)` | Store value to memory address |
| 751 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 752 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1)` | Store value to memory address |
| 753 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 754 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 755 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 756 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1)` | Store value to memory address |
| 757 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 758 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5025, 1)` | Store value to memory address |
| 759 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 760 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1)` | Store value to memory address |
| 761 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 762 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 763 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 764 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1)` | Store value to memory address |
| 765 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 766 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5026, 1)` | Store value to memory address |
| 767 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 768 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1)` | Store value to memory address |
| 769 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 770 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 771 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 772 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1)` | Store value to memory address |
| 773 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 774 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5027, 1)` | Store value to memory address |
| 775 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 776 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1)` | Store value to memory address |
| 777 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 778 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 779 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 780 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5008, 1)` | Store value to memory address |
| 781 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 782 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5028, 1)` | Store value to memory address |
| 783 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 784 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 1)` | Store value to memory address |
| 785 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 786 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 787 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 788 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1)` | Store value to memory address |
| 789 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 790 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5029, 1)` | Store value to memory address |
| 791 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 792 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5049, 1)` | Store value to memory address |
| 793 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 794 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 795 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 796 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1)` | Store value to memory address |
| 797 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 798 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502a, 1)` | Store value to memory address |
| 799 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 800 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504a, 1)` | Store value to memory address |
| 801 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 802 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 803 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 804 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1)` | Store value to memory address |
| 805 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 806 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502b, 1)` | Store value to memory address |
| 807 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 808 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504b, 1)` | Store value to memory address |
| 809 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 810 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 811 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 812 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500c, 1)` | Store value to memory address |
| 813 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 814 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502c, 1)` | Store value to memory address |
| 815 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 816 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 1)` | Store value to memory address |
| 817 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 818 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 819 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 820 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1)` | Store value to memory address |
| 821 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 822 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502d, 1)` | Store value to memory address |
| 823 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 824 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504d, 1)` | Store value to memory address |
| 825 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 826 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 827 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 828 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1)` | Store value to memory address |
| 829 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 830 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502e, 1)` | Store value to memory address |
| 831 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 832 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504e, 1)` | Store value to memory address |
| 833 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 834 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 835 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 836 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1)` | Store value to memory address |
| 837 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 838 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502f, 1)` | Store value to memory address |
| 839 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 840 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504f, 1)` | Store value to memory address |
| 841 | `0x33dcb8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 842 | `0x33dcb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 843 | `0x33dcbc` | **INT_ADD** | `(unique, 0x1000031a, 8)` | `(unique, 0x10000312, 8), (const, 0x1c, 8)` | Integer addition |
| 844 | `0x33dcbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 845 | `0x33dcbc` | **CAST** | `(unique, 0x10000312, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 846 | `0x33dcbc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000031a, 8)` | Type cast without changing bit representation |
| 847 | `0x33dcc4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 848 | `0x33dcc4` | **CBRANCH** | `` | `(ram, 0x33db14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 849 | `0x33dcc8` | **INT_ADD** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000322, 8), (const, 0x18, 8)` | Integer addition |
| 850 | `0x33dcc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 851 | `0x33dcc8` | **CAST** | `(unique, 0x10000322, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 852 | `0x33dcc8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000032a, 8)` | Type cast without changing bit representation |
| 853 | `0x33dccc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 854 | `0x33dcd0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x33dcd0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x33dcd0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x33dcd0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x33dcd0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x33dcd4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 860 | `0x33dcd4` | **CBRANCH** | `` | `(ram, 0x33dcf8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 861 | `0x33dcd8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 862 | `0x33dcdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 863 | `0x33dcdc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 864 | `0x33dcdc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x33dce0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 866 | `0x33dce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 867 | `0x33dce4` | **INT_ADD** | `(unique, 0x1000033a, 8)` | `(unique, 0x10000332, 8), (const, 0x18, 8)` | Integer addition |
| 868 | `0x33dce4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 869 | `0x33dce4` | **CAST** | `(unique, 0x10000332, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 870 | `0x33dce4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000033a, 8)` | Type cast without changing bit representation |
| 871 | `0x33dce8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 872 | `0x33dcec` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 873 | `0x33dcf0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 874 | `0x33dcf0` | **CBRANCH** | `` | `(ram, 0x33dcdc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 875 | `0x33dcf4` | **INT_ADD** | `(unique, 0x1000034a, 8)` | `(unique, 0x10000342, 8), (const, 0x1c, 8)` | Integer addition |
| 876 | `0x33dcf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 877 | `0x33dcf4` | **CAST** | `(unique, 0x10000342, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 878 | `0x33dcf4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000034a, 8)` | Type cast without changing bit representation |
| 879 | `0x33dcf8` | **INT_ADD** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000352, 8), (const, 0x10, 8)` | Integer addition |
| 880 | `0x33dcf8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 881 | `0x33dcf8` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 882 | `0x33dcf8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x33dcf8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x33dcf8` | **CAST** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 885 | `0x33dcf8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000035a, 8)` | Type cast without changing bit representation |
| 886 | `0x33dcfc` | **INT_ADD** | `(unique, 0x1000036a, 8)` | `(unique, 0x10000362, 8), (const, 0x24, 8)` | Integer addition |
| 887 | `0x33dcfc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 888 | `0x33dcfc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 889 | `0x33dcfc` | **CAST** | `(unique, 0x10000362, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 890 | `0x33dcfc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000036a, 8)` | Type cast without changing bit representation |
| 891 | `0x33dd00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 892 | `0x33dd08` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 893 | `0x33dd0c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 894 | `0x33dd10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 895 | `0x33dd10` | **CBRANCH** | `` | `(ram, 0x33dcd0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 896 | `0x33dd18` | **INT_ADD** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000382, 8), (const, 0x1c, 8)` | Integer addition |
| 897 | `0x33dd18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 898 | `0x33dd18` | **CAST** | `(unique, 0x10000382, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 899 | `0x33dd18` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000038a, 8)` | Type cast without changing bit representation |
| 900 | `0x33dd20` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 901 | `0x33dd20` | **CBRANCH** | `` | `(ram, 0x33db14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 902 | `0x33dd24` | **INT_ADD** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000392, 8), (const, 0x10, 8)` | Integer addition |
| 903 | `0x33dd24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 904 | `0x33dd24` | **CAST** | `(unique, 0x10000392, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 905 | `0x33dd24` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000039a, 8)` | Type cast without changing bit representation |
| 906 | `0x33dd28` | **INT_ADD** | `(unique, 0x100003aa, 8)` | `(unique, 0x100003a2, 8), (const, 0x18, 8)` | Integer addition |
| 907 | `0x33dd28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 908 | `0x33dd28` | **CAST** | `(unique, 0x100003a2, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 909 | `0x33dd28` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003aa, 8)` | Type cast without changing bit representation |
| 910 | `0x33dd2c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 911 | `0x33dd30` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x33dd30` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x33dd30` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x33dd30` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x33dd30` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x33dd34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 917 | `0x33dd34` | **CBRANCH** | `` | `(ram, 0x33dd5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 918 | `0x33dd38` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 919 | `0x33dd3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 920 | `0x33dd3c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 921 | `0x33dd3c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100003b2, 1)` | Zero-extend integer to a larger bit-width |
| 922 | `0x33dd3c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x33dd3c` | **CAST** | `(unique, 0x100003b2, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 924 | `0x33dd40` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 925 | `0x33dd40` | **INT_ADD** | `(unique, 0x100003b3, 8)` | `(register, 0x4040, 8), (unique, 0xda00, 8)` | Integer addition |
| 926 | `0x33dd40` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 927 | `0x33dd40` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003b3, 8)` | Type cast without changing bit representation |
| 928 | `0x33dd44` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 929 | `0x33dd44` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 930 | `0x33dd44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bb, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 931 | `0x33dd44` | **CAST** | `(unique, 0x100003bb, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 932 | `0x33dd48` | **INT_ADD** | `(unique, 0x100003cb, 8)` | `(unique, 0x100003c3, 8), (const, 0x18, 8)` | Integer addition |
| 933 | `0x33dd48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 934 | `0x33dd48` | **CAST** | `(unique, 0x100003c3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 935 | `0x33dd48` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003cb, 8)` | Type cast without changing bit representation |
| 936 | `0x33dd4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 937 | `0x33dd50` | **SUBPIECE** | `(register, 0x4058, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 938 | `0x33dd54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4058, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 939 | `0x33dd54` | **CBRANCH** | `` | `(ram, 0x33dd3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 940 | `0x33dd58` | **INT_ADD** | `(unique, 0x100003db, 8)` | `(unique, 0x100003d3, 8), (const, 0x1c, 8)` | Integer addition |
| 941 | `0x33dd58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 942 | `0x33dd58` | **CAST** | `(unique, 0x100003d3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 943 | `0x33dd58` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003db, 8)` | Type cast without changing bit representation |
| 944 | `0x33dd5c` | **INT_ADD** | `(unique, 0x100003eb, 8)` | `(unique, 0x100003e3, 8), (const, 0x10, 8)` | Integer addition |
| 945 | `0x33dd5c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 946 | `0x33dd5c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 947 | `0x33dd5c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x33dd5c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x33dd5c` | **CAST** | `(unique, 0x100003e3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 950 | `0x33dd5c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003eb, 8)` | Type cast without changing bit representation |
| 951 | `0x33dd60` | **INT_ADD** | `(unique, 0x100003fb, 8)` | `(unique, 0x100003f3, 8), (const, 0x24, 8)` | Integer addition |
| 952 | `0x33dd60` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 953 | `0x33dd60` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 954 | `0x33dd60` | **CAST** | `(unique, 0x100003f3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 955 | `0x33dd60` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003fb, 8)` | Type cast without changing bit representation |
| 956 | `0x33dd64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 957 | `0x33dd6c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 958 | `0x33dd70` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 959 | `0x33dd74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 960 | `0x33dd74` | **CBRANCH** | `` | `(ram, 0x33dd30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 961 | `0x33dd7c` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 962 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 963 | `0x33dd7c` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 964 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 965 | `0x33dd7c` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 966 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 967 | `0x33dd7c` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 968 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 969 | `0x33dd7c` | **LOAD** | `(register, 0x5001, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 970 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 971 | `0x33dd7c` | **LOAD** | `(register, 0x5021, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 972 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 973 | `0x33dd7c` | **LOAD** | `(register, 0x5041, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 974 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 975 | `0x33dd7c` | **LOAD** | `(register, 0x5061, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 976 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 977 | `0x33dd7c` | **LOAD** | `(register, 0x5002, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 978 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 979 | `0x33dd7c` | **LOAD** | `(register, 0x5022, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 980 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 981 | `0x33dd7c` | **LOAD** | `(register, 0x5042, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 982 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 983 | `0x33dd7c` | **LOAD** | `(register, 0x5062, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 984 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 985 | `0x33dd7c` | **LOAD** | `(register, 0x5003, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 986 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 987 | `0x33dd7c` | **LOAD** | `(register, 0x5023, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 988 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 989 | `0x33dd7c` | **LOAD** | `(register, 0x5043, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 990 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 991 | `0x33dd7c` | **LOAD** | `(register, 0x5063, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 992 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 993 | `0x33dd7c` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 994 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 995 | `0x33dd7c` | **LOAD** | `(register, 0x5024, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 996 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 997 | `0x33dd7c` | **LOAD** | `(register, 0x5044, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 998 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 999 | `0x33dd7c` | **LOAD** | `(register, 0x5064, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1000 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1001 | `0x33dd7c` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1002 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1003 | `0x33dd7c` | **LOAD** | `(register, 0x5025, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1004 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1005 | `0x33dd7c` | **LOAD** | `(register, 0x5045, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1006 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1007 | `0x33dd7c` | **LOAD** | `(register, 0x5065, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1008 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1009 | `0x33dd7c` | **LOAD** | `(register, 0x5006, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1010 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1011 | `0x33dd7c` | **LOAD** | `(register, 0x5026, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1012 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1013 | `0x33dd7c` | **LOAD** | `(register, 0x5046, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1014 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1015 | `0x33dd7c` | **LOAD** | `(register, 0x5066, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1016 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1017 | `0x33dd7c` | **LOAD** | `(register, 0x5007, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1018 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1019 | `0x33dd7c` | **LOAD** | `(register, 0x5027, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1020 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1021 | `0x33dd7c` | **LOAD** | `(register, 0x5047, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1022 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1023 | `0x33dd7c` | **LOAD** | `(register, 0x5067, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1024 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1025 | `0x33dd7c` | **LOAD** | `(register, 0x5008, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1026 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1027 | `0x33dd7c` | **LOAD** | `(register, 0x5028, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1028 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1029 | `0x33dd7c` | **LOAD** | `(register, 0x5048, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1030 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1031 | `0x33dd7c` | **LOAD** | `(register, 0x5068, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1032 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1033 | `0x33dd7c` | **LOAD** | `(register, 0x5009, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1034 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1035 | `0x33dd7c` | **LOAD** | `(register, 0x5029, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1036 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1037 | `0x33dd7c` | **LOAD** | `(register, 0x5049, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1038 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1039 | `0x33dd7c` | **LOAD** | `(register, 0x5069, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1040 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1041 | `0x33dd7c` | **LOAD** | `(register, 0x500a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1042 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1043 | `0x33dd7c` | **LOAD** | `(register, 0x502a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1044 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1045 | `0x33dd7c` | **LOAD** | `(register, 0x504a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1046 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1047 | `0x33dd7c` | **LOAD** | `(register, 0x506a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1048 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1049 | `0x33dd7c` | **LOAD** | `(register, 0x500b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1050 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1051 | `0x33dd7c` | **LOAD** | `(register, 0x502b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1052 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1053 | `0x33dd7c` | **LOAD** | `(register, 0x504b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1054 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1055 | `0x33dd7c` | **LOAD** | `(register, 0x506b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1056 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1057 | `0x33dd7c` | **LOAD** | `(register, 0x500c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1058 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1059 | `0x33dd7c` | **LOAD** | `(register, 0x502c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1060 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1061 | `0x33dd7c` | **LOAD** | `(register, 0x504c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1062 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1063 | `0x33dd7c` | **LOAD** | `(register, 0x506c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1064 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1065 | `0x33dd7c` | **LOAD** | `(register, 0x500d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1066 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1067 | `0x33dd7c` | **LOAD** | `(register, 0x502d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1068 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1069 | `0x33dd7c` | **LOAD** | `(register, 0x504d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1070 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1071 | `0x33dd7c` | **LOAD** | `(register, 0x506d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1072 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1073 | `0x33dd7c` | **LOAD** | `(register, 0x500e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1074 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1075 | `0x33dd7c` | **LOAD** | `(register, 0x502e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1076 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1077 | `0x33dd7c` | **LOAD** | `(register, 0x504e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1078 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1079 | `0x33dd7c` | **LOAD** | `(register, 0x506e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1080 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1081 | `0x33dd7c` | **LOAD** | `(register, 0x500f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1082 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1083 | `0x33dd7c` | **LOAD** | `(register, 0x502f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1084 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1085 | `0x33dd7c` | **LOAD** | `(register, 0x504f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1086 | `0x33dd7c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1087 | `0x33dd7c` | **LOAD** | `(register, 0x506f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1088 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 1)` | Store value to memory address |
| 1089 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1090 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5020, 1)` | Store value to memory address |
| 1091 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1092 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5040, 1)` | Store value to memory address |
| 1093 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1094 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5060, 1)` | Store value to memory address |
| 1095 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1096 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1)` | Store value to memory address |
| 1097 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1098 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5021, 1)` | Store value to memory address |
| 1099 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1100 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1)` | Store value to memory address |
| 1101 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1102 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5061, 1)` | Store value to memory address |
| 1103 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1104 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1)` | Store value to memory address |
| 1105 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1106 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5022, 1)` | Store value to memory address |
| 1107 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1108 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1)` | Store value to memory address |
| 1109 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1110 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5062, 1)` | Store value to memory address |
| 1111 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1112 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1)` | Store value to memory address |
| 1113 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1114 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5023, 1)` | Store value to memory address |
| 1115 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1116 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1)` | Store value to memory address |
| 1117 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1118 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5063, 1)` | Store value to memory address |
| 1119 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1120 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1)` | Store value to memory address |
| 1121 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1122 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5024, 1)` | Store value to memory address |
| 1123 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1124 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1)` | Store value to memory address |
| 1125 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1126 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5064, 1)` | Store value to memory address |
| 1127 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1128 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1)` | Store value to memory address |
| 1129 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1130 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5025, 1)` | Store value to memory address |
| 1131 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1132 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1)` | Store value to memory address |
| 1133 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1134 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5065, 1)` | Store value to memory address |
| 1135 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1136 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1)` | Store value to memory address |
| 1137 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1138 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5026, 1)` | Store value to memory address |
| 1139 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1140 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1)` | Store value to memory address |
| 1141 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1142 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5066, 1)` | Store value to memory address |
| 1143 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1144 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1)` | Store value to memory address |
| 1145 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1146 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5027, 1)` | Store value to memory address |
| 1147 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1148 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1)` | Store value to memory address |
| 1149 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1150 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5067, 1)` | Store value to memory address |
| 1151 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1152 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5008, 1)` | Store value to memory address |
| 1153 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1154 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5028, 1)` | Store value to memory address |
| 1155 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1156 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 1)` | Store value to memory address |
| 1157 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1158 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5068, 1)` | Store value to memory address |
| 1159 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1160 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1)` | Store value to memory address |
| 1161 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1162 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5029, 1)` | Store value to memory address |
| 1163 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1164 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5049, 1)` | Store value to memory address |
| 1165 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1166 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5069, 1)` | Store value to memory address |
| 1167 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1168 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1)` | Store value to memory address |
| 1169 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1170 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502a, 1)` | Store value to memory address |
| 1171 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1172 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504a, 1)` | Store value to memory address |
| 1173 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1174 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506a, 1)` | Store value to memory address |
| 1175 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1176 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1)` | Store value to memory address |
| 1177 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1178 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502b, 1)` | Store value to memory address |
| 1179 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1180 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504b, 1)` | Store value to memory address |
| 1181 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1182 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506b, 1)` | Store value to memory address |
| 1183 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1184 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500c, 1)` | Store value to memory address |
| 1185 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1186 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502c, 1)` | Store value to memory address |
| 1187 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1188 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 1)` | Store value to memory address |
| 1189 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1190 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506c, 1)` | Store value to memory address |
| 1191 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1192 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1)` | Store value to memory address |
| 1193 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1194 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502d, 1)` | Store value to memory address |
| 1195 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1196 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504d, 1)` | Store value to memory address |
| 1197 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1198 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506d, 1)` | Store value to memory address |
| 1199 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1200 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1)` | Store value to memory address |
| 1201 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1202 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502e, 1)` | Store value to memory address |
| 1203 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1204 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504e, 1)` | Store value to memory address |
| 1205 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1206 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506e, 1)` | Store value to memory address |
| 1207 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1208 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1)` | Store value to memory address |
| 1209 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1210 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502f, 1)` | Store value to memory address |
| 1211 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1212 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504f, 1)` | Store value to memory address |
| 1213 | `0x33dd80` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1214 | `0x33dd80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506f, 1)` | Store value to memory address |
| 1215 | `0x33dd84` | **INT_ADD** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000423, 8), (const, 0x1c, 8)` | Integer addition |
| 1216 | `0x33dd84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1217 | `0x33dd84` | **CAST** | `(unique, 0x10000423, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1218 | `0x33dd84` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000042b, 8)` | Type cast without changing bit representation |
| 1219 | `0x33dd8c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1220 | `0x33dd8c` | **CBRANCH** | `` | `(ram, 0x33db14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1221 | `0x33dd90` | **INT_ADD** | `(unique, 0x1000043b, 8)` | `(unique, 0x10000433, 8), (const, 0x18, 8)` | Integer addition |
| 1222 | `0x33dd90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1223 | `0x33dd90` | **CAST** | `(unique, 0x10000433, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1224 | `0x33dd90` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000043b, 8)` | Type cast without changing bit representation |
| 1225 | `0x33dd94` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1226 | `0x33dd98` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x33dd98` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x33dd98` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x33dd98` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x33dd98` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x33dd9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 1232 | `0x33dd9c` | **CBRANCH** | `` | `(ram, 0x33ddc0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1233 | `0x33dda0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1234 | `0x33dda4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1235 | `0x33dda4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1236 | `0x33dda4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x33dda8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1238 | `0x33dda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 1239 | `0x33ddac` | **INT_ADD** | `(unique, 0x1000044b, 8)` | `(unique, 0x10000443, 8), (const, 0x18, 8)` | Integer addition |
| 1240 | `0x33ddac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1241 | `0x33ddac` | **CAST** | `(unique, 0x10000443, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1242 | `0x33ddac` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000044b, 8)` | Type cast without changing bit representation |
| 1243 | `0x33ddb0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 1244 | `0x33ddb4` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1245 | `0x33ddb8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1246 | `0x33ddb8` | **CBRANCH** | `` | `(ram, 0x33dda4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1247 | `0x33ddbc` | **INT_ADD** | `(unique, 0x1000045b, 8)` | `(unique, 0x10000453, 8), (const, 0x1c, 8)` | Integer addition |
| 1248 | `0x33ddbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1249 | `0x33ddbc` | **CAST** | `(unique, 0x10000453, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1250 | `0x33ddbc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000045b, 8)` | Type cast without changing bit representation |
| 1251 | `0x33ddc0` | **INT_ADD** | `(unique, 0x1000046b, 8)` | `(unique, 0x10000463, 8), (const, 0x10, 8)` | Integer addition |
| 1252 | `0x33ddc0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1253 | `0x33ddc0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1254 | `0x33ddc0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x33ddc0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x33ddc0` | **CAST** | `(unique, 0x10000463, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1257 | `0x33ddc0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000046b, 8)` | Type cast without changing bit representation |
| 1258 | `0x33ddc4` | **INT_ADD** | `(unique, 0x1000047b, 8)` | `(unique, 0x10000473, 8), (const, 0x24, 8)` | Integer addition |
| 1259 | `0x33ddc4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1260 | `0x33ddc4` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1261 | `0x33ddc4` | **CAST** | `(unique, 0x10000473, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1262 | `0x33ddc4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000047b, 8)` | Type cast without changing bit representation |
| 1263 | `0x33ddc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 1264 | `0x33ddd0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1265 | `0x33ddd4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1266 | `0x33ddd8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | Signed integer less-than (<) |
| 1267 | `0x33ddd8` | **CBRANCH** | `` | `(ram, 0x33dd98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1268 | `0x33dde4` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1269 | `0x33dde4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1270 | `0x33dde4` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1271 | `0x33dde4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1272 | `0x33dde4` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1273 | `0x33dde4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1274 | `0x33dde4` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1275 | `0x33dde4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1276 | `0x33dde4` | **LOAD** | `(register, 0x5001, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1277 | `0x33dde4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1278 | `0x33dde4` | **LOAD** | `(register, 0x5021, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1279 | `0x33dde4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1280 | `0x33dde4` | **LOAD** | `(register, 0x5041, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1281 | `0x33dde4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1282 | `0x33dde4` | **LOAD** | `(register, 0x5061, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1283 | `0x33dde4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1284 | `0x33dde4` | **LOAD** | `(register, 0x5002, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |

---

[Next part →](rwOpenGLImageSetRaster_0x33d72c_2.md)