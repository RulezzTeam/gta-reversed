_Part 1 of 3_ | [Next part](NVCompressToDXT_0x42c354_2.md)

---

# Function: `NVCompressToDXT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42c354` |
| **Signature** | `NVHHDDSImage * NVCompressToDXT(NVHHDDSImage * srcImage, NvS32 toFormat, NvS32 bMakeMipmaps)` |
| **Return Type** | `NVHHDDSImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2249 |
| **Body Range** | `0x42c354` .. `0x42e677` |

## Function Metadata

**Comment:**

nv_hhdds.cpp:1176
DWARF DIE: 24ae60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42c354
 * Signature: NVHHDDSImage * NVCompressToDXT(NVHHDDSImage * srcImage, NvS32 toFormat, NvS32 bMakeMipmaps)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (ram, 0x95dc90, 8) | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: NVHHDDSAllocData @ 0x42c14c | (global)
 * CALLEE: ? @ (ram, 0x95dc98, 8) | (global)
 * CALLEE: TexelToColor8888 @ 0x42e678 | (global)
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 * TYPE: NvS8 * | NvS8
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
 * TYPE: /DWARF/nv_hhdds_internal.h/Color8888
pack()
Structure Color8888 {
   0   NvU8   1   red   ""
   1    | /DWARF/nv_hhdds_internal.h/Color8888
pack()
Structure Color8888 {
   0   NvU8   1   red   ""
   1   NvU8   1   green   ""
   2   NvU8   1   blue   ""
   3   NvU8   1   alpha   ""
}
Length: 4 Alignment: 1
 * TYPE: short | short
 * TYPE: undefined1 | undefined1
 * TYPE: ulong | ulong
 * TYPE: NVHHDDSImage * | NVHHDDSImage
 * TYPE: undefined2 | undefined2
 * TYPE: byte[16] | byte[16
 * TYPE: NvS8 *[4] | NvS8 *[4
 * TYPE: typedef NvS32 sdword | typedef NvS32 sdword
 * TYPE: undefined4 | undefined4
 */

/* nv_hhdds.cpp:1176
   DWARF DIE: 24ae60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

NVHHDDSImage * NVCompressToDXT(NVHHDDSImage *srcImage,NvS32 toFormat,NvS32 bMakeMipmaps)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined1 uVar6;
  byte bVar7;
  undefined1 uVar8;
  uint uVar9;
  short sVar10;
  bool bVar11;
  bool bVar12;
  Color8888 CVar13;
  Color8888 CVar14;
  uint uVar15;
  uint uVar16;
  Color8888 CVar17;
  Color8888 CVar18;
  NVHHDDSImage *image;
  NvS8 *pNVar19;
  uint uVar20;
  long lVar21;
  ushort uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  long lVar27;
  long lVar28;
  NvS8 *pNVar29;
  ushort uVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  uint uVar34;
  byte bVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  ulong uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  undefined4 uVar44;
  ulong uVar45;
  long lVar46;
  uint uVar47;
  ushort *puVar48;
  ulong uVar49;
  uint uVar50;
  uint uVar51;
  ushort *puVar52;
  ushort *puVar53;
  ushort uVar54;
  ulong uVar55;
  NvS8 *pNVar56;
  int iVar57;
  byte *pbVar58;
  undefined1[16] local_190;
  undefined8 uStack_188;
  ulong local_170;
  NvS8 *local_158;
  NvS8 *local_130;
  NvS8 *local_120;
  ulong local_108;
  ulong local_100;
  ulong local_f8;
  long local_d8;
  undefined1[16] local_d0;
  undefined8 uStack_c8;
  ushort local_c0;
  ushort local_be;
  ushort local_bc;
  ushort local_ba;
  ushort local_b8;
  ushort local_b6;
  ushort local_b4;
  ushort local_b2;
  ushort local_b0 [16];
  byte local_90 [16];
  NvS8 *local_80 [4];
  
                    /* Unresolved local var: void *[4] p@[DW_OP_fbreg: -112]
                       Unresolved local var: NvU8[4][4] dxAlpha@[DW_OP_fbreg: -128]
                       Unresolved local var: NvU16[4][4] l@[DW_OP_fbreg: -160]
                       Unresolved local var: GLboolean bFirst@[???]
                       Unresolved local var: GLboolean bHasAlpha@[???]
                       Unresolved local var: NvU32 flip@[???]
                       Unresolved local var: NvU32 idx@[???]
                       Unresolved local var: NvU16 lmax@[???]
                       Unresolved local var: NvU16 lmin@[???]
                       Unresolved local var: NvU8 ymax@[???]
                       Unresolved local var: NvU8 xmax@[???]
                       Unresolved local var: NvU8 ymin@[???]
                       Unresolved local var: NvU8 xmin@[???]
                       Unresolved local var: NvU32 uMipLevel@[???]
                       Unresolved local var: NvS32 w@[???]
                       Unresolved local var: NvS32 h@[???]
                       Unresolved local var: NvU32 level@[???]
                       Unresolved local var: NvS32 i@[???]
                       Unresolved local var: void * srcdata@[???]
                       Unresolved local var: NvS32 y@[???]
                       Unresolved local var: NvS32 x@[???]
                       Unresolved local var: NvU8 cy@[???]
                       Unresolved local var: NvU8 cx@[???]
                       Unresolved local var: void * texel@[???]
                       Unresolved local var: NvU32 code@[???]
                       Unresolved local var: NVHHDDSImage * dstImage@[???]
                       Unresolved local var: NvU16[3] lcut@[???]
                       Unresolved local var: Color8888 cmin@[???]
                       Unresolved local var: Color8888 cmax@[???]
                       Unresolved local var: Color8888 rgba@[???]
                       Unresolved local var: NvU16[2] c@[???]
                       Unresolved local var: NvU16 t@[???] */
  if (srcImage != (NVHHDDSImage *)0x0) {
    if (srcImage->cubemap == 0) {
      s_srcFormat = srcImage->format;
      s_srcType = srcImage->componentFormat;
                    /* Begin: inline void SetCurrentFormat(NvS32 format, NvS32 type) */
                    /* Begin: inline NVHHDDSImage * NVHHDDSAlloc(void) */
      image = operator_new(0x7b0);
      memset(&image->numMipmaps,0,0x798);
      iVar31 = srcImage->width;
      iVar33 = srcImage->height;
      image->format = toFormat;
      image->width = iVar31;
      image->height = iVar33;
      image->bytesPerPixel = 1;
      image->compressed = 1;
      image->components = 4;
      image->componentFormat = 0x1401;
      if (iVar31 <= iVar33) {
        iVar31 = iVar33;
      }
      if (srcImage->numMipmaps < 2) {
        if ((bMakeMipmaps == 0) || (iVar31 == 0)) {
          image->numMipmaps = 1;
        }
        else {
          iVar33 = 0;
          image->numMipmaps = 0;
          do {
            iVar31 = iVar31 >> 1;
            iVar33 = iVar33 + 1;
          } while (iVar31 != 0);
          image->numMipmaps = iVar33;
        }
      }
      else {
        image->numMipmaps = srcImage->numMipmaps;
      }
      local_130 = srcImage->data[0];
      if (local_130 != (NvS8 *)0x0) {
        NVHHDDSAllocData(image);
        if (image->dataBlock != (void *)0x0) {
          uVar51 = 0;
          uVar5 = srcImage->height;
          uStack_188 = 0x7000100050004;
          local_190 = 0x3000200000006;
          uVar9 = srcImage->width;
          do {
            puVar48 = image->data[uVar51];
            (*NVLogDebug)("NVCompressToDXT","processing mip level %d, %dx%d",(ulong)uVar51,
                          (ulong)uVar9,(ulong)uVar5);
            if (0 < (int)uVar5) {
              lVar27 = (long)(int)uVar9;
              uVar45 = 0;
              do {
                    /* Begin: inline void * GetTexelAddress(NvS32 texelindex, void * ptex)
                       Unresolved local var: void * result@[???] */
                lVar28 = uVar45 * lVar27;
                if ((s_srcType - 0x8033U < 2) || (s_srcType == 0x8363)) {
                  local_80[0] = local_130 + lVar28 * 2;
                  goto LAB_0042c64c;
                }
                if (s_srcType != 0x1401) {
                  (*NVLogError)("GetTexelAddress","Unsupported type [0x%x]");
                  local_80[0] = (NvS8 *)0x0;
                  goto LAB_0042c64c;
                }
                switch(s_srcFormat) {
                case 0x1906:
                case 0x1909:
                  local_80[0] = local_130 + lVar28;
                  lVar28 = (uVar45 | 1) * lVar27;
                  goto LAB_0042c698;
                case 0x1907:
                  local_80[0] = local_130 + lVar28 * 3;
                  break;
                case 0x1908:
                  iVar31 = (int)lVar28 << 2;
                  goto LAB_0042c644;
                case 0x190a:
                  iVar31 = (int)lVar28 << 1;
LAB_0042c644:
                  local_80[0] = local_130 + iVar31;
                  break;
                default:
                  (*NVLogError)("GetTexelAddress","Unsupported format/type pair [0x%x 0x%x]",
                                (ulong)(uint)s_srcFormat,0x1401);
                  local_80[0] = (NvS8 *)0x0;
                }
LAB_0042c64c:
                lVar28 = (uVar45 | 1) * lVar27;
                if (s_srcType - 0x8033U < 2) {
LAB_0042c68c:
                  local_80[1] = local_130 + lVar28 * 2;
                }
                else if (s_srcType == 0x1401) {
LAB_0042c698:
                  switch(s_srcFormat) {
                  case 0x1907:
                    lVar28 = lVar28 * 3;
                  case 0x1906:
                  case 0x1909:
                    local_80[1] = local_130 + lVar28;
                    goto LAB_0042c738;
                  case 0x1908:
                    iVar31 = (int)lVar28 << 2;
                    break;
                  case 0x190a:
                    iVar31 = (int)lVar28 << 1;
                    break;
                  default:
                    (*NVLogError)("GetTexelAddress","Unsupported format/type pair [0x%x 0x%x]",
                                  (ulong)(uint)s_srcFormat,0x1401);
                    goto LAB_0042c6f4;
                  }
                  local_80[1] = local_130 + iVar31;
                }
                else {
                  if (s_srcType == 0x8363) goto LAB_0042c68c;
                  (*NVLogError)("GetTexelAddress","Unsupported type [0x%x]");
LAB_0042c6f4:
                  local_80[1] = (NvS8 *)0x0;
                }
LAB_0042c738:
                lVar28 = (uVar45 | 2) * lVar27;
                if (s_srcType - 0x8033U < 2) {
LAB_0042c778:
                  local_80[2] = local_130 + lVar28 * 2;
                  goto LAB_0042c844;
                }
                if (s_srcType != 0x1401) {
                  if (s_srcType == 0x8363) goto LAB_0042c778;
                  (*NVLogError)("GetTexelAddress","Unsupported type [0x%x]");
                  local_80[2] = (NvS8 *)0x0;
                  goto LAB_0042c844;
                }
                switch(s_srcFormat) {
                case 0x1906:
                case 0x1909:
                  local_80[2] = local_130 + lVar28;
                  lVar28 = (uVar45 | 3) * lVar27;
                  goto LAB_0042c890;
                case 0x1907:
                  local_80[2] = local_130 + lVar28 * 3;
                  break;
                case 0x1908:
                  iVar31 = (int)lVar28 << 2;
                  goto LAB_0042c83c;
                case 0x190a:
                  iVar31 = (int)lVar28 << 1;
LAB_0042c83c:
                  local_80[2] = local_130 + iVar31;
                  break;
                default:
                  (*NVLogError)("GetTexelAddress","Unsupported format/type pair [0x%x 0x%x]",
                                (ulong)(uint)s_srcFormat,0x1401);
                  local_80[2] = (NvS8 *)0x0;
                }
LAB_0042c844:
                lVar28 = (uVar45 | 3) * lVar27;
                if (s_srcType - 0x8033U < 2) {
LAB_0042c884:
                  local_80[3] = local_130 + lVar28 * 2;
                }
                else if (s_srcType == 0x1401) {
LAB_0042c890:
                  switch(s_srcFormat) {
                  case 0x1907:
                    lVar28 = lVar28 * 3;
                  case 0x1906:
                  case 0x1909:
                    local_80[3] = local_130 + lVar28;
                    goto LAB_0042c930;
                  case 0x1908:
                    iVar31 = (int)lVar28 << 2;
                    break;
                  case 0x190a:
                    iVar31 = (int)lVar28 << 1;
                    break;
                  default:
                    (*NVLogError)("GetTexelAddress","Unsupported format/type pair [0x%x 0x%x]",
                                  (ulong)(uint)s_srcFormat,0x1401);
                    goto LAB_0042c8ec;
                  }
                  local_80[3] = local_130 + iVar31;
                }
                else {
                  if (s_srcType == 0x8363) goto LAB_0042c884;
                  (*NVLogError)("GetTexelAddress","Unsupported type [0x%x]");
LAB_0042c8ec:
                  local_80[3] = (NvS8 *)0x0;
                }
LAB_0042c930:
                if (0 < (int)uVar9) {
                  iVar1 = 0;
                  iVar33 = 0;
                  iVar31 = 0;
                  do {
                    uVar55 = 0;
                    uVar50 = 0;
                    bVar12 = true;
                    pbVar58 = local_90;
                    puVar52 = local_b0;
                    bVar11 = false;
                    local_108 = 0;
                    local_100 = 0;
                    local_f8 = 0;
                    uVar36 = 0;
                    uVar34 = 0;
                    do {
                      pNVar56 = local_80[uVar55];
                      uVar49 = 0;
                      pNVar29 = pNVar56 + iVar33;
                      iVar32 = iVar1;
                      uVar15 = uVar34;
                      uVar25 = uVar36;
                      do {
                        lVar28 = (long)iVar31;
                        uVar47 = (uint)uVar49;
                        iVar23 = (int)(lVar28 + (int)uVar47);
                        if ((s_srcType - 0x8033U < 2) || (s_srcType == 0x8363)) {
switchD_0042cac0_caseD_190a:
                          pNVar19 = pNVar56 + (long)iVar23 * 2;
                          goto switchD_0042cac0_caseD_1908;
                        }
                        if (s_srcType == 0x1401) {
                          pNVar19 = pNVar29;
                          switch(s_srcFormat) {
                          case 0x1906:
                            pNVar19 = pNVar56 + lVar28 + (int)uVar47;
                            break;
                          case 0x1907:
                            pNVar19 = pNVar56 + iVar32;
                            break;
                          case 0x1908:
                            break;
                          case 0x1909:
                            pNVar19 = pNVar56 + iVar23;
                            break;
                          case 0x190a:
                            goto switchD_0042cac0_caseD_190a;
                          default:
                    /* Begin: inline void * GetTexelAddress(NvS32 texelindex, void * ptex)
                       Unresolved local var: void * result@[???] */
                            (*NVLogError)("GetTexelAddress",
                                          "Unsupported format/type pair [0x%x 0x%x]",
                                          (ulong)(uint)s_srcFormat,0x1401);
                            goto LAB_0042caf4;
                          }
                        }
                        else {
                          (*NVLogError)("GetTexelAddress","Unsupported type [0x%x]");
LAB_0042caf4:
                          pNVar19 = (NvS8 *)0x0;
                        }
switchD_0042cac0_caseD_1908:
                        CVar13 = TexelToColor8888(pNVar19);
                        pbVar58[uVar49] = CVar13.alpha;
                        if ((toFormat == 0x83f1) && ((uint)CVar13 >> 0x18 < 0x7f)) {
                          bVar11 = true;
                          uVar34 = uVar15;
                          uVar36 = uVar25;
                        }
                        else {
                          uVar34 = ((uint)CVar13 & 0xff) + ((uint)CVar13 & 0xff) * 2 +
                                   ((uint)CVar13 >> 0x10 & 0xff) + ((uint)CVar13 >> 8 & 0xff) * 6;
                          puVar52[uVar49] = (ushort)uVar34;
                          uVar36 = uVar34;
                          if (bVar12) {
                            local_f8 = uVar55 & 0xffffffff;
                            local_100 = uVar49 & 0xffffffff;
                            local_108 = uVar55 & 0xffffffff;
                            uVar50 = uVar47;
                            bVar12 = false;
                          }
                          else {
                            if (uVar25 <= uVar34) {
                              uVar36 = uVar25;
                            }
                            uVar37 = (uint)uVar55;
                            uVar39 = uVar47;
                            if (uVar25 <= uVar34) {
                              uVar37 = (uint)local_108;
                              uVar39 = uVar50;
                            }
                            uVar50 = uVar39;
                            bVar12 = uVar34 <= uVar15;
                            if (bVar12) {
                              uVar34 = uVar15;
                            }
                            local_108 = (ulong)uVar37;
                            uVar15 = (uint)uVar55;
                            if (bVar12) {
                              uVar15 = (uint)local_f8;
                            }
                            local_f8 = (ulong)uVar15;
                            if (bVar12) {
                              uVar47 = (uint)local_100;
                            }
                            local_100 = (ulong)uVar47;
                            bVar12 = false;
                          }
                        }
                        uVar49 = uVar49 + 1;
                        pNVar29 = pNVar29 + 4;
                        iVar32 = iVar32 + 3;
                        uVar15 = uVar34;
                        uVar25 = uVar36;
                      } while (uVar49 != 4);
                      uVar55 = uVar55 + 1;
                      pbVar58 = pbVar58 + 4;
                      puVar52 = puVar52 + 4;
                    } while (uVar55 != 4);
                    lVar46 = lVar28 + (ulong)(uVar50 & 0xff);
                    pNVar29 = local_80[(uint)local_108 & 0xff];
                    iVar32 = (int)lVar46;
                    if ((s_srcType - 0x8033U < 2) || (s_srcType == 0x8363)) {
                      pNVar29 = pNVar29 + (long)iVar32 * 2;
                      goto LAB_0042ccb4;
                    }
                    if (s_srcType == 0x1401) {
                      switch(s_srcFormat) {
                      case 0x1906:
                      case 0x1909:
                        pNVar29 = pNVar29 + iVar32;
                        break;
                      case 0x1907:
                        pNVar29 = pNVar29 + lVar46 * 3;
                        break;
                      case 0x1908:
                        pNVar29 = pNVar29 + (long)iVar32 * 4;
                        break;
                      case 0x190a:
                        pNVar29 = pNVar29 + (long)iVar32 * 2;
                        break;
                      default:
                    /* Begin: inline void * GetTexelAddress(NvS32 texelindex, void * ptex)
                       Unresolved local var: void * result@[???] */
                        (*NVLogError)("GetTexelAddress","Unsupported format/type pair [0x%x 0x%x]",
                                      (ulong)(uint)s_srcFormat,0x1401);
                        goto LAB_0042cca4;
                      }
                    }
                    else {
                      (*NVLogError)("GetTexelAddress","Unsupported type [0x%x]");
LAB_0042cca4:
                      pNVar29 = (NvS8 *)0x0;
                    }
LAB_0042ccb4:
                    CVar13 = TexelToColor8888(pNVar29);
                    pNVar29 = local_80[(uint)local_f8 & 0xff];
                    lVar46 = lVar28 + (ulong)((uint)local_100 & 0xff);
                    iVar32 = (int)lVar46;
                    if ((s_srcType - 0x8033U < 2) || (s_srcType == 0x8363)) {
switchD_0042cd28_caseD_190a:
                      pNVar29 = pNVar29 + (long)iVar32 * 2;
                      goto LAB_0042cd60;
                    }
                    if (s_srcType == 0x1401) {
                      switch(s_srcFormat) {
                      case 0x1906:
                      case 0x1909:
                        pNVar29 = pNVar29 + iVar32;
                        break;
                      case 0x1907:
                        pNVar29 = pNVar29 + lVar46 * 3;
                        break;
                      case 0x1908:
                        pNVar29 = pNVar29 + (long)iVar32 * 4;
                        break;
                      case 0x190a:
                        goto switchD_0042cd28_caseD_190a;
                      default:
                    /* Begin: inline void * GetTexelAddress(NvS32 texelindex, void * ptex)
                       Unresolved local var: void * result@[???] */
                        (*NVLogError)("GetTexelAddress","Unsupported format/type pair [0x%x 0x%x]",
                                      (ulong)(uint)s_srcFormat,0x1401);
                        goto LAB_0042cd5c;
                      }
                    }
                    else {
                      (*NVLogError)("GetTexelAddress","Unsupported type [0x%x]");
LAB_0042cd5c:
                      pNVar29 = (NvS8 *)0x0;
                    }
LAB_0042cd60:
                    CVar14 = TexelToColor8888(pNVar29);
                    uVar50 = ((uint)CVar13 & 0xf8) << 8 | (uint)CVar13 >> 5 & 0x7e0 |
                             (uint)CVar13 >> 0x13 & 0x1f;
                    uVar30 = (ushort)uVar50;
                    uVar15 = ((uint)CVar14 & 0xf8) << 8 | (uint)CVar14 >> 5 & 0x7e0 |
                             (uint)CVar14 >> 0x13 & 0x1f;
                    uVar3 = (ushort)uVar15;
                    if ((bVar11) || (bVar12 = uVar50 < uVar15, uVar50 == uVar15)) {
                      lVar46 = 0;
                      uVar54 = uVar3;
                      if (uVar15 <= uVar50) {
                        uVar54 = uVar30;
                      }
                      uVar44 = 0;
                      puVar52 = local_b0;
                      do {
                        pNVar56 = local_80[lVar46];
                        lVar21 = 0;
                        iVar23 = 0;
                        pNVar29 = pNVar56 + iVar33;
                        iVar32 = iVar1;
                        do {
                          iVar24 = (int)(lVar28 + iVar23);
                          if ((s_srcType - 0x8033U < 2) || (s_srcType == 0x8363)) {
switchD_0042cfec_caseD_190a:
                            pNVar19 = pNVar56 + (long)iVar24 * 2;
                            goto switchD_0042cfec_caseD_1908;
                          }
                          if (s_srcType == 0x1401) {
                            pNVar19 = pNVar29;
                            switch(s_srcFormat) {
                            case 0x1906:
                              pNVar19 = pNVar56 + iVar24;
                              break;
                            case 0x1907:
                              pNVar19 = pNVar56 + iVar32;
                              break;
                            case 0x1908:
                              break;
                            case 0x1909:
                              pNVar19 = pNVar56 + lVar28 + iVar23;
                              break;
                            case 0x190a:
                              goto switchD_0042cfec_caseD_190a;
                            default:
                    /* Begin: inline void * GetTexelAddress(NvS32 texelindex, void * ptex)
                       Unresolved local var: void * result@[???] */
                              (*NVLogError)("GetTexelAddress",
                                            "Unsupported format/type pair [0x%x 0x%x]",
                                            (ulong)(uint)s_srcFormat,0x1401);
                              goto LAB_0042d020;
                            }
                          }
                          else {
                            (*NVLogError)("GetTexelAddress","Unsupported type [0x%x]");
LAB_0042d020:
                            pNVar19 = (NvS8 *)0x0;
                          }
switchD_0042cfec_caseD_1908:
                          CVar13 = TexelToColor8888(pNVar19);
                          if ((uint)CVar13 >> 0x18 < 0x7f) {
                            uVar25 = 3;
                          }
                          else {
                            uVar25 = (uint)(uVar50 > uVar15);
                            if (((uVar34 + uVar36 * 2 + 1) / 3 <
                                 (uint)*(ushort *)((long)puVar52 + lVar21)) &&
                               (uVar25 = (uint)(uVar50 <= uVar15),
                               (uint)*(ushort *)((long)puVar52 + lVar21) <=
                               (uVar36 + uVar34 * 2 + 1) / 3)) {
                              uVar25 = 2;
                            }
                          }
                          lVar21 = lVar21 + 2;
                          uVar44 = (undefined4)(CONCAT44(uVar25,uVar44) >> 2);
                          iVar23 = iVar23 + 1;
                          pNVar29 = pNVar29 + 4;
                          iVar32 = iVar32 + 3;
                        } while (lVar21 != 8);
                        puVar52 = puVar52 + 4;
                        lVar46 = lVar46 + 1;
                      } while (lVar46 != 4);
                      uVar22 = uVar3;
                      if (uVar50 <= uVar15) {
                        uVar22 = uVar30;
                      }
                    }
                    else {
                      lVar28 = 0;
                      uVar44 = 0;
                      uVar25 = uVar36 + uVar34 >> 1;
                      uVar47 = uVar34 + uVar36 * 3 + 2 >> 2;
                      uVar34 = uVar36 + uVar34 * 3 + 2 >> 2;
                      uVar36 = bVar12 | 2;
                      uVar37 = 3;
                      do {
                        uVar54 = *(ushort *)((long)local_b0 + lVar28);
                        uVar16 = (uint)bVar12;
                        uVar39 = (uint)bVar12;
                        if ((uVar47 < uVar54) && (uVar39 = uVar36, uVar25 < uVar54)) {
                          uVar39 = uVar37;
                          if (uVar34 < uVar54) {
                            uVar39 = 1;
                          }
                          uVar39 = uVar39 ^ uVar16;
                        }
                        uVar54 = *(ushort *)((long)local_b0 + lVar28 + 2);
                        uVar55 = (ulong)uVar16;
                        if ((uVar47 < uVar54) && (uVar55 = (ulong)uVar36, uVar25 < uVar54)) {
                          uVar20 = uVar37;
                          if (uVar34 < uVar54) {
                            uVar20 = 1;
                          }
                          uVar55 = (ulong)(uVar20 ^ uVar16);
                        }
                        uVar54 = *(ushort *)((long)local_b0 + lVar28 + 4);
                        uVar49 = (ulong)uVar16;
                        if ((uVar47 < uVar54) && (uVar49 = (ulong)uVar36, uVar25 < uVar54)) {
                          uVar20 = uVar37;
                          if (uVar34 < uVar54) {
                            uVar20 = 1;
                          }
                          uVar49 = (ulong)(uVar20 ^ bVar12);
                        }
                        uVar54 = *(ushort *)((long)local_b0 + lVar28 + 6);
                        uVar40 = (ulong)(uint)bVar12;
                        if ((uVar47 < uVar54) && (uVar40 = (ulong)uVar36, uVar25 < uVar54)) {
                          uVar20 = uVar37;
                          if (uVar34 < uVar54) {
                            uVar20 = 1;
                          }
                          uVar40 = (ulong)(uVar20 ^ uVar16);
                        }
                        lVar28 = lVar28 + 8;
                        uVar44 = (undefined4)
                                 ((uVar40 << 0x20 |
                                  (uVar49 << 0x20 |
                                  (uVar55 << 0x20 | CONCAT44(uVar39,uVar44) >> 2) >> 2) >> 2) >> 2);
                      } while (lVar28 != 0x20);
                      uVar54 = uVar30;
                      if (uVar15 <= uVar50) {
                        uVar54 = uVar3;
                      }
                      uVar22 = uVar30;
                      if (uVar50 <= uVar15) {
                        uVar22 = uVar3;
                      }
                    }
                    if (toFormat == 0x83f3) {
                    /* Begin: lexical_block_3_6
                       Unresolved local var: NvU16[8] alut@[DW_OP_fbreg: -176]
                       Unresolved local var: NvS32 smallDeltaTol@[???]
                       Unresolved local var: NvS32 smallDeltaVal@[???]
                       Unresolved local var: NvS32 smallDeltaSpace@[???]
                       Unresolved local var: NvU8 shift@[???]
                       Unresolved local var: NvU8 * bits@[???]
                       Unresolved local var: DXT5AlphaBlock * pdxt5h@[???]
                       Unresolved local var: NvU16[8] slut@[???]
                       Unresolved local var: NvU8 addval@[???] */
                      puVar52 = puVar48 + 4;
                      uVar36 = (uint)local_90[1];
                      uVar34 = (uint)local_90[0];
                      if (local_90[0] <= local_90[1]) {
                        uVar36 = (uint)local_90[0];
                        uVar34 = (uint)local_90[1];
                      }
                      uVar50 = (uint)local_90[2];
                      if (uVar34 <= local_90[2]) {
                        uVar34 = uVar50;
                      }
                      if (uVar36 <= uVar50) {
                        uVar50 = uVar36;
                      }
                      uVar36 = (uint)local_90[3];
                      if (uVar34 <= local_90[3]) {
                        uVar34 = uVar36;
                      }
                      if (uVar50 <= uVar36) {
                        uVar36 = uVar50;
                      }
                      uVar50 = (uint)local_90[4];
                      if (uVar34 <= local_90[4]) {
                        uVar34 = uVar50;
                      }
                      if (uVar36 <= uVar50) {
                        uVar50 = uVar36;
                      }
                      uVar36 = (uint)local_90[5];
                      if (uVar34 <= local_90[5]) {
                        uVar34 = uVar36;
                      }
                      if (uVar50 <= uVar36) {
                        uVar36 = uVar50;
                      }
                      uVar50 = (uint)local_90[6];
                      if (uVar34 <= local_90[6]) {
                        uVar34 = uVar50;
                      }
                      if (uVar36 <= uVar50) {
                        uVar50 = uVar36;
                      }
                      uVar36 = (uint)local_90[7];
                      if (uVar34 <= local_90[7]) {
                        uVar34 = uVar36;
                      }
                      if (uVar50 <= uVar36) {
                        uVar36 = uVar50;
                      }
                      uVar50 = (uint)local_90[8];
                      if (uVar34 <= local_90[8]) {
                        uVar34 = uVar50;
                      }
                      if (uVar36 <= uVar50) {
                        uVar50 = uVar36;
                      }
                      uVar36 = (uint)local_90[9];
                      if (uVar34 <= local_90[9]) {
                        uVar34 = uVar36;
                      }
                      if (uVar50 <= uVar36) {
                        uVar36 = uVar50;
                      }
                      uVar50 = (uint)local_90[10];
                      if (uVar34 <= local_90[10]) {
                        uVar34 = uVar50;
                      }
                      if (uVar36 <= uVar50) {
                        uVar50 = uVar36;
                      }
                      uVar36 = (uint)local_90[0xb];
                      if (uVar34 <= local_90[0xb]) {
                        uVar34 = uVar36;
                      }
                      if (uVar50 <= uVar36) {
                        uVar36 = uVar50;
                      }
                      uVar50 = (uint)local_90[0xc];
                      if (uVar34 <= local_90[0xc]) {
                        uVar34 = uVar50;
                      }
                      if (uVar36 <= uVar50) {
                        uVar50 = uVar36;
                      }
                      uVar36 = (uint)local_90[0xd];
                      if (uVar34 <= local_90[0xd]) {
                        uVar34 = uVar36;
                      }
                      if (uVar50 <= uVar36) {
                        uVar36 = uVar50;
                      }
                      uVar50 = (uint)local_90[0xe];
                      if (uVar34 <= local_90[0xe]) {
                        uVar34 = uVar50;
                      }
                      if (uVar36 <= uVar50) {
                        uVar50 = uVar36;
                      }
                      uVar36 = (uint)local_90[0xf];
                      if (uVar34 <= local_90[0xf]) {
                        uVar34 = uVar36;
                      }
                      if (uVar50 <= uVar36) {
                        uVar36 = uVar50;
                      }
                      local_c0 = (short)uVar36;
                      local_b2 = (undefined2)uVar34;
                      if (((int)(uVar34 - uVar36) < 0x81) || ((uVar34 < 0xfd && (2 < uVar36)))) {
LAB_0042d4a8:
                        uVar25 = uVar36 * 2 + uVar34 * 5;
                        uVar47 = uVar36 * 3 + uVar34 * 4;
                        uVar50 = uVar36 + uVar34 * 6;
                        uVar37 = uVar36 * 4 + uVar34 * 3;
                        uVar39 = uVar36 * 5 + uVar34 * 2;
                        uVar15 = uVar34 + uVar36 * 6;
                        uVar41 = uVar50 / 7;
                        uVar42 = uVar15 / 7;
                        uVar43 = uVar25 / 7;
                        uVar16 = uVar47 / 7;
                        uVar20 = uVar37 / 7;
                        uVar38 = uVar39 / 7;
                        uStack_c8 = 0x700060005;
                        local_d0 = 0x4000300020001;
                        uVar50 = uVar41 + (uVar50 - uVar41 >> 1) >> 2;
                        uVar15 = uVar42 + (uVar15 - uVar42 >> 1) >> 2;
                        uVar25 = uVar43 + (uVar25 - uVar43 >> 1) >> 2;
                        uVar47 = uVar16 + (uVar47 - uVar16 >> 1) >> 2;
                        uVar37 = uVar20 + (uVar37 - uVar20 >> 1) >> 2;
                        uVar39 = uVar38 + (uVar39 - uVar38 >> 1) >> 2;
                        bVar12 = false;
                        local_be = (short)uVar50;
                        local_bc = (short)uVar25;
                        local_ba = (short)uVar47;
                        local_b8 = (short)uVar37;
                        local_b6 = (short)uVar39;
                        local_b4 = (short)uVar15;
                      }
                      else {
                        lVar28 = 0;
                        uVar15 = 0;
                        uVar50 = 0xff;
                        do {
                          bVar35 = local_90[lVar28];
                          uVar25 = uVar15;
                          uVar47 = uVar50;
                          if ((2 < bVar35) && (2 < bVar35 - 0xfd)) {
                            uVar37 = (uint)bVar35;
                            uVar25 = uVar37;
                            if (uVar37 <= uVar15) {
                              uVar25 = uVar15;
                            }
                            uVar47 = (uint)bVar35;
                            if (uVar50 <= uVar37) {
                              uVar47 = uVar50;
                            }
                          }
                          bVar35 = local_90[lVar28 + 1];
                          uVar50 = uVar25;
                          uVar15 = uVar47;
                          if ((2 < bVar35) && (2 < bVar35 - 0xfd)) {
                            uVar37 = (uint)bVar35;
                            uVar50 = uVar37;
                            if (uVar37 <= uVar25) {
                              uVar50 = uVar25;
                            }
                            uVar15 = (uint)bVar35;
                            if (uVar47 <= uVar37) {
                              uVar15 = uVar47;
                            }
                          }
                          bVar35 = local_90[lVar28 + 2];
                          uVar25 = uVar50;
                          uVar47 = uVar15;
                          if ((2 < bVar35) && (2 < bVar35 - 0xfd)) {
                            uVar37 = (uint)bVar35;
                            uVar25 = uVar37;
                            if (uVar37 <= uVar50) {
                              uVar25 = uVar50;
                            }
                            uVar47 = (uint)bVar35;
                            if (uVar15 <= uVar37) {
                              uVar47 = uVar15;
                            }
                          }
                          bVar35 = local_90[lVar28 + 3];
                          uVar15 = uVar25;
                          uVar50 = uVar47;
                          if ((2 < bVar35) && (2 < bVar35 - 0xfd)) {
                            uVar37 = (uint)bVar35;
                            uVar15 = uVar37;
                            if (uVar37 <= uVar25) {
                              uVar15 = uVar25;
                            }
                            uVar50 = (uint)bVar35;
                            if (uVar47 <= uVar37) {
                              uVar50 = uVar47;
                            }
                          }
                          lVar28 = lVar28 + 4;
                        } while (lVar28 != 0x10);
                        if ((0x7f < (int)(uVar15 - uVar50)) || (uVar15 == uVar50))
                        goto LAB_0042d4a8;
                        uVar16 = uVar15 + uVar50 * 4;
                        uVar20 = uVar50 + uVar15 * 4;
                        uVar38 = uVar15 * 2 + uVar50 * 3;
                        uVar41 = uVar15 * 3 + uVar50 * 2;
                        uVar36 = 0;
                        uVar25 = uVar16 / 5;
                        uVar39 = uVar20 / 5;
                        uVar47 = uVar38 / 5;
                        uVar37 = uVar41 / 5;
                        bVar12 = true;
                        local_c0 = 0;
                        uVar34 = 0xff;
                        local_b2 = 0xff;
                        local_be = (short)uVar50;
                        local_b4 = (short)uVar15;
                        local_bc = (short)(uVar16 / 5);
                        local_ba = (short)(uVar38 / 5);
                        local_b8 = (short)(uVar41 / 5);
                        local_b6 = (short)(uVar20 / 5);
                        local_d0 = local_190;
                        uStack_c8 = uStack_188;
                      }
                      lVar28 = 0;
                      uVar50 = uVar50 & 0xffff;
                      uVar25 = uVar25 & 0xffff;
                      uVar47 = uVar47 & 0xffff;
                      uVar37 = uVar37 & 0xffff;
                      uVar39 = uVar39 & 0xffff;
                      uVar15 = uVar15 & 0xffff;
                      do {
                        bVar35 = local_90[lVar28];
                        uVar16 = (uint)bVar35;
                        if ((bVar35 < uVar36) || (uVar50 < bVar35)) {
                          uVar20 = (uint)bVar35;
                          if ((uVar50 <= uVar20) && (uVar16 <= uVar25)) {
                            lVar46 = 1;
                            lVar21 = 2;
                            uVar20 = uVar50;
                            uVar38 = uVar25;
                            goto LAB_0042d6a0;
                          }
                          if ((uVar25 < uVar16 || uVar25 == uVar20) && (uVar20 <= uVar47)) {
                            lVar46 = 2;
                            lVar21 = 3;
                            uVar20 = uVar25;
                            uVar38 = uVar47;
                            goto LAB_0042d6a0;
                          }
                          uVar20 = (uint)bVar35;
                          if ((uVar47 <= uVar20) && (uVar16 <= uVar37)) {
                            lVar46 = 3;
                            lVar21 = 4;
                            uVar20 = uVar47;
                            uVar38 = uVar37;
                            goto LAB_0042d6a0;
                          }
                          if ((uVar37 < uVar16 || uVar37 == uVar20) && (uVar20 <= uVar39)) {
                            lVar46 = 4;
                            lVar21 = 5;
                            uVar20 = uVar37;
                            uVar38 = uVar39;
                            goto LAB_0042d6a0;
                          }
                          if ((uVar39 <= uVar20) && (uVar16 <= uVar15)) {
                            lVar46 = 5;
                            lVar21 = 6;
                            uVar20 = uVar39;
                            uVar38 = uVar15;
                            goto LAB_0042d6a0;
                          }
                          if ((uVar15 < uVar16 || uVar15 == uVar20) && (uVar20 <= uVar34)) {
                            lVar46 = 6;
                            lVar21 = 7;
                            uVar20 = uVar15;
                            uVar38 = uVar34;
                            goto LAB_0042d6a0;
                          }
                        }
                        else {
                          lVar46 = 0;
                          lVar21 = 1;
                          uVar20 = uVar36;
                          uVar38 = uVar50;
LAB_0042d6a0:
                          if ((int)(uVar38 - uVar16) <= (int)(uVar16 - uVar20)) {
                            lVar46 = lVar21;
                          }
                          local_90[lVar28] = *(byte *)((long)&local_d0 + lVar46 * 2);
                        }
                        bVar35 = local_90[lVar28 + 1];
                        uVar16 = (uint)bVar35;
                        if ((bVar35 < uVar36) || (uVar50 < bVar35)) {
                          uVar20 = (uint)bVar35;
                          if ((uVar50 <= uVar20) && (uVar16 <= uVar25)) {
                            lVar46 = 1;
                            lVar21 = 2;
                            uVar20 = uVar50;
                            uVar38 = uVar25;
                            goto LAB_0042d7c8;
                          }
                          if ((uVar25 < uVar16 || uVar25 == uVar20) && (uVar20 <= uVar47)) {
                            lVar46 = 2;
                            lVar21 = 3;
                            uVar20 = uVar25;
                            uVar38 = uVar47;
                            goto LAB_0042d7c8;
                          }
                          uVar20 = (uint)bVar35;
                          if ((uVar47 <= uVar20) && (uVar16 <= uVar37)) {
                            lVar46 = 3;
                            lVar21 = 4;
                            uVar20 = uVar47;
                            uVar38 = uVar37;
                            goto LAB_0042d7c8;
                          }
                          if ((uVar37 < uVar16 || uVar37 == uVar20) && (uVar20 <= uVar39)) {
                            lVar46 = 4;
                            lVar21 = 5;
                            uVar20 = uVar37;
                            uVar38 = uVar39;
                            goto LAB_0042d7c8;
                          }
                          if ((uVar39 <= uVar20) && (uVar16 <= uVar15)) {
                            lVar46 = 5;
                            lVar21 = 6;
                            uVar20 = uVar39;
                            uVar38 = uVar15;
                            goto LAB_0042d7c8;
                          }
                          if ((uVar15 < uVar16 || uVar15 == uVar20) && (uVar20 <= uVar34)) {
                            lVar46 = 6;
                            lVar21 = 7;
                            uVar20 = uVar15;
                            uVar38 = uVar34;
                            goto LAB_0042d7c8;
                          }
                        }
                        else {
                          lVar46 = 0;
                          lVar21 = 1;
                          uVar20 = uVar36;
                          uVar38 = uVar50;
LAB_0042d7c8:
                          if ((int)(uVar38 - uVar16) <= (int)(uVar16 - uVar20)) {
                            lVar46 = lVar21;
                          }
                          local_90[lVar28 + 1] = *(byte *)((long)&local_d0 + lVar46 * 2);
                        }
                        bVar35 = local_90[lVar28 + 2];
                        uVar16 = (uint)bVar35;
                        if ((bVar35 < uVar36) || (uVar50 < bVar35)) {
                          uVar20 = (uint)bVar35;
                          if ((uVar50 <= uVar20) && (uVar16 <= uVar25)) {
                            lVar46 = 1;
                            lVar21 = 2;
                            uVar20 = uVar50;
                            uVar38 = uVar25;
                            goto LAB_0042d8f0;
                          }
                          if ((uVar25 < uVar16 || uVar25 == uVar20) && (uVar20 <= uVar47)) {
                            lVar46 = 2;
                            lVar21 = 3;
                            uVar20 = uVar25;
                            uVar38 = uVar47;
                            goto LAB_0042d8f0;
                          }
                          uVar20 = (uint)bVar35;
                          if ((uVar47 <= uVar20) && (uVar16 <= uVar37)) {
                            lVar46 = 3;
                            lVar21 = 4;
                            uVar20 = uVar47;
                            uVar38 = uVar37;
                            goto LAB_0042d8f0;
                          }
                          if ((uVar37 < uVar16 || uVar37 == uVar20) && (uVar20 <= uVar39)) {
                            lVar46 = 4;
                            lVar21 = 5;
                            uVar20 = uVar37;
                            uVar38 = uVar39;
                            goto LAB_0042d8f0;
                          }
                          if ((uVar39 <= uVar20) && (uVar16 <= uVar15)) {
                            lVar46 = 5;
                            lVar21 = 6;
                            uVar20 = uVar39;
                            uVar38 = uVar15;
                            goto LAB_0042d8f0;
                          }
                          if ((uVar15 < uVar16 || uVar15 == uVar20) && (uVar20 <= uVar34)) {
                            lVar46 = 6;
                            lVar21 = 7;
                            uVar20 = uVar15;
                            uVar38 = uVar34;
                            goto LAB_0042d8f0;
                          }
                        }
                        else {
                          lVar46 = 0;
                          lVar21 = 1;
                          uVar20 = uVar36;
                          uVar38 = uVar50;
LAB_0042d8f0:
                          if ((int)(uVar38 - uVar16) <= (int)(uVar16 - uVar20)) {
                            lVar46 = lVar21;
                          }
                          local_90[lVar28 + 2] = *(byte *)((long)&local_d0 + lVar46 * 2);
                        }
                        bVar35 = local_90[lVar28 + 3];
                        uVar16 = (uint)bVar35;
                        if ((bVar35 < uVar36) || (uVar50 < bVar35)) {
                          uVar20 = (uint)bVar35;
                          if ((uVar50 <= uVar20) && (uVar16 <= uVar25)) {
                            lVar46 = 1;
                            lVar21 = 2;
                            uVar20 = uVar50;
                            uVar38 = uVar25;
                            goto LAB_0042da18;
                          }
                          if ((uVar25 < uVar16 || uVar25 == uVar20) && (uVar20 <= uVar47)) {
                            lVar46 = 2;
                            lVar21 = 3;
                            uVar20 = uVar25;
                            uVar38 = uVar47;
                            goto LAB_0042da18;
                          }
                          uVar20 = (uint)bVar35;
                          if ((uVar47 <= uVar20) && (uVar16 <= uVar37)) {
                            lVar46 = 3;
                            lVar21 = 4;
                            uVar20 = uVar47;
                            uVar38 = uVar37;
                            goto LAB_0042da18;
                          }
                          if ((uVar37 < uVar16 || uVar37 == uVar20) && (uVar20 <= uVar39)) {
                            lVar46 = 4;
                            lVar21 = 5;
                            uVar20 = uVar37;
                            uVar38 = uVar39;
                            goto LAB_0042da18;
                          }
                          if ((uVar39 <= uVar20) && (uVar16 <= uVar15)) {
                            lVar46 = 5;
                            lVar21 = 6;
                            uVar20 = uVar39;
                            uVar38 = uVar15;
                            goto LAB_0042da18;
                          }
                          if ((uVar15 < uVar16 || uVar15 == uVar20) && (uVar20 <= uVar34)) {
                            lVar46 = 6;
                            lVar21 = 7;
                            uVar20 = uVar15;
                            uVar38 = uVar34;
                            goto LAB_0042da18;
                          }
                        }
                        else {
                          lVar46 = 0;
                          lVar21 = 1;
                          uVar20 = uVar36;
                          uVar38 = uVar50;
LAB_0042da18:
                          if ((int)(uVar38 - uVar16) <= (int)(uVar16 - uVar20)) {
                            lVar46 = lVar21;
                          }
                          local_90[lVar28 + 3] = *(byte *)((long)&local_d0 + lVar46 * 2);
                        }
                        lVar28 = lVar28 + 4;
                      } while (lVar28 != 0x10);
                      puVar4 = &local_b4;
                      if (!bVar12) {
                        puVar4 = &local_c0;
                        uVar50 = uVar34;
                      }
                      *(char *)puVar48 = (char)uVar50;
                      uVar6 = *(undefined1 *)puVar4;
                      lVar28 = 0;
                      bVar35 = 0;
                      uVar36 = 0;
                      puVar53 = puVar48 + 1;
                      puVar53[0] = 0;
                      puVar53[1] = 0;
                      *(undefined1 *)((long)puVar48 + 1) = uVar6;
                      puVar48[3] = 0;
                      while( true ) {
                        bVar7 = local_90[lVar28];
                        uVar34 = uVar36 + 3 & 0xff;
                        bVar35 = bVar7 << (ulong)(uVar36 & 0x1f) | bVar35;
                        *(byte *)puVar53 = bVar35;
                        if (uVar34 < 8) {
                          uVar34 = (uVar36 & 0xff) + 3;
                        }
                        else {
                          uVar34 = uVar34 + 0xf8;
                          puVar53 = (ushort *)((long)puVar53 + 1);
                          if ((uVar34 & 0xff) == 0) {
                            bVar35 = *(byte *)puVar53;
                            uVar34 = 0;
                          }
                          else {
                            bVar35 = bVar7 >> (ulong)(3 - (uVar36 - 5 & 0xff) & 0x1f);
                            *(byte *)puVar53 = bVar35;
                          }
                        }
                        bVar7 = local_90[lVar28 + 1];
                        uVar36 = uVar34 + 3 & 0xff;
                        bVar35 = bVar7 << (ulong)(uVar34 & 0x1f) | bVar35;
                        *(byte *)puVar53 = bVar35;
                        if (uVar36 < 8) {
                          uVar36 = (uVar34 & 0xff) + 3;
                        }
                        else {
                          uVar36 = uVar36 + 0xf8;
                          puVar53 = (ushort *)((long)puVar53 + 1);
                          if ((uVar36 & 0xff) == 0) {
                            bVar35 = *(byte *)puVar53;
                            uVar36 = 0;
                          }
                          else {
                            bVar35 = bVar7 >> (ulong)(3 - (uVar34 - 5 & 0xff) & 0x1f);
                            *(byte *)puVar53 = bVar35;
                          }
                        }
                        bVar7 = local_90[lVar28 + 2];
                        uVar34 = uVar36 + 3 & 0xff;
                        bVar35 = bVar7 << (ulong)(uVar36 & 0x1f) | bVar35;
                        *(byte *)puVar53 = bVar35;
                        if (uVar34 < 8) {
                          uVar34 = (uVar36 & 0xff) + 3;
                        }
                        else {
                          uVar34 = uVar34 + 0xf8;
                          puVar53 = (ushort *)((long)puVar53 + 1);
                          if ((uVar34 & 0xff) == 0) {
                            bVar35 = *(byte *)puVar53;
                            uVar34 = 0;
                          }
                          else {
                            bVar35 = bVar7 >> (ulong)(3 - (uVar36 - 5 & 0xff) & 0x1f);
                            *(byte *)puVar53 = bVar35;
                          }
                        }
                        bVar7 = local_90[lVar28 + 3];
                        uVar36 = uVar34 + 3 & 0xff;
                        *(byte *)puVar53 = bVar7 << (ulong)(uVar34 & 0x1f) | bVar35;
                        if (uVar36 < 8) {
                          uVar36 = (uVar34 & 0xff) + 3;
                        }
                        else {
                          uVar36 = uVar36 + 0xf8;
                          puVar53 = (ushort *)((long)puVar53 + 1);
                          if ((uVar36 & 0xff) == 0) {
                            uVar36 = 0;
                          }
                          else {
                            *(byte *)puVar53 = bVar7 >> (ulong)(3 - (uVar34 - 5 & 0xff) & 0x1f);
                          }
                        }
                        puVar48 = puVar52;
                        if (lVar28 == 0xc) break;
                        bVar35 = (byte)*puVar53;
                        lVar28 = lVar28 + 4;
                      }
                    }
                    else if (toFormat == 0x83f2) {
                    /* Begin: lexical_block_3_5
                       Unresolved local var: DXT3AlphaBlock * pdxt3h@[???] */
                      *puVar48 = local_90[1] & 0xf0 | (ushort)(local_90[0] >> 4) |
                                 (ushort)(local_90[2] >> 4) << 8 | (ushort)(local_90[3] >> 4) << 0xc
                      ;
                      puVar48[1] = local_90[5] & 0xf0 | (ushort)(local_90[4] >> 4) |
                                   (ushort)(local_90[6] >> 4) << 8 |
                                   (ushort)(local_90[7] >> 4) << 0xc;
                      puVar48[2] = local_90[9] & 0xf0 | (ushort)(local_90[8] >> 4) |
                                   (ushort)(local_90[10] >> 4) << 8 |
                                   (ushort)(local_90[0xb] >> 4) << 0xc;
                      puVar48[3] = local_90[0xd] & 0xf0 | (ushort)(local_90[0xc] >> 4) |
                                   (ushort)(local_90[0xe] >> 4) << 8 |
                                   (ushort)(local_90[0xf] >> 4) << 0xc;
                      puVar48 = puVar48 + 4;
                    }
                    *puVar48 = uVar22;
                    puVar48[1] = uVar54;
                    *(char *)(puVar48 + 2) = (char)uVar44;
                    *(char *)((long)puVar48 + 5) = (char)((uint)uVar44 >> 8);
                    *(char *)(puVar48 + 3) = (char)((uint)uVar44 >> 0x10);
                    *(char *)((long)puVar48 + 7) = (char)((uint)uVar44 >> 0x18);
                    puVar48 = puVar48 + 4;
                    iVar31 = iVar31 + 4;
                    iVar33 = iVar33 + 0x10;
                    iVar1 = iVar1 + 0xc;
                  } while (iVar31 < (int)uVar9);
                }
                uVar45 = uVar45 + 4;
              } while ((long)uVar45 < (long)(int)uVar5);
            }
            (*NVLogDebug)("NVCompressToDXT","Finished dxt mipmap %d (finish size %d)",(ulong)uVar51,
                          (ulong)(uint)image->size[uVar51]);
            uVar51 = uVar51 + 1;
            if (uVar51 == image->numMipmaps) {
LAB_0042e5f4:
              (*NVLogDebug)("NVCompressToDXT","Finished DXT compression.");
              return image;
            }
            uVar36 = (int)uVar9 >> 1;
            if (bMakeMipmaps == 0) {
              if (((uint)srcImage->numMipmaps < uVar51) ||
                 (pNVar29 = srcImage->data[uVar51], srcImage->data[uVar51] == (NvS8 *)0x0))
              goto LAB_0042e5f4;
            }
            else {
              if (s_tempStorage == (NvS8 *)0x0) {
LAB_0042dd0c:
                s_tempStorageSize = uVar9 * uVar5;
                s_tempStorage = operator_new__((long)s_tempStorageSize);
              }
              else if (s_tempStorageSize < (int)(uVar9 * uVar5)) {
                operator_delete__(s_tempStorage);
                goto LAB_0042dd0c;
              }
              pNVar56 = s_tempStorage;
                    /* Begin: inline void BoxFilterImage(NvS32 w, NvS32 h, void * psrc, void * pdst)
                       Unresolved local var: NvS32 sh@[???]
                       Unresolved local var: NvS32 sw@[???]
                       Unresolved local var: NvS32 r@[???]
                       Unresolved local var: NvS32 a@[???]
                       Unresolved local var: NvS32 b@[???]
                       Unresolved local var: NvS32 g@[???] */
              pNVar29 = s_tempStorage;
              if (0 < (int)uVar5) {
                iVar23 = uVar9 * 4;
                lVar28 = (long)(int)uVar9;
                iVar24 = uVar9 * 2;
                iVar32 = 1;
                lVar27 = lVar28 + (long)(int)uVar9 * 2;
                iVar33 = 0;
                local_120 = local_130 + lVar27;
                lVar27 = lVar27 * 2;
                iVar31 = 0;
                local_170 = 0;
                iVar1 = 3;
                local_158 = local_130;
                do {
                  if (0 < (int)uVar9) {
                    lVar46 = 0;
                    local_d8 = 0;
                    iVar57 = iVar31;
                    iVar2 = iVar33;
                    do {
                    /* Begin: inline Color8888 GetTexelColor(NvS32 texelindex, void * ptex)
                       Unresolved local var: void * ptr@[???]
                       Begin: inline void * GetTexelAddress(NvS32 texelindex, void * ptex)
                       Unresolved local var: void * result@[???] */
                      lVar21 = lVar46 + local_170 * lVar28;
                      if ((s_srcType - 0x8033U < 2) || (s_srcType == 0x8363)) {
                        pNVar29 = local_130 + lVar21 * 2;
                        goto LAB_0042ded8;
                      }
                      if (s_srcType == 0x1401) {
                        switch(s_srcFormat) {
                        case 0x1906:
                        case 0x1909:
                          pNVar29 = local_130 + lVar21;
                          break;
                        case 0x1907:
                          pNVar29 = local_158 + local_d8;
                          break;
                        case 0x1908:
                          pNVar29 = local_130 + iVar57;
                          break;
                        case 0x190a:
                          pNVar29 = local_130 + iVar2;
                          break;
                        default:
                          (*NVLogError)("GetTexelAddress","Unsupported format/type pair [0x%x 0x%x]"
                                        ,(ulong)(uint)s_srcFormat,0x1401);
                          goto LAB_0042ded4;
                        }
                      }
                      else {
                        (*NVLogError)("GetTexelAddress","Unsupported type [0x%x]");
LAB_0042ded4:
                        pNVar29 = (NvS8 *)0x0;
                      }
LAB_0042ded8:
                      CVar13 = TexelToColor8888(pNVar29);
                    /* Begin: inline Color8888 GetTexelColor(NvS32 texelindex, void * ptex)
                       Unresolved local var: void * ptr@[???]
                       Begin: inline void * GetTexelAddress(NvS32 texelindex, void * ptex)
                       Unresolved local var: void * result@[???] */
                      iVar26 = iVar32 + (int)lVar46;
                      if ((s_srcType - 0x8033U < 2) || (s_srcType == 0x8363)) {
                        pNVar29 = local_130 + (long)iVar26 * 2;
                      }
                      else if (s_srcType == 0x1401) {
                        switch(s_srcFormat) {
                        case 0x1906:
                        case 0x1909:
                          pNVar29 = local_130 + iVar26;
                          goto LAB_0042e030;
                        case 0x1907:
                          iVar26 = iVar1 + (int)local_d8;
                          break;
                        case 0x1908:
                          iVar26 = iVar57 + 4;
                          break;
                        case 0x190a:
                          iVar26 = iVar2 + 2;
                          break;
                        default:
                          (*NVLogError)("GetTexelAddress","Unsupported format/type pair [0x%x 0x%x]"
                                        ,(ulong)(uint)s_srcFormat,0x1401);
                          goto LAB_0042df84;
                        }
                        pNVar29 = local_130 + iVar26;
                      }
                      else {
                        (*NVLogError)("GetTexelAddress","Unsupported type [0x%x]");
LAB_0042df84:
                        pNVar29 = (NvS8 *)0x0;
                      }
LAB_0042e030:
                      CVar14 = TexelToColor8888(pNVar29);
                    /* Begin: inline Color8888 GetTexelColor(NvS32 texelindex, void * ptex)
                       Unresolved local var: void * ptr@[???]
                       Begin: inline void * GetTexelAddress(NvS32 texelindex, void * ptex)
                       Unresolved local var: void * result@[???] */
                      lVar21 = lVar46 + (local_170 | 1) * lVar28;
                      if ((s_srcType - 0x8033U < 2) || (s_srcType == 0x8363)) {
                        pNVar29 = local_130 + lVar21 * 2;
                        goto LAB_0042e160;
                      }
                      if (s_srcType != 0x1401) {
                        (*NVLogError)("GetTexelAddress","Unsupported type [0x%x]");
LAB_0042e0f4:
                        pNVar29 = (NvS8 *)0x0;
                        goto LAB_0042e160;
                      }
                      switch(s_srcFormat) {
                      case 0x1906:
                      case 0x1909:
                        pNVar29 = local_130 + lVar21;
                        break;
                      case 0x1907:
                        pNVar29 = local_120 + local_d8;
                        break;
                      case 0x1908:
                        iVar26 = iVar23 + iVar57;
                        goto LAB_0042e154;
                      case 0x190a:
                        iVar26 = iVar24 + iVar2;
LAB_0042e154:
                        pNVar29 = local_130 + iVar26;
                        break;
                      default:
                        (*NVLogError)("GetTexelAddress","Unsupported format/type pair [0x%x 0x%x]",
                                      (ulong)(uint)s_srcFormat,0x1401);
                        goto LAB_0042e0f4;
                      }
LAB_0042e160:
                      CVar17 = TexelToColor8888(pNVar29);
                    /* Begin: inline Color8888 GetTexelColor(NvS32 texelindex, void * ptex)
                       Unresolved local var: void * ptr@[???]
                       Begin: inline void * GetTexelAddress(NvS32 texelindex, void * ptex)
                       Unresolved local var: void * result@[???] */
                      if ((s_srcType - 0x8033U < 2) || (s_srcType == 0x8363)) {
                        pNVar29 = local_130 + (lVar21 + 1) * 2;
                        goto LAB_0042e28c;
                      }
                      if (s_srcType != 0x1401) {
                        (*NVLogError)("GetTexelAddress","Unsupported type [0x%x]");
LAB_0042e21c:
                        pNVar29 = (NvS8 *)0x0;
                        goto LAB_0042e28c;
                      }
                      switch(s_srcFormat) {
                      case 0x1906:
                      case 0x1909:
                        pNVar29 = local_130 + lVar21 + 1;
                        break;
                      case 0x1907:
                        pNVar29 = local_120 + local_d8 + 3;
                        break;
                      case 0x1908:
                        iVar26 = iVar23 + iVar57 + 4;
                        goto LAB_0042e280;
                      case 0x190a:
                        iVar26 = iVar24 + iVar2 + 2;
LAB_0042e280:
                        pNVar29 = local_130 + iVar26;
                        break;
                      default:
                        (*NVLogError)("GetTexelAddress","Unsupported format/type pair [0x%x 0x%x]",
                                      (ulong)(uint)s_srcFormat,0x1401);
                        goto LAB_0042e21c;
                      }
LAB_0042e28c:
                      CVar18 = TexelToColor8888(pNVar29);
                    /* Begin: inline void * GetTexelAddress(NvS32 texelindex, void * ptex)
                       Unresolved local var: void * result@[???] */
                      uVar34 = ((uint)CVar13 & 0xff) + ((uint)CVar14 & 0xff) + ((uint)CVar17 & 0xff)
                               + ((uint)CVar18 & 0xff);
                      lVar21 = ((lVar46 << 0x20) >> 0x21) +
                               (long)(int)(((int)local_170 >> 1) * uVar36);
                      iVar26 = (int)lVar21;
                      if ((s_srcType - 0x8033U < 2) || (s_srcType == 0x8363)) {
switchD_0042e310_caseD_190a:
                        puVar48 = (ushort *)(pNVar56 + (long)iVar26 * 2);
                        goto LAB_0042e398;
                      }
                      if (s_srcType == 0x1401) {
                        switch(s_srcFormat) {
                        case 0x1906:
                          puVar48 = (ushort *)(pNVar56 + iVar26);
                          break;
                        case 0x1907:
                          lVar21 = (long)iVar26 + (long)iVar26 * 2;
                        case 0x1909:
                          puVar48 = (ushort *)(pNVar56 + lVar21);
                          break;
                        case 0x1908:
                          puVar48 = (ushort *)(pNVar56 + (long)iVar26 * 4);
                          break;
                        case 0x190a:
                          goto switchD_0042e310_caseD_190a;
                        default:
                          (*NVLogError)("GetTexelAddress","Unsupported format/type pair [0x%x 0x%x]"
                                        ,(ulong)(uint)s_srcFormat,0x1401);
                          goto LAB_0042e34c;
                        }
                      }
                      else {
                        (*NVLogError)("GetTexelAddress","Unsupported type [0x%x]");
LAB_0042e34c:
                        puVar48 = (ushort *)0x0;
                      }
LAB_0042e398:
                      uVar45 = (ulong)(uint)s_srcType;
                      uVar25 = ((uint)CVar13 >> 0x18) + ((uint)CVar14 >> 0x18) +
                               ((uint)CVar17 >> 0x18) + ((uint)CVar18 >> 0x18);
                      uVar50 = ((uint)CVar13 >> 0x10 & 0xff) + ((uint)CVar14 >> 0x10 & 0xff) +
                               ((uint)CVar17 >> 0x10 & 0xff) + ((uint)CVar18 >> 0x10 & 0xff);
                      uVar15 = ((uint)CVar13 >> 8 & 0xff) + ((uint)CVar14 >> 8 & 0xff) +
                               ((uint)CVar17 >> 8 & 0xff) + ((uint)CVar18 >> 8 & 0xff);
                      sVar10 = (short)uVar15;
                      if (s_srcType < 0x8034) {
                        if (s_srcType != 0x1401) {
                          if (s_srcType == 0x8033) {
                            if (s_srcFormat == 0x1908) {
                              uVar30 = sVar10 * 4 & 0xf00U | (ushort)(uVar25 >> 6) & 0xf |
                                       (ushort)((uVar34 >> 6 & 0xf) << 0xc) |
                                       (ushort)(uVar50 >> 2) & 0xf0;
                              goto LAB_0042e4dc;
                            }
                            uVar45 = 0x8033;
                          }
                          goto LAB_0042e534;
                        }
                        uVar6 = (undefined1)(uVar34 >> 2);
                        uVar8 = (undefined1)(uVar50 >> 2);
                        switch(s_srcFormat) {
                        case 0x1906:
                          *(char *)puVar48 = (char)(uVar25 >> 2);
                          break;
                        case 0x1907:
                    /* Begin: inline void SetTexelColor(Color8888 color, NvS32 texelindex, void *
                       ptex)
                       Unresolved local var: void * ptr@[???]
                       Begin: inline void Color8888ToTexel(Color8888 input, void * texel) */
                          *(undefined1 *)puVar48 = uVar6;
                          *(char *)((long)puVar48 + 1) = (char)(uVar15 >> 2);
                          *(undefined1 *)(puVar48 + 1) = uVar8;
                          break;
                        case 0x1908:
                          *(undefined1 *)puVar48 = uVar6;
                          *(undefined1 *)(puVar48 + 1) = uVar8;
                          *(char *)((long)puVar48 + 1) = (char)(uVar15 >> 2);
                          *(char *)((long)puVar48 + 3) = (char)(uVar25 >> 2);
                          break;
                        case 0x1909:
                          *(undefined1 *)puVar48 = uVar6;
                          break;
                        case 0x190a:
                          *(undefined1 *)puVar48 = uVar6;
                          *(char *)((long)puVar48 + 1) = (char)(uVar25 >> 2);
                          break;
                        default:
                          uVar45 = 0x1401;
                          goto LAB_0042e534;
                        }
                      }
                      else {
                        if (s_srcType == 0x8034) {
                          if (s_srcFormat == 0x1908) {
                            uVar30 = sVar10 * 2 & 0x7c0U | (ushort)((uVar34 >> 5 & 0x1f) << 0xb) |
                                     (ushort)(uVar50 >> 4) & 0x3e |
                                     (ushort)((uVar25 >> 2 & 0xff) != 0);
LAB_0042e4dc:
                            *puVar48 = uVar30;
                            goto LAB_0042e54c;
                          }
                          uVar45 = 0x8034;
                        }
                        else if (s_srcType == 0x8363) {
                          if (s_srcFormat == 0x1907) {
                            *puVar48 = sVar10 * 2 & 0x7e0U | (ushort)((uVar34 >> 5 & 0x1f) << 0xb) |
                                       (ushort)(uVar50 >> 5) & 0x1f;
                            goto LAB_0042e54c;
                          }
                          uVar45 = 0x8363;
                        }
LAB_0042e534:
                        (*NVLogError)("Color8888ToTexel","Unsupported format/type pair [0x%x 0x%x]",
                                      (ulong)(uint)s_srcFormat,uVar45);
                      }
LAB_0042e54c:
                      lVar46 = lVar46 + 2;
                      iVar57 = iVar57 + 8;
                      local_d8 = local_d8 + 6;
                      iVar2 = iVar2 + 4;
                    } while (lVar46 < lVar28);
                  }
                  iVar31 = iVar31 + uVar9 * 8;
                  local_170 = local_170 + 2;
                  local_120 = local_120 + lVar27;
                  iVar33 = iVar33 + iVar23;
                  local_158 = local_158 + lVar27;
                  iVar1 = iVar1 + uVar9 * 6;
                  iVar32 = iVar32 + iVar24;
                  pNVar29 = s_tempStorage;
                } while ((long)local_170 < (long)(int)uVar5);
              }
            }
                    /* Begin: lexical_block_3
                       Unresolved local var: DXTColBlock * pdxtd@[???] */
            if (uVar36 == 0) {
              uVar36 = 1;
            }
            uVar5 = (int)uVar5 >> 1;
            uVar9 = uVar36;
            local_130 = pNVar29;
            if (uVar5 == 0) {
              uVar5 = 1;
            }
          } while( true );
        }
        (*NVLogError)("NVCompressToDXT","!> Error allocating DXT conversion buffer");
      }
                    /* Begin: inline void NVHHDDSFree(NVHHDDSImage * image) */
      if (image->dataBlock != (void *)0x0) {
        operator_delete__(image->dataBlock);
      }
      operator_delete(image);
    }
    else {
      (*NVLogError)("NVCompressToDXT","!> Error: cubemap compression not yet supported.");
    }
  }
  return (NVHHDDSImage *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42c37c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x42c37c` | **CBRANCH** | `` | `(ram, 0x42e658, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x42c384` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x42c384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x42c388` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x42c388` | **CBRANCH** | `` | `(ram, 0x42c3b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x42c3a8` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000d5b, 8), (unique, 0x10000d83, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x42c3a8` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x42c3a8` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x42c3a8` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x42c3a8` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x42c3a8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x42c3a8` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x42c3a8` | **COPY** | `(unique, 0x10000d5b, 8)` | `(const, 0x837a78, 8)` | Direct copy/assignment of a value |
| 14 | `0x42c3a8` | **COPY** | `(unique, 0x10000d83, 8)` | `(const, 0x837a88, 8)` | Direct copy/assignment of a value |
| 15 | `0x42c3ac` | **BRANCH** | `` | `(ram, 0x42e654, 1)` | Unconditional jump to target address |
| 16 | `0x42c3b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x42c3b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x42c3b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x42c3b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x42c3cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x7b0, 8)` | Direct function call |
| 21 | `0x42c3cc` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x42c3cc` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x42c3cc` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(unique, 0x48f00, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x42c3cc` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(unique, 0x48f00, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x42c3cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x42c3cc` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x42c3cc` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x42c3d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x42c3e0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 59 | `0x42c3e0` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x42c3e0` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x42c3e0` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x42c3e0` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x42c3e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x42c3e0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x42c3e0` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x42c3e8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f7b, 8)` | Load value from memory address |
| 96 | `0x42c3e8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 97 | `0x42c3e8` | **PTRSUB** | `(unique, 0x10000f7b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x42c3e8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x42c3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 100 | `0x42c3f0` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x42c3f0` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x42c3f0` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x42c3f0` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x42c3f0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x42c3f0` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x42c3f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x42c3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f93, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 108 | `0x42c3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 109 | `0x42c3f8` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x42c3f8` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x42c3f8` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x42c3f8` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x42c3f8` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x42c3f8` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x42c3f8` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x42c3f8` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x42c3f8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x42c3f8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x42c3f8` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x42c3f8` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x42c3f8` | **PTRSUB** | `(unique, 0x10000f93, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x42c3f8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x42c3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015a5, 8), (const, 0x1, 4)` | Store value to memory address |
| 124 | `0x42c3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015b5, 8), (const, 0x4, 4)` | Store value to memory address |
| 125 | `0x42c3fc` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x2163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x42c3fc` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x2164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x42c3fc` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x42c3fc` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x2164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x42c3fc` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x42c3fc` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x2164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x42c3fc` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x2163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x42c3fc` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x2164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x42c3fc` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x2163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x42c3fc` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x2164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x42c3fc` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x2163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x42c3fc` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x2164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x42c3fc` | **PTRSUB** | `(unique, 0x100015a5, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x42c3fc` | **PTRSUB** | `(unique, 0x100015ad, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x42c3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015ad, 8), (const, 0x1, 4)` | Store value to memory address |
| 140 | `0x42c3fc` | **PTRSUB** | `(unique, 0x100015b5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x42c3fc` | **PTRSUB** | `(unique, 0x100015bd, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x42c3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015bd, 8), (const, 0x1401, 4)` | Store value to memory address |
| 143 | `0x42c400` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x42c400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x42c408` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Signed integer less-than-or-equal (<=) |
| 146 | `0x42c408` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 147 | `0x42c408` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000171b, 4), (unique, 0x1000171f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x42c408` | **COPY** | `(unique, 0x1000171b, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 149 | `0x42c408` | **COPY** | `(unique, 0x1000171f, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 150 | `0x42c414` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 151 | `0x42c414` | **CBRANCH** | `` | `(ram, 0x42c420, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 152 | `0x42c418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 153 | `0x42c418` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x42c418` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x42c418` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x42c418` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x42c418` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x42c418` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x42c418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x42c41c` | **BRANCH** | `` | `(ram, 0x42c464, 1)` | Unconditional jump to target address |
| 161 | `0x42c424` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 162 | `0x42c424` | **CBRANCH** | `` | `(ram, 0x42c450, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 163 | `0x42c42c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x42c430` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 165 | `0x42c430` | **CBRANCH** | `` | `(ram, 0x42c458, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 166 | `0x42c434` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x42c438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 168 | `0x42c438` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1e3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x42c438` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1e3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x42c438` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1e3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x42c438` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1e3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x42c438` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1e3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x42c438` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1e3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x42c43c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 175 | `0x42c43c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x3b200, 4), (unique, 0x26500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x42c43c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x42c440` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 178 | `0x42c444` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 179 | `0x42c444` | **CBRANCH** | `` | `(ram, 0x42c43c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 180 | `0x42c448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 181 | `0x42c448` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1e4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x42c448` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1e4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x42c448` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1e4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x42c448` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1e4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x42c448` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1e4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x42c448` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1e4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x42c44c` | **BRANCH** | `` | `(ram, 0x42c460, 1)` | Unconditional jump to target address |
| 188 | `0x42c458` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x42c45c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 4)` | Store value to memory address |
| 190 | `0x42c45c` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1e50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x42c45c` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1e50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x42c45c` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1e50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x42c45c` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1e50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x42c45c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1e50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x42c45c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1e50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x42c464` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x42c464` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x42c464` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x42c464` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x42c464` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x42c464` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x42c468` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x42c468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x42c470` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x42c470` | **CBRANCH** | `` | `(ram, 0x42e63c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 206 | `0x42c478` | **CALL** | `` | `(ram, 0x42c14c, 8), (register, 0x4000, 8)` | Direct function call |
| 207 | `0x42c478` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x42c478` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x42c478` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x42c478` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x42c478` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x42c478` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x42c478` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x42c47c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x42c47c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x42c480` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 246 | `0x42c480` | **CBRANCH** | `` | `(ram, 0x42e61c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 247 | `0x42c48c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 248 | `0x42c490` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fe3, 8)` | Load value from memory address |
| 249 | `0x42c490` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x100008bf, 4)` | Zero-extend integer to a larger bit-width |
| 250 | `0x42c490` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 251 | `0x42c490` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100008bb, 4)` | Zero-extend integer to a larger bit-width |
| 252 | `0x42c490` | **PTRSUB** | `(unique, 0x10000fe3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x42c490` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x42c4a4` | **COPY** | `(stack, 0xfffffffffffffe78, 8)` | `(const, 0x7000100050004, 8)` | Direct copy/assignment of a value |
| 255 | `0x42c4a4` | **COPY** | `(stack, 0xfffffffffffffe70, 8)` | `(const, 0x3000200000006, 8)` | Direct copy/assignment of a value |
| 256 | `0x42c4b0` | **BRANCH** | `` | `(ram, 0x42c4e4, 1)` | Unconditional jump to target address |
| 257 | `0x42c4b0` | **COPY** | `(unique, 0x10001933, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 258 | `0x42c4b0` | **COPY** | `(unique, 0x10001957, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 259 | `0x42c4c0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10001793, 8), (unique, 0x1000179b, 8), (unique, 0x100017a3...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x42c4c0` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x42c4c0` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x42c4c0` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x42c4c0` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x42c4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x42c4c0` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x42c4c0` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x42c4c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 297 | `0x42c4cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 298 | `0x42c4cc` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 299 | `0x42c4cc` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x26500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x42c4d4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10001cfb, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 301 | `0x42c4d4` | **CAST** | `(unique, 0x10001cfb, 4)` | `(unique, 0x100008bb, 4)` | Type cast without changing bit representation |
| 302 | `0x42c4d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x26500, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 303 | `0x42c4dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 304 | `0x42c4dc` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 305 | `0x42c4dc` | **COPY** | `(unique, 0x10001937, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 306 | `0x42c4dc` | **COPY** | `(unique, 0x1000195f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 307 | `0x42c4e4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 308 | `0x42c4e4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x42c4e4` | **MULTIEQUAL** | `(unique, 0x100008bb, 4)` | `(unique, 0x48000, 4), (unique, 0x26500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x42c4e4` | **MULTIEQUAL** | `(unique, 0x100008bf, 4)` | `(unique, 0x10001933, 4), (unique, 0x10001937, 4), (unique, 0x10001937...` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x42c4e4` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x42c4e4` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x42c4e4` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x42c4e4` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(unique, 0x10001957, 8), (unique, 0x1000195f, 8), (unique, 0x1000195f...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x42c4e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x42c4e4` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x42c4e4` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x42c4e8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 349 | `0x42c4e8` | **PTRSUB** | `(unique, 0x10001003, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x42c4e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001003, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x42c4fc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 352 | `0x42c50c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x40b8, 4)` | Zero-extend integer to a larger bit-width |
| 353 | `0x42c51c` | **CALLIND** | `` | `(ram, 0x95dc98, 8), (unique, 0x10000d63, 8), (unique, 0x10000d93, 8),...` | Indirect (virtual/computed) function call |
| 354 | `0x42c51c` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x42c51c` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x42c51c` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x42c51c` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x42c51c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x42c51c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x42c51c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x42c51c` | **COPY** | `(unique, 0x10000d63, 8)` | `(const, 0x837a78, 8)` | Direct copy/assignment of a value |
| 391 | `0x42c51c` | **COPY** | `(unique, 0x10000d93, 8)` | `(const, 0x837ae3, 8)` | Direct copy/assignment of a value |
| 392 | `0x42c52c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100019bb, 4)` | Signed integer less-than (<) |
| 393 | `0x42c52c` | **CBRANCH** | `` | `(ram, 0x42dc68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 394 | `0x42c52c` | **CAST** | `(unique, 0x100019bb, 4)` | `(unique, 0x100008bb, 4)` | Type cast without changing bit representation |
| 395 | `0x42c530` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100019bf, 4)` | Sign-extend integer to a larger bit-width |
| 396 | `0x42c530` | **CAST** | `(unique, 0x100019bf, 4)` | `(unique, 0x100008bf, 4)` | Type cast without changing bit representation |
| 397 | `0x42c53c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 398 | `0x42c540` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100019c3, 4)` | Sign-extend integer to a larger bit-width |
| 399 | `0x42c540` | **CAST** | `(unique, 0x100019c3, 4)` | `(unique, 0x100008bb, 4)` | Type cast without changing bit representation |
| 400 | `0x42c548` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x42c548` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x42c548` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x42c548` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x42c548` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x42c548` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x42c548` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x42c548` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x42c548` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x42c554` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(ram, 0x9be304, 4), (const, 0x8033, 4)` | Integer subtraction |
| 439 | `0x42c558` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 440 | `0x42c560` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4098, 8), (register, 0x4040, 8)` | Integer multiplication |
| 441 | `0x42c564` | **CBRANCH** | `` | `(ram, 0x42c5c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 442 | `0x42c56c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x8363, 4)` | Integer equality comparison (==) |
| 443 | `0x42c570` | **CBRANCH** | `` | `(ram, 0x42c5c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 444 | `0x42c578` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x1401, 4)` | Integer inequality comparison (!=) |
| 445 | `0x42c57c` | **CBRANCH** | `` | `(ram, 0x42c5d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 446 | `0x42c584` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100019c7, 4)` | Zero-extend integer to a larger bit-width |
| 447 | `0x42c584` | **CAST** | `(unique, 0x100019c7, 4)` | `(ram, 0x9be300, 4)` | Type cast without changing bit representation |
| 448 | `0x42c5a8` | **BRANCHIND** | `` | `(ram, 0x9be300, 4)` | Indirect (computed) branch; target from register/memory |
| 449 | `0x42c5a8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 450 | `0x42c5b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffed0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x42c5b4` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 452 | `0x42c5bc` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Bitwise OR |
| 453 | `0x42c5c0` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 454 | `0x42c5c4` | **BRANCH** | `` | `(ram, 0x42c698, 1)` | Unconditional jump to target address |
| 455 | `0x42c5cc` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 456 | `0x42c5cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x42c5d0` | **BRANCH** | `` | `(ram, 0x42c64c, 1)` | Unconditional jump to target address |
| 458 | `0x42c5f0` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000dab, 8), (unique, 0x10000eeb, 8)` | Indirect (virtual/computed) function call |
| 459 | `0x42c5f0` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x42c5f0` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x42c5f0` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x42c5f0` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x42c5f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x42c5f0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x42c5f0` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x42c5f0` | **COPY** | `(unique, 0x10000dab, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 496 | `0x42c5f0` | **COPY** | `(unique, 0x10000eeb, 8)` | `(const, 0x838e8d, 8)` | Direct copy/assignment of a value |
| 497 | `0x42c5f4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 498 | `0x42c5f8` | **BRANCH** | `` | `(ram, 0x42c64c, 1)` | Unconditional jump to target address |
| 499 | `0x42c61c` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000db3, 8), (unique, 0x10000e7b, 8),...` | Indirect (virtual/computed) function call |
| 500 | `0x42c61c` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x42c61c` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x42c61c` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x42c61c` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x42c61c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x42c61c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x42c61c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x42c61c` | **COPY** | `(unique, 0x10000db3, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 537 | `0x42c61c` | **COPY** | `(unique, 0x10000e7b, 8)` | `(const, 0x838e64, 8)` | Direct copy/assignment of a value |
| 538 | `0x42c620` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 539 | `0x42c624` | **BRANCH** | `` | `(ram, 0x42c64c, 1)` | Unconditional jump to target address |
| 540 | `0x42c62c` | **INT_MULT** | `(unique, 0x100008c3, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer multiplication |
| 541 | `0x42c630` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0x100008c3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x42c634` | **BRANCH** | `` | `(ram, 0x42c64c, 1)` | Unconditional jump to target address |
| 543 | `0x42c638` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Left bit shift |
| 544 | `0x42c63c` | **BRANCH** | `` | `(ram, 0x42c644, 1)` | Unconditional jump to target address |
| 545 | `0x42c640` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Left bit shift |
| 546 | `0x42c644` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x42c648` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 548 | `0x42c648` | **PTRADD** | `(unique, 0x22800, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x42c64c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x24100, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x42c64c` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x42c64c` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x42c64c` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x42c64c` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x42c64c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x42c64c` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x42c64c` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x42c658` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 586 | `0x42c65c` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Bitwise OR |
| 587 | `0x42c660` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(ram, 0x9be304, 4), (const, 0x8033, 4)` | Integer subtraction |
| 588 | `0x42c664` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 589 | `0x42c66c` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer multiplication |
| 590 | `0x42c670` | **CBRANCH** | `` | `(ram, 0x42c68c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 591 | `0x42c678` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x1401, 4)` | Integer equality comparison (==) |
| 592 | `0x42c67c` | **CBRANCH** | `` | `(ram, 0x42c698, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 593 | `0x42c684` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x8363, 4)` | Integer equality comparison (==) |
| 594 | `0x42c688` | **CBRANCH** | `` | `(ram, 0x42c6d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 595 | `0x42c690` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 596 | `0x42c690` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x42c694` | **BRANCH** | `` | `(ram, 0x42c738, 1)` | Unconditional jump to target address |
| 598 | `0x42c698` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x42c698` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x42c698` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x42c698` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x42c698` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x42c698` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x42c698` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x42c698` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x42c69c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100019cb, 4)` | Zero-extend integer to a larger bit-width |
| 636 | `0x42c69c` | **CAST** | `(unique, 0x100019cb, 4)` | `(ram, 0x9be300, 4)` | Type cast without changing bit representation |
| 637 | `0x42c6c0` | **BRANCHIND** | `` | `(ram, 0x9be300, 4)` | Indirect (computed) branch; target from register/memory |
| 638 | `0x42c6c0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 639 | `0x42c6c4` | **INT_MULT** | `(unique, 0x100008cb, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer multiplication |
| 640 | `0x42c6c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x100008cb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x42c6cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffed0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x42c6d0` | **BRANCH** | `` | `(ram, 0x42c738, 1)` | Unconditional jump to target address |
| 643 | `0x42c6f0` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000dbb, 8), (unique, 0x10000ef3, 8)` | Indirect (virtual/computed) function call |
| 644 | `0x42c6f0` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x42c6f0` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x42c6f0` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x42c6f0` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x42c6f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x42c6f0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x42c6f0` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1d94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x42c6f0` | **COPY** | `(unique, 0x10000dbb, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 681 | `0x42c6f0` | **COPY** | `(unique, 0x10000ef3, 8)` | `(const, 0x838e8d, 8)` | Direct copy/assignment of a value |
| 682 | `0x42c6f4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 683 | `0x42c6f4` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x42c6f4` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x42c6f4` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x42c6f4` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x42c6f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x42c6f4` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x42c6f4` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x42c6f8` | **BRANCH** | `` | `(ram, 0x42c738, 1)` | Unconditional jump to target address |
| 719 | `0x42c71c` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000dc3, 8), (unique, 0x10000e83, 8),...` | Indirect (virtual/computed) function call |
| 720 | `0x42c71c` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x42c71c` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x42c71c` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x42c71c` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x42c71c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x42c71c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x42c71c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x42c71c` | **COPY** | `(unique, 0x10000dc3, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 757 | `0x42c71c` | **COPY** | `(unique, 0x10000e83, 8)` | `(const, 0x838e64, 8)` | Direct copy/assignment of a value |
| 758 | `0x42c720` | **BRANCH** | `` | `(ram, 0x42c6f4, 1)` | Unconditional jump to target address |
| 759 | `0x42c724` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Left bit shift |
| 760 | `0x42c728` | **BRANCH** | `` | `(ram, 0x42c730, 1)` | Unconditional jump to target address |
| 761 | `0x42c72c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Left bit shift |
| 762 | `0x42c730` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x42c734` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 764 | `0x42c734` | **PTRADD** | `(unique, 0x22800, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 765 | `0x42c738` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8), (unique, 0x22800, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x42c738` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x42c738` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x42c738` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x42c738` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x42c738` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x42c738` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x42c738` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x42c744` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 802 | `0x42c748` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Bitwise OR |
| 803 | `0x42c74c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(ram, 0x9be304, 4), (const, 0x8033, 4)` | Integer subtraction |
| 804 | `0x42c750` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 805 | `0x42c758` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer multiplication |
| 806 | `0x42c75c` | **CBRANCH** | `` | `(ram, 0x42c778, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 807 | `0x42c764` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x1401, 4)` | Integer inequality comparison (!=) |
| 808 | `0x42c768` | **CBRANCH** | `` | `(ram, 0x42c784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 809 | `0x42c770` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x8363, 4)` | Integer equality comparison (==) |
| 810 | `0x42c774` | **CBRANCH** | `` | `(ram, 0x42c7cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 811 | `0x42c77c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 812 | `0x42c77c` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 813 | `0x42c780` | **BRANCH** | `` | `(ram, 0x42c844, 1)` | Unconditional jump to target address |
| 814 | `0x42c788` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100019cf, 4)` | Zero-extend integer to a larger bit-width |
| 815 | `0x42c788` | **CAST** | `(unique, 0x100019cf, 4)` | `(ram, 0x9be300, 4)` | Type cast without changing bit representation |
| 816 | `0x42c7ac` | **BRANCHIND** | `` | `(ram, 0x9be300, 4)` | Indirect (computed) branch; target from register/memory |
| 817 | `0x42c7ac` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 818 | `0x42c7b4` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffed0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 819 | `0x42c7b8` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 820 | `0x42c7c0` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4098, 8), (const, 0x3, 8)` | Bitwise OR |
| 821 | `0x42c7c4` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 822 | `0x42c7c8` | **BRANCH** | `` | `(ram, 0x42c890, 1)` | Unconditional jump to target address |
| 823 | `0x42c7e8` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000dcb, 8), (unique, 0x10000efb, 8)` | Indirect (virtual/computed) function call |
| 824 | `0x42c7e8` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x42c7e8` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x42c7e8` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x42c7e8` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x42c7e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x42c7e8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x42c7e8` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1d2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x42c7e8` | **COPY** | `(unique, 0x10000dcb, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 861 | `0x42c7e8` | **COPY** | `(unique, 0x10000efb, 8)` | `(const, 0x838e8d, 8)` | Direct copy/assignment of a value |
| 862 | `0x42c7ec` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 863 | `0x42c7f0` | **BRANCH** | `` | `(ram, 0x42c844, 1)` | Unconditional jump to target address |
| 864 | `0x42c814` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000dd3, 8), (unique, 0x10000e8b, 8),...` | Indirect (virtual/computed) function call |
| 865 | `0x42c814` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x42c814` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x42c814` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x42c814` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x42c814` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x42c814` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x42c814` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1d7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x42c814` | **COPY** | `(unique, 0x10000dd3, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 902 | `0x42c814` | **COPY** | `(unique, 0x10000e8b, 8)` | `(const, 0x838e64, 8)` | Direct copy/assignment of a value |
| 903 | `0x42c818` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 904 | `0x42c81c` | **BRANCH** | `` | `(ram, 0x42c844, 1)` | Unconditional jump to target address |
| 905 | `0x42c824` | **INT_MULT** | `(unique, 0x100008d3, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer multiplication |
| 906 | `0x42c828` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0x100008d3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 907 | `0x42c82c` | **BRANCH** | `` | `(ram, 0x42c844, 1)` | Unconditional jump to target address |
| 908 | `0x42c830` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Left bit shift |
| 909 | `0x42c834` | **BRANCH** | `` | `(ram, 0x42c83c, 1)` | Unconditional jump to target address |
| 910 | `0x42c838` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Left bit shift |
| 911 | `0x42c83c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x42c840` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 913 | `0x42c840` | **PTRADD** | `(unique, 0x22800, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 914 | `0x42c844` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8), (register, 0x4040, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x42c844` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x42c844` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x42c844` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x42c844` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x42c844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x42c844` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x42c844` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x42c850` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 951 | `0x42c854` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4098, 8), (const, 0x3, 8)` | Bitwise OR |
| 952 | `0x42c858` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(ram, 0x9be304, 4), (const, 0x8033, 4)` | Integer subtraction |
| 953 | `0x42c85c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 954 | `0x42c864` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer multiplication |
| 955 | `0x42c868` | **CBRANCH** | `` | `(ram, 0x42c884, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 956 | `0x42c870` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x1401, 4)` | Integer equality comparison (==) |
| 957 | `0x42c874` | **CBRANCH** | `` | `(ram, 0x42c890, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 958 | `0x42c87c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x8363, 4)` | Integer equality comparison (==) |
| 959 | `0x42c880` | **CBRANCH** | `` | `(ram, 0x42c8cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 960 | `0x42c888` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer multiplication |
| 961 | `0x42c888` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 962 | `0x42c88c` | **BRANCH** | `` | `(ram, 0x42c930, 1)` | Unconditional jump to target address |
| 963 | `0x42c890` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x42c890` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x42c890` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x42c890` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x42c890` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x42c890` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x42c890` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x42c890` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x42c894` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100019d3, 4)` | Zero-extend integer to a larger bit-width |
| 1001 | `0x42c894` | **CAST** | `(unique, 0x100019d3, 4)` | `(ram, 0x9be300, 4)` | Type cast without changing bit representation |
| 1002 | `0x42c8b8` | **BRANCHIND** | `` | `(ram, 0x9be300, 4)` | Indirect (computed) branch; target from register/memory |
| 1003 | `0x42c8b8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1004 | `0x42c8bc` | **INT_MULT** | `(unique, 0x100008db, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer multiplication |
| 1005 | `0x42c8c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x100008db, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x42c8c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(stack, 0xfffffffffffffed0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1007 | `0x42c8c8` | **BRANCH** | `` | `(ram, 0x42c930, 1)` | Unconditional jump to target address |
| 1008 | `0x42c8e8` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000ddb, 8), (unique, 0x10000f03, 8)` | Indirect (virtual/computed) function call |
| 1009 | `0x42c8e8` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x42c8e8` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x42c8e8` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x42c8e8` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x42c8e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x42c8e8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x42c8e8` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1ccb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x42c8e8` | **COPY** | `(unique, 0x10000ddb, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 1046 | `0x42c8e8` | **COPY** | `(unique, 0x10000f03, 8)` | `(const, 0x838e8d, 8)` | Direct copy/assignment of a value |
| 1047 | `0x42c8ec` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1048 | `0x42c8ec` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x42c8ec` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x42c8ec` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x42c8ec` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x42c8ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x42c8ec` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x42c8ec` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x42c8f0` | **BRANCH** | `` | `(ram, 0x42c930, 1)` | Unconditional jump to target address |
| 1084 | `0x42c914` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000de3, 8), (unique, 0x10000e93, 8),...` | Indirect (virtual/computed) function call |
| 1085 | `0x42c914` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x42c914` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x42c914` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x42c914` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x42c914` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x42c914` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x42c914` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x42c914` | **COPY** | `(unique, 0x10000de3, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 1122 | `0x42c914` | **COPY** | `(unique, 0x10000e93, 8)` | `(const, 0x838e64, 8)` | Direct copy/assignment of a value |
| 1123 | `0x42c918` | **BRANCH** | `` | `(ram, 0x42c8ec, 1)` | Unconditional jump to target address |
| 1124 | `0x42c91c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Left bit shift |
| 1125 | `0x42c920` | **BRANCH** | `` | `(ram, 0x42c928, 1)` | Unconditional jump to target address |
| 1126 | `0x42c924` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Left bit shift |
| 1127 | `0x42c928` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x42c92c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1129 | `0x42c92c` | **PTRADD** | `(unique, 0x22800, 8)` | `(stack, 0xfffffffffffffed0, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1130 | `0x42c930` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8), (unique, 0x22800, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x42c930` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x42c930` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x42c930` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x42c930` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x42c930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x42c930` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x42c930` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x42c934` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1167 | `0x42c93c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100019d7, 4)` | Signed integer less-than (<) |
| 1168 | `0x42c93c` | **CBRANCH** | `` | `(ram, 0x42dc58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1169 | `0x42c93c` | **CAST** | `(unique, 0x100019d7, 4)` | `(unique, 0x100008bf, 4)` | Type cast without changing bit representation |
| 1170 | `0x42c940` | **COPY** | `(unique, 0x10000cdd, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1171 | `0x42c944` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1172 | `0x42c948` | **COPY** | `(unique, 0x10000ce5, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1173 | `0x42c94c` | **BRANCH** | `` | `(ram, 0x42c9d0, 1)` | Unconditional jump to target address |
| 1174 | `0x42c970` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000deb, 8), (unique, 0x10000e9b, 8),...` | Indirect (virtual/computed) function call |
| 1175 | `0x42c970` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x42c970` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x42c970` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x42c970` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x42c970` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x42c970` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x42c970` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x42c970` | **COPY** | `(unique, 0x10000deb, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 1212 | `0x42c970` | **COPY** | `(unique, 0x10000e9b, 8)` | `(const, 0x838e64, 8)` | Direct copy/assignment of a value |
| 1213 | `0x42c974` | **BRANCH** | `` | `(ram, 0x42cca4, 1)` | Unconditional jump to target address |
| 1214 | `0x42c978` | **INT_MULT** | `(unique, 0x100008e3, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8)` | Integer multiplication |
| 1215 | `0x42c97c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x100008e3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1216 | `0x42c980` | **BRANCH** | `` | `(ram, 0x42ccb4, 1)` | Unconditional jump to target address |
| 1217 | `0x42c984` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 1218 | `0x42c984` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 1219 | `0x42c984` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1220 | `0x42c988` | **BRANCH** | `` | `(ram, 0x42ccb4, 1)` | Unconditional jump to target address |
| 1221 | `0x42c98c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 1222 | `0x42c98c` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 1223 | `0x42c98c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1224 | `0x42c990` | **BRANCH** | `` | `(ram, 0x42ccb4, 1)` | Unconditional jump to target address |
| 1225 | `0x42c9b4` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000df3, 8), (unique, 0x10000ea3, 8),...` | Indirect (virtual/computed) function call |
| 1226 | `0x42c9b4` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x42c9b4` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x42c9b4` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x42c9b4` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x42c9b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x42c9b4` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x42c9b4` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x42c9b4` | **COPY** | `(unique, 0x10000df3, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 1263 | `0x42c9b4` | **COPY** | `(unique, 0x10000ea3, 8)` | `(const, 0x838e64, 8)` | Direct copy/assignment of a value |
| 1264 | `0x42c9b8` | **BRANCH** | `` | `(ram, 0x42cd5c, 1)` | Unconditional jump to target address |
| 1265 | `0x42c9bc` | **INT_MULT** | `(unique, 0x100008eb, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8)` | Integer multiplication |
| 1266 | `0x42c9c0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x100008eb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1267 | `0x42c9c4` | **BRANCH** | `` | `(ram, 0x42cd60, 1)` | Unconditional jump to target address |
| 1268 | `0x42c9c8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 1269 | `0x42c9c8` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 1270 | `0x42c9c8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1271 | `0x42c9cc` | **BRANCH** | `` | `(ram, 0x42cd60, 1)` | Unconditional jump to target address |
| 1272 | `0x42c9d0` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1273 | `0x42c9d0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x42c9d0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x42c9d0` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x42c9d0` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x42c9d0` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x42c9d0` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x42c9d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x42c9d0` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x42c9d0` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x42c9d0` | **MULTIEQUAL** | `(unique, 0x10000cd5, 4)` | `(unique, 0x10000cdd, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x42c9d0` | **MULTIEQUAL** | `(unique, 0x10000ce1, 4)` | `(unique, 0x10000ce5, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x42c9d4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1314 | `0x42c9d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1315 | `0x42c9d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1316 | `0x42c9dc` | **COPY** | `(unique, 0x10000c0e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1317 | `0x42c9e0` | **PTRSUB** | `(register, 0x40e0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x42c9e4` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x42c9ec` | **COPY** | `(stack, 0xfffffffffffffef8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1320 | `0x42c9ec` | **COPY** | `(unique, 0x10000d1c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1321 | `0x42c9f0` | **COPY** | `(stack, 0xffffffffffffff00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1322 | `0x42c9f4` | **COPY** | `(stack, 0xffffffffffffff08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1323 | `0x42c9f8` | **COPY** | `(unique, 0x10000d0d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1324 | `0x42c9fc` | **COPY** | `(unique, 0x10000cf5, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1325 | `0x42ca04` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x42ca04` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x42ca04` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x42ca04` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x42ca04` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x42ca04` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x42ca04` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x42ca04` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1348 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1349 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1351 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1352 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x42ca04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x42ca04` | **MULTIEQUAL** | `(unique, 0x10000c0d, 1)` | `(unique, 0x10000c0e, 1), (unique, 0x10000c0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x42ca04` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x42ca04` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x42ca04` | **MULTIEQUAL** | `(unique, 0x10000cf1, 4)` | `(unique, 0x10000cf5, 4), (unique, 0x10000ced, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x42ca04` | **MULTIEQUAL** | `(unique, 0x10000d09, 4)` | `(unique, 0x10000d0d, 4), (unique, 0x10000d05, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x42ca04` | **MULTIEQUAL** | `(unique, 0x10000d1a, 1)` | `(unique, 0x10000d1c, 1), (unique, 0x10000d19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x42ca08` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1373 | `0x42ca08` | **PTRSUB** | `(unique, 0x10001033, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x42ca08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001033, 8), (register, 0x40c8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1375 | `0x42ca14` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1376 | `0x42ca18` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40d0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1377 | `0x42ca1c` | **BRANCH** | `` | `(ram, 0x42ca58, 1)` | Unconditional jump to target address |
| 1378 | `0x42ca1c` | **COPY** | `(unique, 0x100017d3, 4)` | `(unique, 0x10000cd5, 4)` | Direct copy/assignment of a value |
| 1379 | `0x42ca1c` | **COPY** | `(unique, 0x10001982, 4)` | `(unique, 0x10000cf1, 4)` | Direct copy/assignment of a value |
| 1380 | `0x42ca1c` | **COPY** | `(unique, 0x10001992, 4)` | `(unique, 0x10000d09, 4)` | Direct copy/assignment of a value |
| 1381 | `0x42ca40` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000dfb, 8), (unique, 0x10000eab, 8),...` | Indirect (virtual/computed) function call |
| 1382 | `0x42ca40` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x42ca40` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x42ca40` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x42ca40` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x42ca40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x42ca40` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x42ca40` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x42ca40` | **COPY** | `(unique, 0x10000dfb, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 1419 | `0x42ca40` | **COPY** | `(unique, 0x10000eab, 8)` | `(const, 0x838e64, 8)` | Direct copy/assignment of a value |
| 1420 | `0x42ca44` | **BRANCH** | `` | `(ram, 0x42caf4, 1)` | Unconditional jump to target address |
| 1421 | `0x42ca48` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 1422 | `0x42ca48` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40d0, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1423 | `0x42ca4c` | **BRANCH** | `` | `(ram, 0x42caf8, 1)` | Unconditional jump to target address |
| 1424 | `0x42ca50` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1425 | `0x42ca50` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40d0, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1426 | `0x42ca54` | **BRANCH** | `` | `(ram, 0x42caf8, 1)` | Unconditional jump to target address |
| 1427 | `0x42ca58` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x42ca58` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x42ca58` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x42ca58` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100017d3, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x42ca58` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x42ca58` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x42ca58` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x42ca58` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x42ca58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x42ca58` | **MULTIEQUAL** | `(unique, 0x10000c09, 1)` | `(unique, 0x10000c0d, 1), (unique, 0x10000c0b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x42ca58` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x42ca58` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x42ca58` | **MULTIEQUAL** | `(unique, 0x10000cfd, 4)` | `(unique, 0x10001982, 4), (unique, 0x10001986, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x42ca58` | **MULTIEQUAL** | `(unique, 0x10000d15, 4)` | `(unique, 0x10001992, 4), (unique, 0x10001996, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x42ca58` | **MULTIEQUAL** | `(unique, 0x10000d1d, 1)` | `(unique, 0x10000d1a, 1), (unique, 0x10000d19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x42ca64` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(unique, 0x10000ce1, 4)` | Sign-extend integer to a larger bit-width |
| 1475 | `0x42ca6c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(ram, 0x9be304, 4), (const, 0x8033, 4)` | Integer subtraction |
| 1476 | `0x42ca70` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1477 | `0x42ca74` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100019db, 4)` | Sign-extend integer to a larger bit-width |
| 1478 | `0x42ca74` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40d8, 8), (unique, 0xb700, 8)` | Integer addition |
| 1479 | `0x42ca74` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1480 | `0x42ca74` | **CAST** | `(unique, 0x100019db, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 1481 | `0x42ca78` | **CBRANCH** | `` | `(ram, 0x42cacc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1482 | `0x42ca78` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x22800, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1483 | `0x42ca80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x8363, 4)` | Integer equality comparison (==) |
| 1484 | `0x42ca84` | **CBRANCH** | `` | `(ram, 0x42cacc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1485 | `0x42ca8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x1401, 4)` | Integer equality comparison (==) |
| 1486 | `0x42ca90` | **CBRANCH** | `` | `(ram, 0x42cad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1487 | `0x42ca98` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100019df, 4)` | Zero-extend integer to a larger bit-width |
| 1488 | `0x42ca98` | **CAST** | `(unique, 0x100019df, 4)` | `(ram, 0x9be300, 4)` | Type cast without changing bit representation |
| 1489 | `0x42cac0` | **BRANCHIND** | `` | `(ram, 0x9be300, 4)` | Indirect (computed) branch; target from register/memory |
| 1490 | `0x42cac0` | **COPY** | `(unique, 0x1000178b, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 1491 | `0x42cac4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40d0, 8), (unique, 0x22800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1492 | `0x42cac8` | **BRANCH** | `` | `(ram, 0x42caf8, 1)` | Unconditional jump to target address |
| 1493 | `0x42cacc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1494 | `0x42cacc` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 1495 | `0x42cacc` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40d0, 8), (unique, 0xb900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1496 | `0x42cad0` | **BRANCH** | `` | `(ram, 0x42caf8, 1)` | Unconditional jump to target address |
| 1497 | `0x42caf0` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000e03, 8), (unique, 0x10000f0b, 8)` | Indirect (virtual/computed) function call |
| 1498 | `0x42caf0` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x42caf0` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x42caf0` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x42caf0` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x42caf0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x42caf0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x42caf0` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1ca8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x42caf0` | **COPY** | `(unique, 0x10000e03, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 1535 | `0x42caf0` | **COPY** | `(unique, 0x10000f0b, 8)` | `(const, 0x838e8d, 8)` | Direct copy/assignment of a value |
| 1536 | `0x42caf4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1537 | `0x42caf4` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x42caf4` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x42caf4` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x42caf4` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1543 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1545 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x42caf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x42caf4` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x42caf4` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x42caf8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x42e678, 8), (register, 0x4000, 8)` | Direct function call |
| 1574 | `0x42caf8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000178b, 8), (register, 0x4000, 8), (unique, 0x22800, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x42caf8` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x42caf8` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x42caf8` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x42caf8` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x42caf8` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x42caf8` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x42caf8` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x42caf8` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x42caf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x42caf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x42caf8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x42caf8` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x42caf8` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x42caf8` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x42cb08` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40e0, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1648 | `0x42cb08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100008f9, 1)` | Store value to memory address |
| 1649 | `0x42cb08` | **SUBPIECE** | `(unique, 0x100008f9, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1650 | `0x42cb08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x42cb08` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x42cb08` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x42cb08` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x42cb08` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x42cb08` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x42cb08` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x42cb08` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x42cb08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x42cb08` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x42cb08` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x42cb08` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x42cb08` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x42cb08` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x42cb08` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x42cb08` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x42cb08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x42cb08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x42cb08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x42cb08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x42cb0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x83f1, 4)` | Integer equality comparison (==) |
| 1671 | `0x42cb10` | **CBRANCH** | `` | `(ram, 0x42cb2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1672 | `0x42cb18` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100008fe, 4), (const, 0x7f, 4)` | Unsigned integer less-than (<) |
| 1673 | `0x42cb18` | **INT_RIGHT** | `(unique, 0x100008fe, 4)` | `(unique, 0x100019e3, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1674 | `0x42cb18` | **CAST** | `(unique, 0x100019e3, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1675 | `0x42cb1c` | **CBRANCH** | `` | `(ram, 0x42cb2c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1676 | `0x42cb24` | **COPY** | `(unique, 0x10000d1e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1677 | `0x42cb28` | **BRANCH** | `` | `(ram, 0x42cbcc, 1)` | Unconditional jump to target address |
| 1678 | `0x42cb28` | **COPY** | `(unique, 0x100017cb, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1679 | `0x42cb28` | **COPY** | `(unique, 0x1000196f, 1)` | `(unique, 0x10000c09, 1)` | Direct copy/assignment of a value |
| 1680 | `0x42cb28` | **COPY** | `(unique, 0x1000197e, 4)` | `(unique, 0x10000cfd, 4)` | Direct copy/assignment of a value |
| 1681 | `0x42cb28` | **COPY** | `(unique, 0x1000198a, 4)` | `(unique, 0x10000d15, 4)` | Direct copy/assignment of a value |
| 1682 | `0x42cb2c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100019e7, 4), (const, 0xff, 4)` | Bitwise AND |
| 1683 | `0x42cb2c` | **CAST** | `(unique, 0x100019e7, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1684 | `0x42cb30` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100019eb, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1685 | `0x42cb30` | **CAST** | `(unique, 0x100019eb, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1686 | `0x42cb34` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x100019ef, 4), (const, 0xff, 4)` | Bitwise AND |
| 1687 | `0x42cb34` | **INT_MULT** | `(unique, 0xa200, 4)` | `(unique, 0x9400, 4), (const, 0x2, 4)` | Integer multiplication |
| 1688 | `0x42cb34` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x24300, 4), (unique, 0xa200, 4)` | Integer addition |
| 1689 | `0x42cb34` | **CAST** | `(unique, 0x100019ef, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1690 | `0x42cb38` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x100019f3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1691 | `0x42cb38` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 1692 | `0x42cb38` | **CAST** | `(unique, 0x100019f3, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1693 | `0x42cb3c` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x50c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 1694 | `0x42cb3c` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9400, 4)` | Integer addition |
| 1695 | `0x42cb44` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x81f00, 4), (const, 0x6, 4)` | Integer multiplication |
| 1696 | `0x42cb44` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x22400, 4), (unique, 0x51200, 4)` | Integer addition |
| 1697 | `0x42cb4c` | **COPY** | `(unique, 0x10000c0c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1698 | `0x42cb50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 1699 | `0x42cb50` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x51400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1700 | `0x42cb50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x42cb50` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x42cb50` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x42cb50` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x42cb50` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x42cb50` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x42cb50` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x42cb50` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x42cb50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x42cb50` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x42cb50` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x42cb50` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x42cb50` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x42cb50` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x42cb50` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x42cb50` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x42cb50` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x42cb50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x42cb50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x42cb50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x42cb50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (register, 0x40a0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1721 | `0x42cb54` | **CBRANCH** | `` | `(ram, 0x42cb80, 1), (unique, 0x10000c09, 1)` | Conditional branch based on boolean condition |
| 1722 | `0x42cb54` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1723 | `0x42cb54` | **COPY** | `(unique, 0x100019aa, 4)` | `(unique, 0x51400, 4)` | Direct copy/assignment of a value |
| 1724 | `0x42cb64` | **INT_AND** | `(stack, 0xffffffffffffff08, 8)` | `(register, 0x40c8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1725 | `0x42cb6c` | **INT_AND** | `(stack, 0xffffffffffffff00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1726 | `0x42cb74` | **INT_AND** | `(stack, 0xfffffffffffffef8, 8)` | `(register, 0x40c8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1727 | `0x42cb7c` | **BRANCH** | `` | `(ram, 0x42cbcc, 1)` | Unconditional jump to target address |
| 1728 | `0x42cb7c` | **COPY** | `(unique, 0x100017cf, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 1729 | `0x42cb7c` | **COPY** | `(unique, 0x10001970, 1)` | `(unique, 0x10000c0c, 1)` | Direct copy/assignment of a value |
| 1730 | `0x42cb88` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x10000d15, 4), (unique, 0x51400, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1731 | `0x42cb8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1732 | `0x42cb8c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100019aa, 4), (unique, 0x10001717, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x42cb8c` | **COPY** | `(unique, 0x10001717, 4)` | `(unique, 0x10000d15, 4)` | Direct copy/assignment of a value |
| 1734 | `0x42cb94` | **SUBPIECE** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1735 | `0x42cb9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1736 | `0x42cb9c` | **COPY** | `(unique, 0x1000170b, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 1737 | `0x42cb9c` | **COPY** | `(unique, 0x10001972, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 1738 | `0x42cba0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000170b, 4), (unique, 0x1000170f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x42cba0` | **MULTIEQUAL** | `(unique, 0x1000197a, 4)` | `(unique, 0x10001972, 4), (unique, 0x10001976, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x42cba0` | **COPY** | `(unique, 0x1000170f, 4)` | `(stack, 0xfffffffffffffef8, 4)` | Direct copy/assignment of a value |
| 1741 | `0x42cba0` | **COPY** | `(unique, 0x10001976, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1742 | `0x42cba0` | **COPY** | `(unique, 0x10000cc8, 4)` | `(unique, 0x1000197a, 4)` | Direct copy/assignment of a value |
| 1743 | `0x42cba4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x51400, 4), (unique, 0x10000cfd, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1744 | `0x42cba8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1745 | `0x42cba8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001703, 4), (unique, 0x10001707, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x42cba8` | **COPY** | `(unique, 0x10001703, 4)` | `(unique, 0x51400, 4)` | Direct copy/assignment of a value |
| 1747 | `0x42cba8` | **COPY** | `(unique, 0x10001707, 4)` | `(unique, 0x10000cfd, 4)` | Direct copy/assignment of a value |
| 1748 | `0x42cbac` | **SUBPIECE** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1749 | `0x42cbb0` | **INT_ZEXT** | `(stack, 0xfffffffffffffef8, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 1750 | `0x42cbb8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1751 | `0x42cbb8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100016fb, 4), (unique, 0x100016ff, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x42cbb8` | **COPY** | `(unique, 0x100016fb, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 1753 | `0x42cbb8` | **COPY** | `(unique, 0x100016ff, 4)` | `(stack, 0xffffffffffffff08, 4)` | Direct copy/assignment of a value |
| 1754 | `0x42cbbc` | **INT_ZEXT** | `(stack, 0xffffffffffffff08, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 1755 | `0x42cbc0` | **SUBPIECE** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1756 | `0x42cbc4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1757 | `0x42cbc4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100016f3, 4), (unique, 0x100016f7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x42cbc4` | **COPY** | `(unique, 0x100016f3, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 1759 | `0x42cbc4` | **COPY** | `(unique, 0x100016f7, 4)` | `(stack, 0xffffffffffffff00, 4)` | Direct copy/assignment of a value |
| 1760 | `0x42cbc8` | **INT_ZEXT** | `(stack, 0xffffffffffffff00, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 1761 | `0x42cbc8` | **COPY** | `(unique, 0x10001971, 1)` | `(unique, 0x10000c0c, 1)` | Direct copy/assignment of a value |
| 1762 | `0x42cbcc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 1763 | `0x42cbcc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100017cb, 4), (unique, 0x100017cf, 4), (unique, 0x10000cc8...` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x42cbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x42cbcc` | **MULTIEQUAL** | `(unique, 0x10000c0b, 1)` | `(unique, 0x1000196f, 1), (unique, 0x10001970, 1), (unique, 0x10001971...` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x42cbcc` | **MULTIEQUAL** | `(unique, 0x10000ced, 4)` | `(unique, 0x1000197e, 4), (unique, 0x51400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x42cbcc` | **MULTIEQUAL** | `(unique, 0x10000d05, 4)` | `(unique, 0x1000198a, 4), (unique, 0x100019aa, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x42cbcc` | **MULTIEQUAL** | `(unique, 0x10000d19, 1)` | `(unique, 0x10000d1e, 1), (unique, 0x10000d1d, 1), (unique, 0x10000d1d...` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x42cbd0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1792 | `0x42cbd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 1793 | `0x42cbd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x3, 4)` | Integer addition |
| 1794 | `0x42cbdc` | **CBRANCH** | `` | `(ram, 0x42ca58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1795 | `0x42cbdc` | **COPY** | `(unique, 0x10001986, 4)` | `(unique, 0x10000ced, 4)` | Direct copy/assignment of a value |
| 1796 | `0x42cbdc` | **COPY** | `(unique, 0x10001996, 4)` | `(unique, 0x10000d05, 4)` | Direct copy/assignment of a value |
| 1797 | `0x42cbe0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 1798 | `0x42cbe4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1799 | `0x42cbe8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 1800 | `0x42cbec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1801 | `0x42cbf0` | **CBRANCH** | `` | `(ram, 0x42ca04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1802 | `0x42cbfc` | **SUBPIECE** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1803 | `0x42cc04` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a8, 4), (const, 0xff, 4)` | Bitwise AND |
| 1804 | `0x42cc04` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1805 | `0x42cc08` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40d8, 8), (register, 0x4048, 8)` | Integer addition |
| 1806 | `0x42cc0c` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xff, 4)` | Bitwise AND |
| 1807 | `0x42cc10` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1808 | `0x42cc10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1809 | `0x42cc10` | **PTRSUB** | `(unique, 0x10001063, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1810 | `0x42cc10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001063, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1811 | `0x42cc18` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(ram, 0x9be304, 4), (const, 0x8033, 4)` | Integer subtraction |
| 1812 | `0x42cc1c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1813 | `0x42cc20` | **CBRANCH** | `` | `(ram, 0x42cc7c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1814 | `0x42cc20` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1815 | `0x42cc20` | **SUBPIECE** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1816 | `0x42cc20` | **SUBPIECE** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1817 | `0x42cc28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x8363, 4)` | Integer equality comparison (==) |
| 1818 | `0x42cc2c` | **CBRANCH** | `` | `(ram, 0x42cc7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1819 | `0x42cc34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x1401, 4)` | Integer equality comparison (==) |
| 1820 | `0x42cc38` | **CBRANCH** | `` | `(ram, 0x42cc84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1821 | `0x42cc40` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100019f7, 4)` | Zero-extend integer to a larger bit-width |
| 1822 | `0x42cc40` | **CAST** | `(unique, 0x100019f7, 4)` | `(ram, 0x9be300, 4)` | Type cast without changing bit representation |
| 1823 | `0x42cc70` | **BRANCHIND** | `` | `(ram, 0x9be300, 4)` | Indirect (computed) branch; target from register/memory |
| 1824 | `0x42cc74` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 1825 | `0x42cc74` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1826 | `0x42cc78` | **BRANCH** | `` | `(ram, 0x42ccb4, 1)` | Unconditional jump to target address |
| 1827 | `0x42cc7c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 1828 | `0x42cc7c` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 1829 | `0x42cc7c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1830 | `0x42cc80` | **BRANCH** | `` | `(ram, 0x42cca8, 1)` | Unconditional jump to target address |
| 1831 | `0x42cca0` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000e0b, 8), (unique, 0x10000f13, 8)` | Indirect (virtual/computed) function call |
| 1832 | `0x42cca0` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x42cca0` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x42cca0` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x42cca0` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x42cca0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x42cca0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x42cca0` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1be7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x42cca0` | **COPY** | `(unique, 0x10000e0b, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 1869 | `0x42cca0` | **COPY** | `(unique, 0x10000f13, 8)` | `(const, 0x838e8d, 8)` | Direct copy/assignment of a value |
| 1870 | `0x42cca4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1871 | `0x42cca4` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x42cca4` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x42cca4` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x42cca4` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1886 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1887 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1888 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x42cca4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x42cca4` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x42cca4` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x42ccb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x42e678, 8), (register, 0x4000, 8)` | Direct function call |
| 1908 | `0x42ccb4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x22800, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x42ccb4` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x42ccb4` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x42ccb4` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x42ccb4` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x42ccb4` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x42ccb4` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x42ccb4` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x42ccb4` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1921 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1925 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x42ccb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x42ccb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x42ccb4` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x42ccb4` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x42ccb4` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x42ccb4` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x42ccc0` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xff, 4)` | Bitwise AND |
| 1982 | `0x42ccc8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1983 | `0x42ccc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1984 | `0x42ccc8` | **PTRSUB** | `(unique, 0x10001083, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1985 | `0x42ccc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001083, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1986 | `0x42ccd0` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xff, 4)` | Bitwise AND |
| 1987 | `0x42ccd0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1988 | `0x42ccd4` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(ram, 0x9be304, 4), (const, 0x8033, 4)` | Integer subtraction |
| 1989 | `0x42ccdc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1990 | `0x42cce0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40d8, 8), (register, 0x4048, 8)` | Integer addition |
| 1991 | `0x42cce4` | **CBRANCH** | `` | `(ram, 0x42cd34, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1992 | `0x42cce4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1993 | `0x42ccec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x8363, 4)` | Integer equality comparison (==) |
| 1994 | `0x42ccf0` | **CBRANCH** | `` | `(ram, 0x42cd34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1995 | `0x42ccf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x1401, 4)` | Integer equality comparison (==) |
| 1996 | `0x42ccfc` | **CBRANCH** | `` | `(ram, 0x42cd3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1997 | `0x42cd04` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100019fb, 4)` | Zero-extend integer to a larger bit-width |
| 1998 | `0x42cd04` | **CAST** | `(unique, 0x100019fb, 4)` | `(ram, 0x9be300, 4)` | Type cast without changing bit representation |
| 1999 | `0x42cd28` | **BRANCHIND** | `` | `(ram, 0x9be300, 4)` | Indirect (computed) branch; target from register/memory |
| 2000 | `0x42cd2c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 2001 | `0x42cd2c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2002 | `0x42cd30` | **BRANCH** | `` | `(ram, 0x42cd60, 1)` | Unconditional jump to target address |
| 2003 | `0x42cd34` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 2004 | `0x42cd34` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 2005 | `0x42cd34` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xb900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2006 | `0x42cd38` | **BRANCH** | `` | `(ram, 0x42cd60, 1)` | Unconditional jump to target address |
| 2007 | `0x42cd58` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000e13, 8), (unique, 0x10000f1b, 8)` | Indirect (virtual/computed) function call |
| 2008 | `0x42cd58` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x42cd58` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x42cd58` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x42cd58` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x42cd58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x42cd58` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x42cd58` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1bc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x42cd58` | **COPY** | `(unique, 0x10000e13, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 2045 | `0x42cd58` | **COPY** | `(unique, 0x10000f1b, 8)` | `(const, 0x838e8d, 8)` | Direct copy/assignment of a value |
| 2046 | `0x42cd5c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2047 | `0x42cd5c` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x42cd5c` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x42cd5c` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x42cd5c` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x42cd5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x42cd5c` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x42cd5c` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x42cd60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x42e678, 8), (register, 0x4000, 8)` | Direct function call |
| 2084 | `0x42cd60` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x22800, 8), (unique, 0x22800, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x42cd60` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x42cd60` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x42cd60` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x42cd60` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x42cd60` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x42cd60` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x42cd60` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x42cd60` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x42cd60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x42cd60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x42cd60` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x42cd60` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x42cd60` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x42cd60` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x42cd6c` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x10000966, 4), (const, 0x8, 4)` | Left bit shift |
| 2158 | `0x42cd6c` | **INT_AND** | `(unique, 0x10000966, 4)` | `(unique, 0x100019ff, 4), (const, 0xf8, 4)` | Bitwise AND |
| 2159 | `0x42cd6c` | **CAST** | `(unique, 0x100019ff, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2160 | `0x42cd70` | **INT_LEFT** | `(unique, 0x24300, 4)` | `(unique, 0x1000096e, 4), (const, 0x8, 4)` | Left bit shift |
| 2161 | `0x42cd70` | **INT_AND** | `(unique, 0x1000096e, 4)` | `(unique, 0x10001a03, 4), (const, 0xf8, 4)` | Bitwise AND |
| 2162 | `0x42cd70` | **CAST** | `(unique, 0x10001a03, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2163 | `0x42cd74` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x10001a07, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2164 | `0x42cd74` | **CAST** | `(unique, 0x10001a07, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2165 | `0x42cd78` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x10001a0b, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2166 | `0x42cd78` | **CAST** | `(unique, 0x10001a0b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2167 | `0x42cd80` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x10001a0f, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 2168 | `0x42cd80` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 2169 | `0x42cd80` | **INT_OR** | `(unique, 0x2a600, 4)` | `(unique, 0x24300, 4), (unique, 0x10000b40, 4)` | Bitwise OR |
| 2170 | `0x42cd80` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a600, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 2171 | `0x42cd80` | **INT_AND** | `(unique, 0x10000b40, 4)` | `(unique, 0x2a200, 4), (const, 0x7e0, 4)` | Bitwise AND |
| 2172 | `0x42cd80` | **SUBPIECE** | `(unique, 0x2a700, 2)` | `(unique, 0x2a700, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2173 | `0x42cd80` | **CAST** | `(unique, 0x10001a0f, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2174 | `0x42cd84` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x10001a13, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 2175 | `0x42cd84` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 2176 | `0x42cd84` | **INT_OR** | `(unique, 0x2a600, 4)` | `(unique, 0x24300, 4), (unique, 0x10000b48, 4)` | Bitwise OR |
| 2177 | `0x42cd84` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a600, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 2178 | `0x42cd84` | **INT_AND** | `(unique, 0x10000b48, 4)` | `(unique, 0x2a200, 4), (const, 0x7e0, 4)` | Bitwise AND |
| 2179 | `0x42cd84` | **SUBPIECE** | `(unique, 0x2a700, 2)` | `(unique, 0x2a700, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2180 | `0x42cd84` | **CAST** | `(unique, 0x10001a13, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2181 | `0x42cd88` | **CBRANCH** | `` | `(ram, 0x42cecc, 1), (unique, 0x10000d19, 1)` | Conditional branch based on boolean condition |
| 2182 | `0x42cd8c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x2a700, 4), (unique, 0x2a700, 4)` | Unsigned integer less-than (<) |
| 2183 | `0x42cd8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x2a700, 4), (unique, 0x2a700, 4)` | Integer equality comparison (==) |
| 2184 | `0x42cd90` | **CBRANCH** | `` | `(ram, 0x42cecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2185 | `0x42cdac` | **INT_MULT** | `(unique, 0x10000d1f, 4)` | `(unique, 0x10000d05, 4), (const, 0x3, 4)` | Integer multiplication |
| 2186 | `0x42cdb0` | **INT_MULT** | `(unique, 0x10000d23, 4)` | `(unique, 0x10000ced, 4), (const, 0x3, 4)` | Integer multiplication |
| 2187 | `0x42cdb8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000ced, 4), (unique, 0x10000d1f, 4)` | Integer addition |
| 2188 | `0x42cdbc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000d05, 4), (unique, 0x10000ced, 4)` | Integer addition |
| 2189 | `0x42cdc0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000d05, 4), (unique, 0x10000d23, 4)` | Integer addition |
| 2190 | `0x42cdc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer addition |
| 2191 | `0x42cdcc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer addition |
| 2192 | `0x42cdd0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2193 | `0x42cdd4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2194 | `0x42cdd8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 2195 | `0x42cddc` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2196 | `0x42cde0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2197 | `0x42cde4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Bitwise OR |
| 2198 | `0x42cde4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 2199 | `0x42cdec` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 2200 | `0x42cdf8` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2201 | `0x42cdf8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x42cdf8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x40b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2203 | `0x42cdf8` | **PTRSUB** | `(unique, 0x100010e3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2204 | `0x42cdf8` | **INT_ADD** | `(unique, 0x10001a37, 8)` | `(unique, 0x10001a2f, 8), (register, 0x4040, 8)` | Integer addition |
| 2205 | `0x42cdf8` | **CAST** | `(unique, 0x10001a2f, 8)` | `(unique, 0x100010e3, 8)` | Type cast without changing bit representation |
| 2206 | `0x42cdf8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001a37, 8)` | Type cast without changing bit representation |
| 2207 | `0x42ce00` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x81900, 4), (register, 0x4070, 4)` | Unsigned integer less-than (<) |
| 2208 | `0x42ce00` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 2209 | `0x42ce04` | **CBRANCH** | `` | `(ram, 0x42ce20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2210 | `0x42ce04` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 2211 | `0x42ce04` | **COPY** | `(unique, 0x100017d7, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 2212 | `0x42ce08` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x50c00, 4), (register, 0x4070, 4)` | Unsigned integer less-than (<) |
| 2213 | `0x42ce10` | **CBRANCH** | `` | `(ram, 0x42ce20, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2214 | `0x42ce10` | **COPY** | `(unique, 0x100017db, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 2215 | `0x42ce14` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x81900, 4), (register, 0x4070, 4)` | Unsigned integer less-than (<) |
| 2216 | `0x42ce14` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 2217 | `0x42ce18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2218 | `0x42ce18` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2219 | `0x42ce18` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x1000177f, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x42ce18` | **COPY** | `(unique, 0x1000177f, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 2221 | `0x42ce1c` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x3c500, 4), (register, 0x4048, 4)` | Bitwise exclusive OR |
| 2222 | `0x42ce20` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x100017d7, 4), (unique, 0x100017db, 4), (unique, 0x3fe00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x42ce24` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2224 | `0x42ce24` | **INT_ADD** | `(unique, 0x100014fd, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 2225 | `0x42ce24` | **PTRSUB** | `(unique, 0x10001505, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2226 | `0x42ce24` | **INT_ADD** | `(unique, 0x10001a47, 8)` | `(unique, 0x10001a3f, 8), (unique, 0x100014fd, 8)` | Integer addition |
| 2227 | `0x42ce24` | **CAST** | `(unique, 0x10001a3f, 8)` | `(unique, 0x10001505, 8)` | Type cast without changing bit representation |
| 2228 | `0x42ce24` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10001a47, 8)` | Type cast without changing bit representation |
| 2229 | `0x42ce28` | **PIECE** | `(unique, 0x40b00, 8)` | `(register, 0x4078, 4), (register, 0x4098, 4)` | Concatenate two values into a larger one |
| 2230 | `0x42ce28` | **INT_RIGHT** | `(unique, 0x40b00, 8)` | `(unique, 0x40b00, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 2231 | `0x42ce2c` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 2232 | `0x42ce30` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x81900, 4), (register, 0x4088, 4)` | Unsigned integer less-than (<) |
| 2233 | `0x42ce30` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2234 | `0x42ce34` | **CBRANCH** | `` | `(ram, 0x42ce50, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2235 | `0x42ce38` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x50c00, 4), (register, 0x4088, 4)` | Unsigned integer less-than (<) |
| 2236 | `0x42ce3c` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 2237 | `0x42ce40` | **CBRANCH** | `` | `(ram, 0x42ce50, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2238 | `0x42ce44` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x81900, 4), (register, 0x4088, 4)` | Unsigned integer less-than (<) |
| 2239 | `0x42ce44` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2240 | `0x42ce48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2241 | `0x42ce48` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2242 | `0x42ce48` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x1000177b, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2243 | `0x42ce48` | **COPY** | `(unique, 0x1000177b, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 2244 | `0x42ce4c` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x3c500, 4), (register, 0x4048, 4)` | Bitwise exclusive OR |
| 2245 | `0x42ce4c` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x3fe00, 4)` | Zero-extend integer to a larger bit-width |
| 2246 | `0x42ce50` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2247 | `0x42ce50` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2248 | `0x42ce50` | **INT_ADD** | `(unique, 0x1000151d, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 2249 | `0x42ce50` | **PTRSUB** | `(unique, 0x10001525, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2250 | `0x42ce50` | **INT_ADD** | `(unique, 0x10001a57, 8)` | `(unique, 0x10001a4f, 8), (unique, 0x1000151d, 8)` | Integer addition |
| 2251 | `0x42ce50` | **CAST** | `(unique, 0x10001a4f, 8)` | `(unique, 0x10001525, 8)` | Type cast without changing bit representation |
| 2252 | `0x42ce50` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10001a57, 8)` | Type cast without changing bit representation |
| 2253 | `0x42ce54` | **INT_LEFT** | `(unique, 0x40800, 8)` | `(register, 0x4080, 8), (const, 0x20, 4)` | Left bit shift |
| 2254 | `0x42ce54` | **INT_OR** | `(unique, 0x40b00, 8)` | `(unique, 0x40800, 8), (unique, 0x40b00, 8)` | Bitwise OR |
| 2255 | `0x42ce54` | **INT_RIGHT** | `(unique, 0x40b00, 8)` | `(unique, 0x40b00, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 2256 | `0x42ce58` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 2257 | `0x42ce5c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x81900, 4), (register, 0x4088, 4)` | Unsigned integer less-than (<) |
| 2258 | `0x42ce5c` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2259 | `0x42ce60` | **CBRANCH** | `` | `(ram, 0x42ce7c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2260 | `0x42ce60` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 2261 | `0x42ce64` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x50c00, 4), (register, 0x4088, 4)` | Unsigned integer less-than (<) |
| 2262 | `0x42ce68` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 2263 | `0x42ce6c` | **CBRANCH** | `` | `(ram, 0x42ce7c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2264 | `0x42ce70` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x81900, 4), (register, 0x4088, 4)` | Unsigned integer less-than (<) |
| 2265 | `0x42ce70` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2266 | `0x42ce74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2267 | `0x42ce74` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2268 | `0x42ce74` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x10001777, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x42ce74` | **COPY** | `(unique, 0x10001777, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 2270 | `0x42ce78` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x3c500, 4), (register, 0x4048, 4)` | Bitwise exclusive OR |
| 2271 | `0x42ce78` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x3fe00, 4)` | Zero-extend integer to a larger bit-width |
| 2272 | `0x42ce7c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x42ce80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2274 | `0x42ce80` | **INT_ADD** | `(unique, 0x1000153d, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Integer addition |
| 2275 | `0x42ce80` | **PTRSUB** | `(unique, 0x10001545, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2276 | `0x42ce80` | **INT_ADD** | `(unique, 0x10001a67, 8)` | `(unique, 0x10001a5f, 8), (unique, 0x1000153d, 8)` | Integer addition |
| 2277 | `0x42ce80` | **CAST** | `(unique, 0x10001a5f, 8)` | `(unique, 0x10001545, 8)` | Type cast without changing bit representation |
| 2278 | `0x42ce80` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10001a67, 8)` | Type cast without changing bit representation |
| 2279 | `0x42ce84` | **INT_LEFT** | `(unique, 0x40800, 8)` | `(register, 0x4078, 8), (const, 0x20, 4)` | Left bit shift |
| 2280 | `0x42ce84` | **INT_OR** | `(unique, 0x40b00, 8)` | `(unique, 0x40800, 8), (unique, 0x40b00, 8)` | Bitwise OR |
| 2281 | `0x42ce84` | **INT_RIGHT** | `(unique, 0x40b00, 8)` | `(unique, 0x40b00, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 2282 | `0x42ce88` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 2283 | `0x42ce8c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x81900, 4), (register, 0x4080, 4)` | Unsigned integer less-than (<) |
| 2284 | `0x42ce8c` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2285 | `0x42ce90` | **CBRANCH** | `` | `(ram, 0x42ceac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2286 | `0x42ce94` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x50c00, 4), (register, 0x4080, 4)` | Unsigned integer less-than (<) |
| 2287 | `0x42ce98` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x59b00, 4)` | Zero-extend integer to a larger bit-width |
| 2288 | `0x42ce9c` | **CBRANCH** | `` | `(ram, 0x42ceac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2289 | `0x42cea0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x81900, 4), (register, 0x4080, 4)` | Unsigned integer less-than (<) |
| 2290 | `0x42cea0` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2291 | `0x42cea4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2292 | `0x42cea4` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2293 | `0x42cea4` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x10001773, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2294 | `0x42cea4` | **COPY** | `(unique, 0x10001773, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 2295 | `0x42cea8` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(unique, 0x3c500, 4), (register, 0x4048, 4)` | Bitwise exclusive OR |
| 2296 | `0x42cea8` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x3fe00, 4)` | Zero-extend integer to a larger bit-width |
| 2297 | `0x42ceac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 2298 | `0x42ceac` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x42ceb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x20, 8)` | Integer inequality comparison (!=) |
| 2300 | `0x42ceb4` | **INT_LEFT** | `(unique, 0x40800, 8)` | `(register, 0x4078, 8), (const, 0x20, 4)` | Left bit shift |
| 2301 | `0x42ceb4` | **INT_OR** | `(unique, 0x40b00, 8)` | `(unique, 0x40800, 8), (unique, 0x40b00, 8)` | Bitwise OR |
| 2302 | `0x42ceb4` | **INT_RIGHT** | `(unique, 0x40b00, 8)` | `(unique, 0x40b00, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 2303 | `0x42ceb4` | **SUBPIECE** | `(unique, 0x40b00, 4)` | `(unique, 0x40b00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2304 | `0x42ceb8` | **CBRANCH** | `` | `(ram, 0x42cdf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2305 | `0x42cebc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x2a700, 4), (unique, 0x2a700, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2306 | `0x42cec0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2307 | `0x42cec0` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000199a, 2), (unique, 0x1000199c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x42cec0` | **COPY** | `(unique, 0x1000199a, 2)` | `(unique, 0x2a700, 2)` | Direct copy/assignment of a value |
| 2309 | `0x42cec0` | **COPY** | `(unique, 0x1000199c, 2)` | `(unique, 0x2a700, 2)` | Direct copy/assignment of a value |
| 2310 | `0x42cec4` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x2a700, 4), (unique, 0x2a700, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2311 | `0x42cec4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2312 | `0x42cec4` | **COPY** | `(unique, 0x10001943, 2)` | `(unique, 0x2a700, 2)` | Direct copy/assignment of a value |
| 2313 | `0x42cec4` | **COPY** | `(unique, 0x10001945, 2)` | `(unique, 0x2a700, 2)` | Direct copy/assignment of a value |
| 2314 | `0x42ced4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x2a700, 4), (unique, 0x2a700, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2315 | `0x42ced8` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2316 | `0x42cee4` | **INT_MULT** | `(unique, 0xa200, 4)` | `(unique, 0x10000d05, 4), (const, 0x2, 4)` | Integer multiplication |
| 2317 | `0x42cee4` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x10000ced, 4), (unique, 0xa200, 4)` | Integer addition |
| 2318 | `0x42cee8` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x2a700, 4), (unique, 0x2a700, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2319 | `0x42cee8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2320 | `0x42cee8` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000199e, 2), (unique, 0x100019a0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2321 | `0x42cee8` | **COPY** | `(unique, 0x1000199e, 2)` | `(unique, 0x2a700, 2)` | Direct copy/assignment of a value |
| 2322 | `0x42cee8` | **COPY** | `(unique, 0x100019a0, 2)` | `(unique, 0x2a700, 2)` | Direct copy/assignment of a value |
| 2323 | `0x42cef0` | **INT_MULT** | `(unique, 0xa200, 4)` | `(unique, 0x10000ced, 4), (const, 0x2, 4)` | Integer multiplication |
| 2324 | `0x42cef0` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x10000d05, 4), (unique, 0xa200, 4)` | Integer addition |
| 2325 | `0x42cef8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x22400, 4), (const, 0x1, 4)` | Integer addition |
| 2326 | `0x42cefc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x22400, 4), (const, 0x1, 4)` | Integer addition |
| 2327 | `0x42cf0c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2328 | `0x42cf10` | **BOOL_NEGATE** | `(unique, 0x4800, 1)` | `(register, 0x105, 1)` | Boolean NOT (logical negation) |
| 2329 | `0x42cf1c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2330 | `0x42cf20` | **PTRSUB** | `(register, 0x40e0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2331 | `0x42cf24` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 2332 | `0x42cf30` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2333 | `0x42cf30` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x42cf30` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x40b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2335 | `0x42cf30` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x42cf30` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2337 | `0x42cf30` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x42cf30` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2347 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2348 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2349 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2350 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2351 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2352 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2353 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2355 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2356 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2357 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2359 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2361 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2363 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x42cf30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2369 | `0x42cf30` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2370 | `0x42cf30` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x42cf34` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2372 | `0x42cf34` | **PTRSUB** | `(unique, 0x10001123, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2373 | `0x42cf34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001123, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2374 | `0x42cf40` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2375 | `0x42cf44` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2376 | `0x42cf48` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2377 | `0x42cf50` | **BRANCH** | `` | `(ram, 0x42cf8c, 1)` | Unconditional jump to target address |
| 2378 | `0x42cf50` | **COPY** | `(unique, 0x100017df, 4)` | `(unique, 0x10000cd5, 4)` | Direct copy/assignment of a value |
| 2379 | `0x42cf74` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000e1b, 8), (unique, 0x10000eb3, 8),...` | Indirect (virtual/computed) function call |
| 2380 | `0x42cf74` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x42cf74` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x42cf74` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x42cf74` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x42cf74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x42cf74` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x42cf74` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1adb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x42cf74` | **COPY** | `(unique, 0x10000e1b, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 2417 | `0x42cf74` | **COPY** | `(unique, 0x10000eb3, 8)` | `(const, 0x838e64, 8)` | Direct copy/assignment of a value |
| 2418 | `0x42cf78` | **BRANCH** | `` | `(ram, 0x42d020, 1)` | Unconditional jump to target address |
| 2419 | `0x42cf7c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40c8, 4)` | Sign-extend integer to a larger bit-width |
| 2420 | `0x42cf7c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40a0, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2421 | `0x42cf80` | **BRANCH** | `` | `(ram, 0x42d024, 1)` | Unconditional jump to target address |
| 2422 | `0x42cf84` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (unique, 0x22800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2423 | `0x42cf88` | **BRANCH** | `` | `(ram, 0x42d024, 1)` | Unconditional jump to target address |
| 2424 | `0x42cf8c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x42cf8c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x42cf8c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x40b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x42cf8c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100017df, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x42cf8c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x23700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x42cf8c` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x42cf8c` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x42cf8c` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x42cf8c` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2434 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2436 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2459 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2461 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2462 | `0x42cf8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2463 | `0x42cf8c` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2464 | `0x42cf8c` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2465 | `0x42cf98` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(ram, 0x9be304, 4), (const, 0x8033, 4)` | Integer subtraction |
| 2466 | `0x42cf9c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 2467 | `0x42cfa0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 2468 | `0x42cfa0` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40d8, 8), (unique, 0xb700, 8)` | Integer addition |
| 2469 | `0x42cfa4` | **CBRANCH** | `` | `(ram, 0x42cff8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2470 | `0x42cfa4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x22800, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2471 | `0x42cfac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x8363, 4)` | Integer equality comparison (==) |
| 2472 | `0x42cfb0` | **CBRANCH** | `` | `(ram, 0x42cff8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2473 | `0x42cfb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be304, 4), (const, 0x1401, 4)` | Integer equality comparison (==) |
| 2474 | `0x42cfbc` | **CBRANCH** | `` | `(ram, 0x42d000, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2475 | `0x42cfc4` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10001a17, 4)` | Zero-extend integer to a larger bit-width |
| 2476 | `0x42cfc4` | **CAST** | `(unique, 0x10001a17, 4)` | `(ram, 0x9be300, 4)` | Type cast without changing bit representation |
| 2477 | `0x42cfec` | **BRANCHIND** | `` | `(ram, 0x9be300, 4)` | Indirect (computed) branch; target from register/memory |
| 2478 | `0x42cfec` | **COPY** | `(unique, 0x10001783, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 2479 | `0x42cff0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 2480 | `0x42cff0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40a0, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2481 | `0x42cff4` | **BRANCH** | `` | `(ram, 0x42d024, 1)` | Unconditional jump to target address |
| 2482 | `0x42cff8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 2483 | `0x42cff8` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x2, 8)` | Integer multiplication |
| 2484 | `0x42cff8` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x40a0, 8), (unique, 0xb900, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2485 | `0x42cffc` | **BRANCH** | `` | `(ram, 0x42d024, 1)` | Unconditional jump to target address |
| 2486 | `0x42d01c` | **CALLIND** | `` | `(ram, 0x95dc90, 8), (unique, 0x10000e23, 8), (unique, 0x10000f23, 8)` | Indirect (virtual/computed) function call |
| 2487 | `0x42d01c` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x42d01c` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x42d01c` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x42d01c` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x42d01c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x42d01c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x42d01c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1ba1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x42d01c` | **COPY** | `(unique, 0x10000e23, 8)` | `(const, 0x838e54, 8)` | Direct copy/assignment of a value |
| 2524 | `0x42d01c` | **COPY** | `(unique, 0x10000f23, 8)` | `(const, 0x838e8d, 8)` | Direct copy/assignment of a value |
| 2525 | `0x42d020` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2526 | `0x42d020` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2527 | `0x42d020` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2528 | `0x42d020` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2529 | `0x42d020` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2531 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2533 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2534 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2535 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2536 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2537 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2539 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2541 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2543 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2545 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2546 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2547 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2548 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2549 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2550 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2551 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2552 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2553 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2554 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2555 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2556 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2557 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2558 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2559 | `0x42d020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2560 | `0x42d020` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2561 | `0x42d020` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2562 | `0x42d024` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x42e678, 8), (register, 0x4000, 8)` | Direct function call |
| 2563 | `0x42d024` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10001783, 8), (register, 0x4000, 8), (unique, 0x22800, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 2564 | `0x42d024` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x42d024` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2566 | `0x42d024` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x42d024` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x42d024` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x42d024` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x42d024` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x42d024` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2574 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2588 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2590 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2592 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2594 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2596 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2598 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2600 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2602 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2604 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2606 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2608 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2610 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2612 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2614 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2616 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2618 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2620 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2622 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2624 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x42d024` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x42d024` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x42d024` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x42d024` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x42d024` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1adf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x42d024` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x42d028` | **INT_RIGHT** | `(unique, 0x1000036f, 4)` | `(unique, 0x10001a1b, 4), (const, 0x18, 8)` | Unsigned (logical) right bit shift |
| 2637 | `0x42d028` | **CAST** | `(unique, 0x10001a1b, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2638 | `0x42d02c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000036f, 4), (const, 0x7f, 4)` | Unsigned integer less-than (<) |
| 2639 | `0x42d030` | **CBRANCH** | `` | `(ram, 0x42d03c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2640 | `0x42d034` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 2641 | `0x42d038` | **BRANCH** | `` | `(ram, 0x42d060, 1)` | Unconditional jump to target address |
| 2642 | `0x42d038` | **COPY** | `(unique, 0x100017e3, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2643 | `0x42d03c` | **INT_ADD** | `(unique, 0x10001a27, 8)` | `(unique, 0x10001a1f, 8), (register, 0x40b0, 8)` | Integer addition |
| 2644 | `0x42d03c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2645 | `0x42d03c` | **CAST** | `(unique, 0x10001a1f, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 2646 | `0x42d03c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001a27, 8)` | Type cast without changing bit representation |
| 2647 | `0x42d040` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4800, 1)` | Zero-extend integer to a larger bit-width |
| 2648 | `0x42d044` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000906, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 2649 | `0x42d044` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 2650 | `0x42d044` | **INT_DIV** | `(unique, 0x10000906, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 2651 | `0x42d048` | **CBRANCH** | `` | `(ram, 0x42d060, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2652 | `0x42d048` | **COPY** | `(unique, 0x100017e7, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 2653 | `0x42d050` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2654 | `0x42d05c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2655 | `0x42d05c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2656 | `0x42d05c` | **COPY** | `(unique, 0x100017eb, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 2657 | `0x42d060` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8)` | Integer addition |
| 2658 | `0x42d060` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100017e3, 4), (unique, 0x100017e7, 4), (unique, 0x100017eb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2659 | `0x42d064` | **PIECE** | `(unique, 0x40b00, 8)` | `(register, 0x4040, 4), (register, 0x4098, 4)` | Concatenate two values into a larger one |
| 2660 | `0x42d064` | **INT_RIGHT** | `(unique, 0x40b00, 8)` | `(unique, 0x40b00, 8), (const, 0x2, 8)` | Unsigned (logical) right bit shift |
| 2661 | `0x42d064` | **SUBPIECE** | `(unique, 0x40b00, 4)` | `(unique, 0x40b00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2662 | `0x42d068` | **INT_ADD** | `(unique, 0x23700, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 2663 | `0x42d06c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2664 | `0x42d070` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 2665 | `0x42d074` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x3, 4)` | Integer addition |
| 2666 | `0x42d078` | **CBRANCH** | `` | `(ram, 0x42cf8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2667 | `0x42d080` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2668 | `0x42d084` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 2669 | `0x42d088` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 2670 | `0x42d08c` | **CBRANCH** | `` | `(ram, 0x42cf30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2671 | `0x42d0a4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x2a700, 4), (unique, 0x2a700, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2672 | `0x42d0a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2673 | `0x42d0a8` | **COPY** | `(unique, 0x1000193f, 2)` | `(unique, 0x2a700, 2)` | Direct copy/assignment of a value |
| 2674 | `0x42d0a8` | **COPY** | `(unique, 0x10001941, 2)` | `(unique, 0x2a700, 2)` | Direct copy/assignment of a value |
| 2675 | `0x42d0b8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x40b00, 4), (unique, 0x40b00, 4), (unique, 0x40b00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 2676 | `0x42d0b8` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x1000193f, 2), (unique, 0x10001941, 2), (unique, 0x10001943...` | SSA phi-node: merge values from multiple control-flow paths |
| 2677 | `0x42d0b8` | **MULTIEQUAL** | `(register, 0x40c0, 2)` | `(unique, 0x3b200, 2), (unique, 0x3b200, 2), (unique, 0x3b200, 2), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 2678 | `0x42d0b8` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2679 | `0x42d0b8` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2680 | `0x42d0b8` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2681 | `0x42d0b8` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2682 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2683 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2684 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2685 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2686 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2687 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2688 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2689 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2690 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2691 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2692 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2693 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2694 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2695 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2696 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2697 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2698 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2699 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2700 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2701 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2702 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2703 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2704 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2705 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2706 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2707 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2708 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2709 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2710 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2711 | `0x42d0b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2712 | `0x42d0b8` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2713 | `0x42d0b8` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2714 | `0x42d0bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x83f3, 4)` | Integer equality comparison (==) |
| 2715 | `0x42d0c0` | **CBRANCH** | `` | `(ram, 0x42d188, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2716 | `0x42d0c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x83f2, 4)` | Integer equality comparison (==) |
| 2717 | `0x42d0cc` | **CBRANCH** | `` | `(ram, 0x42d4a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2718 | `0x42d0e0` | **INT_AND** | `(unique, 0x10000ae7, 2)` | `(unique, 0x10000aeb, 2), (const, 0xf0, 2)` | Bitwise AND |
| 2719 | `0x42d0e4` | **INT_RIGHT** | `(unique, 0x10000912, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2720 | `0x42d0e8` | **INT_OR** | `(unique, 0x10000ae3, 2)` | `(unique, 0x10000ae7, 2), (unique, 0x10000ae9, 2)` | Bitwise OR |
| 2721 | `0x42d0e8` | **INT_RIGHT** | `(unique, 0x10000913, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2722 | `0x42d0ec` | **INT_RIGHT** | `(unique, 0x10000914, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2723 | `0x42d0f0` | **INT_OR** | `(unique, 0x100009a2, 2)` | `(unique, 0x10000ae3, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 2724 | `0x42d0f0` | **INT_ZEXT** | `(unique, 0x100003f7, 2)` | `(unique, 0x10000912, 1)` | Zero-extend integer to a larger bit-width |
| 2725 | `0x42d0f0` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x100003f7, 2), (const, 0x8, 2)` | Left bit shift |
| 2726 | `0x42d0f4` | **INT_OR** | `(unique, 0x1000099c, 2)` | `(unique, 0x100009a2, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 2727 | `0x42d0f4` | **INT_ZEXT** | `(unique, 0x10000403, 2)` | `(unique, 0x10000914, 1)` | Zero-extend integer to a larger bit-width |
| 2728 | `0x42d0f4` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x10000403, 2), (const, 0xc, 2)` | Left bit shift |
| 2729 | `0x42d0f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x1000099c, 2)` | Store value to memory address |
| 2730 | `0x42d0f8` | **INT_ZEXT** | `(unique, 0x10000ae9, 2)` | `(unique, 0x10000913, 1)` | Zero-extend integer to a larger bit-width |
| 2731 | `0x42d0f8` | **INT_ZEXT** | `(unique, 0x10000aeb, 2)` | `(stack, 0xffffffffffffff71, 1)` | Zero-extend integer to a larger bit-width |
| 2732 | `0x42d0f8` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x42d0f8` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x42d0f8` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x42d0f8` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x42d0f8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x42d0f8` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x42d10c` | **INT_AND** | `(unique, 0x10000af3, 2)` | `(unique, 0x10000af7, 2), (const, 0xf0, 2)` | Bitwise AND |
| 2739 | `0x42d110` | **INT_RIGHT** | `(unique, 0x10000915, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2740 | `0x42d114` | **INT_OR** | `(unique, 0x10000aef, 2)` | `(unique, 0x10000af3, 2), (unique, 0x10000af5, 2)` | Bitwise OR |
| 2741 | `0x42d114` | **INT_RIGHT** | `(unique, 0x10000916, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2742 | `0x42d118` | **INT_RIGHT** | `(unique, 0x10000917, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2743 | `0x42d11c` | **INT_OR** | `(unique, 0x100009be, 2)` | `(unique, 0x10000aef, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 2744 | `0x42d11c` | **INT_ZEXT** | `(unique, 0x1000041f, 2)` | `(unique, 0x10000915, 1)` | Zero-extend integer to a larger bit-width |
| 2745 | `0x42d11c` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x1000041f, 2), (const, 0x8, 2)` | Left bit shift |
| 2746 | `0x42d120` | **INT_OR** | `(unique, 0x100009b8, 2)` | `(unique, 0x100009be, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 2747 | `0x42d120` | **INT_ZEXT** | `(unique, 0x1000042b, 2)` | `(unique, 0x10000917, 1)` | Zero-extend integer to a larger bit-width |
| 2748 | `0x42d120` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x1000042b, 2), (const, 0xc, 2)` | Left bit shift |
| 2749 | `0x42d124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100009b8, 2)` | Store value to memory address |
| 2750 | `0x42d124` | **INT_ZEXT** | `(unique, 0x10000af5, 2)` | `(unique, 0x10000916, 1)` | Zero-extend integer to a larger bit-width |
| 2751 | `0x42d124` | **INT_ZEXT** | `(unique, 0x10000af7, 2)` | `(stack, 0xffffffffffffff75, 1)` | Zero-extend integer to a larger bit-width |
| 2752 | `0x42d124` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x42d124` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x42d124` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x42d124` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x42d124` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x42d124` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x720, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x42d124` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2759 | `0x42d138` | **INT_AND** | `(unique, 0x10000aff, 2)` | `(unique, 0x10000b03, 2), (const, 0xf0, 2)` | Bitwise AND |
| 2760 | `0x42d13c` | **INT_RIGHT** | `(unique, 0x10000918, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2761 | `0x42d140` | **INT_OR** | `(unique, 0x10000afb, 2)` | `(unique, 0x10000aff, 2), (unique, 0x10000b01, 2)` | Bitwise OR |
| 2762 | `0x42d140` | **INT_RIGHT** | `(unique, 0x10000919, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2763 | `0x42d144` | **INT_RIGHT** | `(unique, 0x1000091a, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2764 | `0x42d148` | **INT_OR** | `(unique, 0x100009da, 2)` | `(unique, 0x10000afb, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 2765 | `0x42d148` | **INT_ZEXT** | `(unique, 0x10000447, 2)` | `(unique, 0x10000918, 1)` | Zero-extend integer to a larger bit-width |
| 2766 | `0x42d148` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x10000447, 2), (const, 0x8, 2)` | Left bit shift |
| 2767 | `0x42d14c` | **INT_OR** | `(unique, 0x100009d4, 2)` | `(unique, 0x100009da, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 2768 | `0x42d14c` | **INT_ZEXT** | `(unique, 0x10000453, 2)` | `(unique, 0x1000091a, 1)` | Zero-extend integer to a larger bit-width |
| 2769 | `0x42d14c` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x10000453, 2), (const, 0xc, 2)` | Left bit shift |
| 2770 | `0x42d150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100009d4, 2)` | Store value to memory address |
| 2771 | `0x42d150` | **INT_ZEXT** | `(unique, 0x10000b01, 2)` | `(unique, 0x10000919, 1)` | Zero-extend integer to a larger bit-width |
| 2772 | `0x42d150` | **INT_ZEXT** | `(unique, 0x10000b03, 2)` | `(stack, 0xffffffffffffff79, 1)` | Zero-extend integer to a larger bit-width |
| 2773 | `0x42d150` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x42d150` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x42d150` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x42d150` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x42d150` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x42d150` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x42d150` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2780 | `0x42d164` | **INT_AND** | `(unique, 0x10000b0b, 2)` | `(unique, 0x10000b0f, 2), (const, 0xf0, 2)` | Bitwise AND |
| 2781 | `0x42d168` | **INT_OR** | `(unique, 0x10000b07, 2)` | `(unique, 0x10000b0b, 2), (unique, 0x10000b0d, 2)` | Bitwise OR |
| 2782 | `0x42d168` | **INT_RIGHT** | `(unique, 0x1000091b, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2783 | `0x42d16c` | **INT_RIGHT** | `(unique, 0x1000091c, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2784 | `0x42d170` | **INT_OR** | `(unique, 0x100009f6, 2)` | `(unique, 0x10000b07, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 2785 | `0x42d170` | **INT_ZEXT** | `(unique, 0x10000467, 2)` | `(unique, 0x1000091c, 1)` | Zero-extend integer to a larger bit-width |
| 2786 | `0x42d170` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x10000467, 2), (const, 0x8, 2)` | Left bit shift |
| 2787 | `0x42d174` | **INT_RIGHT** | `(unique, 0x1000091d, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2788 | `0x42d178` | **INT_OR** | `(unique, 0x100009f0, 2)` | `(unique, 0x100009f6, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 2789 | `0x42d178` | **INT_ZEXT** | `(unique, 0x1000047b, 2)` | `(unique, 0x1000091d, 1)` | Zero-extend integer to a larger bit-width |
| 2790 | `0x42d178` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x1000047b, 2), (const, 0xc, 2)` | Left bit shift |
| 2791 | `0x42d17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100009f0, 2)` | Store value to memory address |
| 2792 | `0x42d17c` | **INT_ZEXT** | `(unique, 0x10000b0d, 2)` | `(unique, 0x1000091b, 1)` | Zero-extend integer to a larger bit-width |
| 2793 | `0x42d17c` | **INT_ZEXT** | `(unique, 0x10000b0f, 2)` | `(stack, 0xffffffffffffff7d, 1)` | Zero-extend integer to a larger bit-width |
| 2794 | `0x42d17c` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x42d17c` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x42d17c` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x42d17c` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x42d17c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x42d17c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x42d17c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2801 | `0x42d180` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2802 | `0x42d184` | **BRANCH** | `` | `(ram, 0x42dc08, 1)` | Unconditional jump to target address |
| 2803 | `0x42d184` | **COPY** | `(unique, 0x100017ab, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2804 | `0x42d198` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 2805 | `0x42d1a0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff71, 1)` | Unsigned integer less-than-or-equal (<=) |
| 2806 | `0x42d1a0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2807 | `0x42d1a0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(stack, 0xffffffffffffff70, 1)` | Zero-extend integer to a larger bit-width |
| 2808 | `0x42d1a0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(stack, 0xffffffffffffff71, 1)` | Zero-extend integer to a larger bit-width |
| 2809 | `0x42d1a0` | **COPY** | `(unique, 0x100016eb, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 2810 | `0x42d1a0` | **COPY** | `(unique, 0x10001947, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 2811 | `0x42d1a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100016eb, 4), (unique, 0x100016ef, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2812 | `0x42d1a4` | **MULTIEQUAL** | `(unique, 0x10000b94, 4)` | `(unique, 0x10001947, 4), (unique, 0x1000194b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2813 | `0x42d1a4` | **COPY** | `(unique, 0x100016ef, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 2814 | `0x42d1a4` | **COPY** | `(unique, 0x1000194b, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 2815 | `0x42d1ac` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(stack, 0xffffffffffffff72, 1)` | Zero-extend integer to a larger bit-width |
| 2816 | `0x42d1b0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x10000b94, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2817 | `0x42d1b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2818 | `0x42d1b0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100016e3, 4), (unique, 0x100016e7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2819 | `0x42d1b0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(stack, 0xffffffffffffff72, 1)` | Zero-extend integer to a larger bit-width |
| 2820 | `0x42d1b0` | **COPY** | `(unique, 0x100016e3, 4)` | `(unique, 0x10000b94, 4)` | Direct copy/assignment of a value |
| 2821 | `0x42d1b0` | **COPY** | `(unique, 0x100016e7, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 2822 | `0x42d1b8` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2823 | `0x42d1b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2824 | `0x42d1b8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100016db, 4), (unique, 0x100016df, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2825 | `0x42d1b8` | **COPY** | `(unique, 0x100016db, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 2826 | `0x42d1b8` | **COPY** | `(unique, 0x100016df, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2827 | `0x42d1c0` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(stack, 0xffffffffffffff73, 1)` | Zero-extend integer to a larger bit-width |
| 2828 | `0x42d1c4` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4068, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2829 | `0x42d1c4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2830 | `0x42d1c4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100016d3, 4), (unique, 0x100016d7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2831 | `0x42d1c4` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(stack, 0xffffffffffffff73, 1)` | Zero-extend integer to a larger bit-width |
| 2832 | `0x42d1c4` | **COPY** | `(unique, 0x100016d3, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2833 | `0x42d1c4` | **COPY** | `(unique, 0x100016d7, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 2834 | `0x42d1cc` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4068, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2835 | `0x42d1cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2836 | `0x42d1cc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100016cb, 4), (unique, 0x100016cf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x42d1cc` | **COPY** | `(unique, 0x100016cb, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 2838 | `0x42d1cc` | **COPY** | `(unique, 0x100016cf, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2839 | `0x42d1d4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(stack, 0xffffffffffffff74, 1)` | Zero-extend integer to a larger bit-width |
| 2840 | `0x42d1d8` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2841 | `0x42d1d8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2842 | `0x42d1d8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100016c3, 4), (unique, 0x100016c7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2843 | `0x42d1d8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(stack, 0xffffffffffffff74, 1)` | Zero-extend integer to a larger bit-width |
| 2844 | `0x42d1d8` | **COPY** | `(unique, 0x100016c3, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2845 | `0x42d1d8` | **COPY** | `(unique, 0x100016c7, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 2846 | `0x42d1e0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2847 | `0x42d1e0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2848 | `0x42d1e0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100016bb, 4), (unique, 0x100016bf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2849 | `0x42d1e0` | **COPY** | `(unique, 0x100016bb, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 2850 | `0x42d1e0` | **COPY** | `(unique, 0x100016bf, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2851 | `0x42d1e4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(stack, 0xffffffffffffff75, 1)` | Zero-extend integer to a larger bit-width |
| 2852 | `0x42d1ec` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2853 | `0x42d1ec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2854 | `0x42d1ec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100016b3, 4), (unique, 0x100016b7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2855 | `0x42d1ec` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(stack, 0xffffffffffffff75, 1)` | Zero-extend integer to a larger bit-width |
| 2856 | `0x42d1ec` | **COPY** | `(unique, 0x100016b3, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2857 | `0x42d1ec` | **COPY** | `(unique, 0x100016b7, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 2858 | `0x42d1f4` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2859 | `0x42d1f4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2860 | `0x42d1f4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100016ab, 4), (unique, 0x100016af, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2861 | `0x42d1f4` | **COPY** | `(unique, 0x100016ab, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 2862 | `0x42d1f4` | **COPY** | `(unique, 0x100016af, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2863 | `0x42d1f8` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(stack, 0xffffffffffffff76, 1)` | Zero-extend integer to a larger bit-width |
| 2864 | `0x42d1fc` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4068, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2865 | `0x42d1fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2866 | `0x42d1fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100016a3, 4), (unique, 0x100016a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2867 | `0x42d1fc` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(stack, 0xffffffffffffff76, 1)` | Zero-extend integer to a larger bit-width |
| 2868 | `0x42d1fc` | **COPY** | `(unique, 0x100016a3, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2869 | `0x42d1fc` | **COPY** | `(unique, 0x100016a7, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 2870 | `0x42d208` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4068, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2871 | `0x42d208` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2872 | `0x42d208` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000169b, 4), (unique, 0x1000169f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2873 | `0x42d208` | **COPY** | `(unique, 0x1000169b, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 2874 | `0x42d208` | **COPY** | `(unique, 0x1000169f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2875 | `0x42d210` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(stack, 0xffffffffffffff77, 1)` | Zero-extend integer to a larger bit-width |
| 2876 | `0x42d218` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2877 | `0x42d218` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2878 | `0x42d218` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001693, 4), (unique, 0x10001697, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2879 | `0x42d218` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(stack, 0xffffffffffffff77, 1)` | Zero-extend integer to a larger bit-width |
| 2880 | `0x42d218` | **COPY** | `(unique, 0x10001693, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2881 | `0x42d218` | **COPY** | `(unique, 0x10001697, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 2882 | `0x42d224` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2883 | `0x42d224` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2884 | `0x42d224` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000168b, 4), (unique, 0x1000168f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2885 | `0x42d224` | **COPY** | `(unique, 0x1000168b, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 2886 | `0x42d224` | **COPY** | `(unique, 0x1000168f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2887 | `0x42d22c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(stack, 0xffffffffffffff78, 1)` | Zero-extend integer to a larger bit-width |
| 2888 | `0x42d234` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2889 | `0x42d234` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2890 | `0x42d234` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001683, 4), (unique, 0x10001687, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2891 | `0x42d234` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(stack, 0xffffffffffffff78, 1)` | Zero-extend integer to a larger bit-width |
| 2892 | `0x42d234` | **COPY** | `(unique, 0x10001683, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2893 | `0x42d234` | **COPY** | `(unique, 0x10001687, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 2894 | `0x42d240` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2895 | `0x42d240` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2896 | `0x42d240` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000167b, 4), (unique, 0x1000167f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2897 | `0x42d240` | **COPY** | `(unique, 0x1000167b, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 2898 | `0x42d240` | **COPY** | `(unique, 0x1000167f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2899 | `0x42d248` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(stack, 0xffffffffffffff79, 1)` | Zero-extend integer to a larger bit-width |
| 2900 | `0x42d250` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4068, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2901 | `0x42d250` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2902 | `0x42d250` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001673, 4), (unique, 0x10001677, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2903 | `0x42d250` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(stack, 0xffffffffffffff79, 1)` | Zero-extend integer to a larger bit-width |
| 2904 | `0x42d250` | **COPY** | `(unique, 0x10001673, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2905 | `0x42d250` | **COPY** | `(unique, 0x10001677, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 2906 | `0x42d25c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4068, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2907 | `0x42d25c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2908 | `0x42d25c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000166b, 4), (unique, 0x1000166f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2909 | `0x42d25c` | **COPY** | `(unique, 0x1000166b, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 2910 | `0x42d25c` | **COPY** | `(unique, 0x1000166f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2911 | `0x42d264` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(stack, 0xffffffffffffff7a, 1)` | Zero-extend integer to a larger bit-width |
| 2912 | `0x42d26c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2913 | `0x42d26c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2914 | `0x42d26c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001663, 4), (unique, 0x10001667, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2915 | `0x42d26c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(stack, 0xffffffffffffff7a, 1)` | Zero-extend integer to a larger bit-width |
| 2916 | `0x42d26c` | **COPY** | `(unique, 0x10001663, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2917 | `0x42d26c` | **COPY** | `(unique, 0x10001667, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 2918 | `0x42d278` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2919 | `0x42d278` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2920 | `0x42d278` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000165b, 4), (unique, 0x1000165f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2921 | `0x42d278` | **COPY** | `(unique, 0x1000165b, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 2922 | `0x42d278` | **COPY** | `(unique, 0x1000165f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2923 | `0x42d280` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(stack, 0xffffffffffffff7b, 1)` | Zero-extend integer to a larger bit-width |
| 2924 | `0x42d288` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2925 | `0x42d288` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2926 | `0x42d288` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001653, 4), (unique, 0x10001657, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2927 | `0x42d288` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(stack, 0xffffffffffffff7b, 1)` | Zero-extend integer to a larger bit-width |
| 2928 | `0x42d288` | **COPY** | `(unique, 0x10001653, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2929 | `0x42d288` | **COPY** | `(unique, 0x10001657, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 2930 | `0x42d294` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2931 | `0x42d294` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2932 | `0x42d294` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000164b, 4), (unique, 0x1000164f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2933 | `0x42d294` | **COPY** | `(unique, 0x1000164b, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 2934 | `0x42d294` | **COPY** | `(unique, 0x1000164f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2935 | `0x42d29c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(stack, 0xffffffffffffff7c, 1)` | Zero-extend integer to a larger bit-width |
| 2936 | `0x42d2a4` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4068, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2937 | `0x42d2a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2938 | `0x42d2a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001643, 4), (unique, 0x10001647, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2939 | `0x42d2a4` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(stack, 0xffffffffffffff7c, 1)` | Zero-extend integer to a larger bit-width |
| 2940 | `0x42d2a4` | **COPY** | `(unique, 0x10001643, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2941 | `0x42d2a4` | **COPY** | `(unique, 0x10001647, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 2942 | `0x42d2b0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4068, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2943 | `0x42d2b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2944 | `0x42d2b0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000163b, 4), (unique, 0x1000163f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2945 | `0x42d2b0` | **COPY** | `(unique, 0x1000163b, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 2946 | `0x42d2b0` | **COPY** | `(unique, 0x1000163f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2947 | `0x42d2b8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(stack, 0xffffffffffffff7d, 1)` | Zero-extend integer to a larger bit-width |
| 2948 | `0x42d2c0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2949 | `0x42d2c0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2950 | `0x42d2c0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001633, 4), (unique, 0x10001637, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2951 | `0x42d2c0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(stack, 0xffffffffffffff7d, 1)` | Zero-extend integer to a larger bit-width |
| 2952 | `0x42d2c0` | **COPY** | `(unique, 0x10001633, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2953 | `0x42d2c0` | **COPY** | `(unique, 0x10001637, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 2954 | `0x42d2cc` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2955 | `0x42d2cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2956 | `0x42d2cc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000162b, 4), (unique, 0x1000162f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x42d2cc` | **COPY** | `(unique, 0x1000162b, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 2958 | `0x42d2cc` | **COPY** | `(unique, 0x1000162f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2959 | `0x42d2d4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(stack, 0xffffffffffffff7e, 1)` | Zero-extend integer to a larger bit-width |
| 2960 | `0x42d2dc` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2961 | `0x42d2dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2962 | `0x42d2dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001623, 4), (unique, 0x10001627, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2963 | `0x42d2dc` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(stack, 0xffffffffffffff7e, 1)` | Zero-extend integer to a larger bit-width |
| 2964 | `0x42d2dc` | **COPY** | `(unique, 0x10001623, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2965 | `0x42d2dc` | **COPY** | `(unique, 0x10001627, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 2966 | `0x42d2e8` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2967 | `0x42d2e8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2968 | `0x42d2e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000161b, 4), (unique, 0x1000161f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2969 | `0x42d2e8` | **COPY** | `(unique, 0x1000161b, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 2970 | `0x42d2e8` | **COPY** | `(unique, 0x1000161f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2971 | `0x42d2f0` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(stack, 0xffffffffffffff7f, 1)` | Zero-extend integer to a larger bit-width |
| 2972 | `0x42d2f4` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4068, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2973 | `0x42d2f4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2974 | `0x42d2f4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001613, 4), (unique, 0x10001617, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2975 | `0x42d2f4` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(stack, 0xffffffffffffff7f, 1)` | Zero-extend integer to a larger bit-width |
| 2976 | `0x42d2f4` | **COPY** | `(unique, 0x10001613, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2977 | `0x42d2f4` | **COPY** | `(unique, 0x10001617, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 2978 | `0x42d2fc` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4068, 4)` | Unsigned integer less-than-or-equal (<=) |
| 2979 | `0x42d2fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 2980 | `0x42d2fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000160b, 4), (unique, 0x1000160f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2981 | `0x42d2fc` | **COPY** | `(unique, 0x1000160b, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 2982 | `0x42d2fc` | **COPY** | `(unique, 0x1000160f, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 2983 | `0x42d308` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 2984 | `0x42d310` | **COPY** | `(stack, 0xffffffffffffff40, 2)` | `(unique, 0x74f00, 2)` | Direct copy/assignment of a value |
| 2985 | `0x42d310` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2986 | `0x42d314` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2987 | `0x42d318` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001a6f, 4), (const, 0x81, 4)` | Signed integer less-than (<) |
| 2988 | `0x42d318` | **CBRANCH** | `` | `(ram, 0x42d4a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2989 | `0x42d318` | **CAST** | `(unique, 0x10001a6f, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 2990 | `0x42d320` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x3b200, 4), (const, 0xfd, 4)` | Unsigned integer less-than (<) |
| 2991 | `0x42d320` | **CBRANCH** | `` | `(ram, 0x42d32c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2992 | `0x42d328` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than (<) |
| 2993 | `0x42d328` | **CBRANCH** | `` | `(ram, 0x42d4a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2994 | `0x42d32c` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2995 | `0x42d330` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2996 | `0x42d334` | **COPY** | `(register, 0x4070, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 2997 | `0x42d338` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2998 | `0x42d338` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2999 | `0x42d338` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3000 | `0x42d338` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (register, 0x4070, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3001 | `0x42d338` | **PTRSUB** | `(unique, 0x1000116b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3002 | `0x42d338` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000116b, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3003 | `0x42d33c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (register, 0x4068, 4)` | Unsigned integer less-than (<) |
| 3004 | `0x42d33c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3005 | `0x42d340` | **CBRANCH** | `` | `(ram, 0x42d368, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3006 | `0x42d340` | **COPY** | `(unique, 0x100017ef, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 3007 | `0x42d340` | **COPY** | `(unique, 0x1000180f, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 3008 | `0x42d344` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xfd, 4)` | Integer subtraction |
| 3009 | `0x42d348` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 3010 | `0x42d34c` | **CBRANCH** | `` | `(ram, 0x42d368, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3011 | `0x42d358` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4068, 4), (register, 0x4000, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3012 | `0x42d358` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3013 | `0x42d35c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3014 | `0x42d35c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001603, 4), (unique, 0x10001607, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3015 | `0x42d35c` | **COPY** | `(unique, 0x10001603, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 3016 | `0x42d35c` | **COPY** | `(unique, 0x10001607, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 3017 | `0x42d364` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4070, 4), (register, 0x4068, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3018 | `0x42d364` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 3019 | `0x42d364` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3020 | `0x42d364` | **COPY** | `(unique, 0x10001817, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 3021 | `0x42d364` | **COPY** | `(unique, 0x1000181b, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 3022 | `0x42d368` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100017ef, 4), (unique, 0x100017ef, 4), (unique, 0x3b200, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 3023 | `0x42d368` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x1000180f, 4), (unique, 0x1000180f, 4), (unique, 0x10001817...` | SSA phi-node: merge values from multiple control-flow paths |
| 3024 | `0x42d36c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3025 | `0x42d36c` | **INT_ADD** | `(unique, 0x1000137b, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 3026 | `0x42d36c` | **PTRSUB** | `(unique, 0x10001383, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3027 | `0x42d36c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001383, 8), (unique, 0x1000137b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3028 | `0x42d370` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (register, 0x4078, 4)` | Unsigned integer less-than (<) |
| 3029 | `0x42d370` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3030 | `0x42d374` | **CBRANCH** | `` | `(ram, 0x42d39c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3031 | `0x42d374` | **COPY** | `(unique, 0x100017f7, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 3032 | `0x42d374` | **COPY** | `(unique, 0x1000181f, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 3033 | `0x42d378` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0xfd, 4)` | Integer subtraction |
| 3034 | `0x42d37c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 3035 | `0x42d380` | **CBRANCH** | `` | `(ram, 0x42d39c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3036 | `0x42d38c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4078, 4), (register, 0x4000, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3037 | `0x42d38c` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3038 | `0x42d390` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3039 | `0x42d390` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100015fb, 4), (unique, 0x100015ff, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3040 | `0x42d390` | **COPY** | `(unique, 0x100015fb, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 3041 | `0x42d390` | **COPY** | `(unique, 0x100015ff, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 3042 | `0x42d398` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4070, 4), (register, 0x4078, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3043 | `0x42d398` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 3044 | `0x42d398` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3045 | `0x42d398` | **COPY** | `(unique, 0x10001827, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 3046 | `0x42d398` | **COPY** | `(unique, 0x1000182b, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 3047 | `0x42d39c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3048 | `0x42d39c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100017f7, 4), (unique, 0x100017f7, 4), (unique, 0x3b200, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 3049 | `0x42d39c` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x1000181f, 4), (unique, 0x1000181f, 4), (unique, 0x10001827...` | SSA phi-node: merge values from multiple control-flow paths |
| 3050 | `0x42d39c` | **INT_ADD** | `(unique, 0x10001393, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Integer addition |
| 3051 | `0x42d39c` | **PTRSUB** | `(unique, 0x1000139b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3052 | `0x42d39c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000139b, 8), (unique, 0x10001393, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3053 | `0x42d3a0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (register, 0x4068, 4)` | Unsigned integer less-than (<) |
| 3054 | `0x42d3a0` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3055 | `0x42d3a4` | **CBRANCH** | `` | `(ram, 0x42d3cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3056 | `0x42d3a4` | **COPY** | `(unique, 0x100017ff, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 3057 | `0x42d3a4` | **COPY** | `(unique, 0x1000182f, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 3058 | `0x42d3a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xfd, 4)` | Integer subtraction |
| 3059 | `0x42d3ac` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 3060 | `0x42d3b0` | **CBRANCH** | `` | `(ram, 0x42d3cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3061 | `0x42d3bc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4068, 4), (register, 0x4000, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3062 | `0x42d3bc` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3063 | `0x42d3c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3064 | `0x42d3c0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100015f3, 4), (unique, 0x100015f7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3065 | `0x42d3c0` | **COPY** | `(unique, 0x100015f3, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 3066 | `0x42d3c0` | **COPY** | `(unique, 0x100015f7, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 3067 | `0x42d3c8` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4070, 4), (register, 0x4068, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3068 | `0x42d3c8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 3069 | `0x42d3c8` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3070 | `0x42d3c8` | **COPY** | `(unique, 0x10001837, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 3071 | `0x42d3c8` | **COPY** | `(unique, 0x1000183b, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 3072 | `0x42d3cc` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100017ff, 4), (unique, 0x100017ff, 4), (unique, 0x3b200, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 3073 | `0x42d3cc` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x1000182f, 4), (unique, 0x1000182f, 4), (unique, 0x10001837...` | SSA phi-node: merge values from multiple control-flow paths |
| 3074 | `0x42d3d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3075 | `0x42d3d0` | **INT_ADD** | `(unique, 0x100013ab, 8)` | `(register, 0x4060, 8), (const, 0x3, 8)` | Integer addition |
| 3076 | `0x42d3d0` | **PTRSUB** | `(unique, 0x100013b3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3077 | `0x42d3d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100013b3, 8), (unique, 0x100013ab, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3078 | `0x42d3d4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (register, 0x4068, 4)` | Unsigned integer less-than (<) |
| 3079 | `0x42d3d4` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3080 | `0x42d3d8` | **CBRANCH** | `` | `(ram, 0x42d400, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3081 | `0x42d3d8` | **COPY** | `(unique, 0x10001807, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 3082 | `0x42d3d8` | **COPY** | `(unique, 0x1000183f, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 3083 | `0x42d3dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0xfd, 4)` | Integer subtraction |
| 3084 | `0x42d3e0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 3085 | `0x42d3e4` | **CBRANCH** | `` | `(ram, 0x42d400, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3086 | `0x42d3f0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4068, 4), (register, 0x4000, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3087 | `0x42d3f0` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3088 | `0x42d3f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3089 | `0x42d3f4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100015eb, 4), (unique, 0x100015ef, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3090 | `0x42d3f4` | **COPY** | `(unique, 0x100015eb, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 3091 | `0x42d3f4` | **COPY** | `(unique, 0x100015ef, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 3092 | `0x42d3fc` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4070, 4), (register, 0x4068, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3093 | `0x42d3fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 3094 | `0x42d3fc` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3095 | `0x42d3fc` | **COPY** | `(unique, 0x10001847, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 3096 | `0x42d3fc` | **COPY** | `(unique, 0x1000184b, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 3097 | `0x42d400` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Integer addition |
| 3098 | `0x42d400` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10001807, 4), (unique, 0x10001807, 4), (unique, 0x3b200, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 3099 | `0x42d400` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x1000183f, 4), (unique, 0x1000183f, 4), (unique, 0x10001847...` | SSA phi-node: merge values from multiple control-flow paths |
| 3100 | `0x42d404` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 3101 | `0x42d408` | **CBRANCH** | `` | `(ram, 0x42d338, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3102 | `0x42d414` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4070, 4)` | Integer subtraction |
| 3103 | `0x42d41c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x7f, 4), (unique, 0x10001a73, 4)` | Signed integer less-than (<) |
| 3104 | `0x42d41c` | **CBRANCH** | `` | `(ram, 0x42d4a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 3105 | `0x42d41c` | **CAST** | `(unique, 0x10001a73, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 3106 | `0x42d420` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (register, 0x4070, 4)` | Integer equality comparison (==) |
| 3107 | `0x42d420` | **CBRANCH** | `` | `(ram, 0x42d4a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3108 | `0x42d424` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4070, 4), (const, 0x2, 4)` | Integer multiplication |
| 3109 | `0x42d428` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer multiplication |
| 3110 | `0x42d42c` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4070, 4), (const, 0x4, 4)` | Integer multiplication |
| 3111 | `0x42d42c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x7d00, 4)` | Integer addition |
| 3112 | `0x42d430` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer multiplication |
| 3113 | `0x42d430` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (unique, 0x7d00, 4)` | Integer addition |
| 3114 | `0x42d434` | **INT_MULT** | `(unique, 0x10000ab7, 4)` | `(register, 0x4070, 4), (const, 0x3, 4)` | Integer multiplication |
| 3115 | `0x42d438` | **INT_MULT** | `(unique, 0x10000a12, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer multiplication |
| 3116 | `0x42d444` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4fd00, 4), (unique, 0x10000ab7, 4)` | Integer addition |
| 3117 | `0x42d44c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000a12, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 3118 | `0x42d460` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3119 | `0x42d468` | **INT_DIV** | `(register, 0x4078, 4)` | `(unique, 0x23d00, 4), (const, 0x5, 4)` | Unsigned integer division |
| 3120 | `0x42d46c` | **INT_DIV** | `(register, 0x4090, 4)` | `(unique, 0x23d00, 4), (const, 0x5, 4)` | Unsigned integer division |
| 3121 | `0x42d470` | **INT_DIV** | `(register, 0x4080, 4)` | `(unique, 0x23d00, 4), (const, 0x5, 4)` | Unsigned integer division |
| 3122 | `0x42d474` | **INT_DIV** | `(register, 0x4088, 4)` | `(unique, 0x23d00, 4), (const, 0x5, 4)` | Unsigned integer division |
| 3123 | `0x42d478` | **COPY** | `(unique, 0x10000c98, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3124 | `0x42d47c` | **COPY** | `(stack, 0xffffffffffffff40, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 3125 | `0x42d480` | **COPY** | `(stack, 0xffffffffffffff4e, 2)` | `(const, 0xff, 2)` | Direct copy/assignment of a value |
| 3126 | `0x42d480` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 3127 | `0x42d484` | **COPY** | `(stack, 0xffffffffffffff42, 2)` | `(unique, 0x74f00, 2)` | Direct copy/assignment of a value |
| 3128 | `0x42d484` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4070, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3129 | `0x42d488` | **COPY** | `(stack, 0xffffffffffffff4c, 2)` | `(unique, 0x74f00, 2)` | Direct copy/assignment of a value |
| 3130 | `0x42d488` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3131 | `0x42d48c` | **COPY** | `(stack, 0xffffffffffffff44, 2)` | `(unique, 0x74f00, 2)` | Direct copy/assignment of a value |
| 3132 | `0x42d48c` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4078, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3133 | `0x42d48c` | **INT_DIV** | `(register, 0x4078, 4)` | `(unique, 0x23d00, 4), (const, 0x5, 4)` | Unsigned integer division |
| 3134 | `0x42d490` | **COPY** | `(stack, 0xffffffffffffff46, 2)` | `(unique, 0x74f00, 2)` | Direct copy/assignment of a value |
| 3135 | `0x42d490` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4080, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3136 | `0x42d490` | **INT_DIV** | `(register, 0x4080, 4)` | `(unique, 0x23d00, 4), (const, 0x5, 4)` | Unsigned integer division |
| 3137 | `0x42d494` | **COPY** | `(stack, 0xffffffffffffff48, 2)` | `(unique, 0x74f00, 2)` | Direct copy/assignment of a value |
| 3138 | `0x42d494` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4088, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3139 | `0x42d494` | **INT_DIV** | `(register, 0x4088, 4)` | `(unique, 0x23d00, 4), (const, 0x5, 4)` | Unsigned integer division |
| 3140 | `0x42d498` | **COPY** | `(stack, 0xffffffffffffff4a, 2)` | `(unique, 0x74f00, 2)` | Direct copy/assignment of a value |
| 3141 | `0x42d498` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(register, 0x4090, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3142 | `0x42d498` | **INT_DIV** | `(register, 0x4090, 4)` | `(unique, 0x23d00, 4), (const, 0x5, 4)` | Unsigned integer division |
| 3143 | `0x42d49c` | **BRANCH** | `` | `(ram, 0x42d584, 1)` | Unconditional jump to target address |
| 3144 | `0x42d49c` | **COPY** | `(unique, 0x100017bb, 8)` | `(stack, 0xfffffffffffffe70, 8)` | Direct copy/assignment of a value |
| 3145 | `0x42d49c` | **COPY** | `(unique, 0x100017c3, 8)` | `(stack, 0xfffffffffffffe78, 8)` | Direct copy/assignment of a value |
| 3146 | `0x42d4a8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x3b200, 4), (const, 0x4, 4)` | Integer multiplication |
| 3147 | `0x42d4ac` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Integer multiplication |
| 3148 | `0x42d4b0` | **INT_MULT** | `(unique, 0x10000abb, 4)` | `(unique, 0x3b200, 4), (const, 0x5, 4)` | Integer multiplication |
| 3149 | `0x42d4b4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Integer multiplication |
| 3150 | `0x42d4b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4fd00, 4), (unique, 0x10000abb, 4)` | Integer addition |
| 3151 | `0x42d4bc` | **INT_MULT** | `(unique, 0x10000a16, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Integer multiplication |
| 3152 | `0x42d4c4` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x3b200, 4), (const, 0x4, 4)` | Integer multiplication |
| 3153 | `0x42d4c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000a16, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 3154 | `0x42d4cc` | **INT_MULT** | `(unique, 0x10000abf, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Integer multiplication |
| 3155 | `0x42d4d4` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x6, 4)` | Integer multiplication |
| 3156 | `0x42d4d4` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 3157 | `0x42d4d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4fd00, 4), (unique, 0x10000abf, 4)` | Integer addition |
| 3158 | `0x42d4dc` | **INT_MULT** | `(unique, 0x10000a1a, 4)` | `(unique, 0x3b200, 4), (const, 0x5, 4)` | Integer multiplication |
| 3159 | `0x42d4e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000a1a, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 3160 | `0x42d4f0` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x3b200, 4), (const, 0x6, 4)` | Integer multiplication |
| 3161 | `0x42d4f0` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x3b200, 4), (unique, 0x51200, 4)` | Integer addition |
| 3162 | `0x42d4f4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x51400, 4), (register, 0x4088, 4)` | Integer subtraction |
| 3163 | `0x42d4f4` | **INT_DIV** | `(register, 0x4088, 4)` | `(unique, 0x51400, 4), (const, 0x7, 4)` | Unsigned integer division |
| 3164 | `0x42d4f8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 3165 | `0x42d4f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4088, 4), (unique, 0x7f00, 4)` | Integer addition |
| 3166 | `0x42d504` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x51400, 4), (register, 0x4088, 4)` | Integer subtraction |
| 3167 | `0x42d504` | **INT_DIV** | `(register, 0x4088, 4)` | `(unique, 0x51400, 4), (const, 0x7, 4)` | Unsigned integer division |
| 3168 | `0x42d508` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 3169 | `0x42d508` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4088, 4), (unique, 0x7f00, 4)` | Integer addition |
| 3170 | `0x42d514` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (register, 0x4090, 4)` | Integer subtraction |
| 3171 | `0x42d514` | **INT_DIV** | `(register, 0x4090, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer division |
| 3172 | `0x42d518` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 3173 | `0x42d518` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4090, 4), (unique, 0x7f00, 4)` | Integer addition |
| 3174 | `0x42d524` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (register, 0x4000, 4)` | Integer subtraction |
| 3175 | `0x42d524` | **INT_DIV** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer division |
| 3176 | `0x42d528` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 3177 | `0x42d528` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x7f00, 4)` | Integer addition |
| 3178 | `0x42d534` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (register, 0x4070, 4)` | Integer subtraction |
| 3179 | `0x42d534` | **INT_DIV** | `(register, 0x4070, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer division |
| 3180 | `0x42d538` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 3181 | `0x42d538` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (unique, 0x7f00, 4)` | Integer addition |
| 3182 | `0x42d544` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (register, 0x4070, 4)` | Integer subtraction |
| 3183 | `0x42d544` | **INT_DIV** | `(register, 0x4070, 4)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer division |
| 3184 | `0x42d548` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x700060005, 8)` | Direct copy/assignment of a value |
| 3185 | `0x42d548` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x4000300020001, 8)` | Direct copy/assignment of a value |
| 3186 | `0x42d54c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 3187 | `0x42d54c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4070, 4), (unique, 0x7f00, 4)` | Integer addition |
| 3188 | `0x42d550` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3189 | `0x42d554` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3190 | `0x42d558` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3191 | `0x42d55c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3192 | `0x42d560` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3193 | `0x42d564` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 3194 | `0x42d568` | **COPY** | `(unique, 0x10000c97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3195 | `0x42d56c` | **COPY** | `(stack, 0xffffffffffffff42, 2)` | `(unique, 0x74f00, 2)` | Direct copy/assignment of a value |
| 3196 | `0x42d56c` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3197 | `0x42d570` | **COPY** | `(stack, 0xffffffffffffff44, 2)` | `(unique, 0x74f00, 2)` | Direct copy/assignment of a value |
| 3198 | `0x42d570` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3199 | `0x42d574` | **COPY** | `(stack, 0xffffffffffffff46, 2)` | `(unique, 0x74f00, 2)` | Direct copy/assignment of a value |
| 3200 | `0x42d574` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3201 | `0x42d578` | **COPY** | `(stack, 0xffffffffffffff48, 2)` | `(unique, 0x74f00, 2)` | Direct copy/assignment of a value |
| 3202 | `0x42d578` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3203 | `0x42d57c` | **COPY** | `(stack, 0xffffffffffffff4a, 2)` | `(unique, 0x74f00, 2)` | Direct copy/assignment of a value |
| 3204 | `0x42d57c` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3205 | `0x42d580` | **COPY** | `(stack, 0xffffffffffffff4c, 2)` | `(unique, 0x74f00, 2)` | Direct copy/assignment of a value |
| 3206 | `0x42d580` | **SUBPIECE** | `(unique, 0x74f00, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3207 | `0x42d584` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3208 | `0x42d584` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x100017bb, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3209 | `0x42d584` | **MULTIEQUAL** | `(register, 0x5008, 8)` | `(unique, 0x100017c3, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3210 | `0x42d584` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3211 | `0x42d584` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3212 | `0x42d584` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3213 | `0x42d584` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3214 | `0x42d584` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3215 | `0x42d584` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3216 | `0x42d584` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3217 | `0x42d584` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3218 | `0x42d584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3219 | `0x42d584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3220 | `0x42d584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3221 | `0x42d584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3222 | `0x42d584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3223 | `0x42d584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3224 | `0x42d584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3225 | `0x42d584` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (unique, 0x74f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3226 | `0x42d584` | **MULTIEQUAL** | `(unique, 0x10000c96, 1)` | `(unique, 0x10000c98, 1), (unique, 0x10000c97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3227 | `0x42d588` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3228 | `0x42d58c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4078, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3229 | `0x42d590` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4080, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3230 | `0x42d594` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4088, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3231 | `0x42d598` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4090, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3232 | `0x42d59c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 3233 | `0x42d5a0` | **COPY** | `(stack, 0xffffffffffffff38, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 3234 | `0x42d5a0` | **COPY** | `(stack, 0xffffffffffffff30, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 3235 | `0x42d5a4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3236 | `0x42d5a4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3237 | `0x42d5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3238 | `0x42d5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3239 | `0x42d5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3240 | `0x42d5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3241 | `0x42d5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3242 | `0x42d5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3243 | `0x42d5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3244 | `0x42d5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3245 | `0x42d5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3246 | `0x42d5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3247 | `0x42d5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3248 | `0x42d5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3249 | `0x42d5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3250 | `0x42d5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3251 | `0x42d5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3252 | `0x42d5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3253 | `0x42d5a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3254 | `0x42d5a4` | **PTRSUB** | `(unique, 0x1000119b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3255 | `0x42d5a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000119b, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3256 | `0x42d5a8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4008, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 3257 | `0x42d5a8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3258 | `0x42d5ac` | **CBRANCH** | `` | `(ram, 0x42d5b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3259 | `0x42d5ac` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3260 | `0x42d5b0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 3261 | `0x42d5b4` | **CBRANCH** | `` | `(ram, 0x42d62c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3262 | `0x42d5b8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3263 | `0x42d5bc` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (register, 0x4008, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3264 | `0x42d5bc` | **CBRANCH** | `` | `(ram, 0x42d5c8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3265 | `0x42d5c0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4008, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3266 | `0x42d5c4` | **CBRANCH** | `` | `(ram, 0x42d640, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3267 | `0x42d5c8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 3268 | `0x42d5c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 3269 | `0x42d5cc` | **CBRANCH** | `` | `(ram, 0x42d5d8, 1), (unique, 0x10000c5c, 1)` | Conditional branch based on boolean condition |
| 3270 | `0x42d5cc` | **BOOL_OR** | `(unique, 0x10000c5c, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 3271 | `0x42d5d0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4008, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3272 | `0x42d5d4` | **CBRANCH** | `` | `(ram, 0x42d654, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3273 | `0x42d5d8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3274 | `0x42d5dc` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (register, 0x4008, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3275 | `0x42d5dc` | **CBRANCH** | `` | `(ram, 0x42d5e8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3276 | `0x42d5e0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4008, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3277 | `0x42d5e4` | **CBRANCH** | `` | `(ram, 0x42d668, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3278 | `0x42d5e8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 3279 | `0x42d5e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 3280 | `0x42d5ec` | **CBRANCH** | `` | `(ram, 0x42d5f8, 1), (unique, 0x10000c60, 1)` | Conditional branch based on boolean condition |
| 3281 | `0x42d5ec` | **BOOL_OR** | `(unique, 0x10000c60, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 3282 | `0x42d5f0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4008, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3283 | `0x42d5f4` | **CBRANCH** | `` | `(ram, 0x42d67c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3284 | `0x42d5fc` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (register, 0x4008, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3285 | `0x42d5fc` | **CBRANCH** | `` | `(ram, 0x42d608, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3286 | `0x42d600` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4008, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3287 | `0x42d604` | **CBRANCH** | `` | `(ram, 0x42d690, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3288 | `0x42d608` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 3289 | `0x42d608` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 3290 | `0x42d60c` | **CBRANCH** | `` | `(ram, 0x42d6bc, 1), (unique, 0x10000c64, 1)` | Conditional branch based on boolean condition |
| 3291 | `0x42d60c` | **BOOL_OR** | `(unique, 0x10000c64, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 3292 | `0x42d610` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4008, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3293 | `0x42d614` | **CBRANCH** | `` | `(ram, 0x42d6bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3294 | `0x42d618` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 3295 | `0x42d620` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 3296 | `0x42d628` | **BRANCH** | `` | `(ram, 0x42d6a0, 1)` | Unconditional jump to target address |
| 3297 | `0x42d628` | **COPY** | `(unique, 0x1000184f, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3298 | `0x42d628` | **COPY** | `(unique, 0x1000186b, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 3299 | `0x42d62c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3300 | `0x42d634` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 3301 | `0x42d63c` | **BRANCH** | `` | `(ram, 0x42d6a0, 1)` | Unconditional jump to target address |
| 3302 | `0x42d63c` | **COPY** | `(unique, 0x10001867, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 3303 | `0x42d63c` | **COPY** | `(unique, 0x10001883, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3304 | `0x42d640` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 3305 | `0x42d648` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 3306 | `0x42d650` | **BRANCH** | `` | `(ram, 0x42d6a0, 1)` | Unconditional jump to target address |
| 3307 | `0x42d650` | **COPY** | `(unique, 0x10001863, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3308 | `0x42d650` | **COPY** | `(unique, 0x1000187f, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3309 | `0x42d654` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 3310 | `0x42d65c` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 3311 | `0x42d664` | **BRANCH** | `` | `(ram, 0x42d6a0, 1)` | Unconditional jump to target address |
| 3312 | `0x42d664` | **COPY** | `(unique, 0x1000185f, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3313 | `0x42d664` | **COPY** | `(unique, 0x1000187b, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3314 | `0x42d668` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 3315 | `0x42d670` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 3316 | `0x42d678` | **BRANCH** | `` | `(ram, 0x42d6a0, 1)` | Unconditional jump to target address |
| 3317 | `0x42d678` | **COPY** | `(unique, 0x1000185b, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3318 | `0x42d678` | **COPY** | `(unique, 0x10001877, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3319 | `0x42d67c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 3320 | `0x42d684` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 3321 | `0x42d68c` | **BRANCH** | `` | `(ram, 0x42d6a0, 1)` | Unconditional jump to target address |
| 3322 | `0x42d68c` | **COPY** | `(unique, 0x10001857, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3323 | `0x42d68c` | **COPY** | `(unique, 0x10001873, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3324 | `0x42d690` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 3325 | `0x42d698` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 3326 | `0x42d69c` | **COPY** | `(unique, 0x10001853, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3327 | `0x42d69c` | **COPY** | `(unique, 0x1000186f, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3328 | `0x42d6a0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4008, 4), (register, 0x4018, 4)` | Integer subtraction |
| 3329 | `0x42d6a0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3330 | `0x42d6a0` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3331 | `0x42d6a0` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x1000184f, 4), (unique, 0x10001853, 4), (unique, 0x10001857...` | SSA phi-node: merge values from multiple control-flow paths |
| 3332 | `0x42d6a0` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x1000186b, 4), (unique, 0x1000186f, 4), (unique, 0x10001873...` | SSA phi-node: merge values from multiple control-flow paths |
| 3333 | `0x42d6a4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4028, 4), (register, 0x4008, 4)` | Integer subtraction |
| 3334 | `0x42d6ac` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x10001a77, 4), (unique, 0x10001a7b, 4)` | Signed integer less-than-or-equal (<=) |
| 3335 | `0x42d6ac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 3336 | `0x42d6ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001763, 8), (unique, 0x1000176b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3337 | `0x42d6ac` | **COPY** | `(unique, 0x10001763, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 3338 | `0x42d6ac` | **COPY** | `(unique, 0x1000176b, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 3339 | `0x42d6ac` | **CAST** | `(unique, 0x10001a77, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 3340 | `0x42d6ac` | **CAST** | `(unique, 0x10001a7b, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 3341 | `0x42d6b0` | **INT_MULT** | `(register, 0x4008, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8)` | Integer multiplication |
| 3342 | `0x42d6b4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3343 | `0x42d6b4` | **PTRSUB** | `(unique, 0x100011b3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3344 | `0x42d6b4` | **INT_ADD** | `(unique, 0x10001a87, 8)` | `(unique, 0x10001a7f, 8), (register, 0x4008, 8)` | Integer addition |
| 3345 | `0x42d6b4` | **CAST** | `(unique, 0x10001a7f, 8)` | `(unique, 0x100011b3, 8)` | Type cast without changing bit representation |
| 3346 | `0x42d6b4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001a87, 8)` | Type cast without changing bit representation |
| 3347 | `0x42d6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 3348 | `0x42d6b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x42d6b8` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x42d6b8` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x42d6b8` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x42d6b8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x42d6b8` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x42d6b8` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x42d6b8` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x42d6b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x42d6b8` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x42d6b8` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x42d6b8` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x42d6b8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x42d6b8` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x42d6b8` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x42d6b8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x144c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x42d6b8` | **PTRSUB** | `(unique, 0x100011cb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3365 | `0x42d6b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100011cb, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3366 | `0x42d6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3367 | `0x42d6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3368 | `0x42d6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3369 | `0x42d6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3370 | `0x42d6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3371 | `0x42d6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3372 | `0x42d6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3373 | `0x42d6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3374 | `0x42d6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3375 | `0x42d6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3376 | `0x42d6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3377 | `0x42d6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3378 | `0x42d6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3379 | `0x42d6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3380 | `0x42d6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3381 | `0x42d6bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3382 | `0x42d6c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3383 | `0x42d6c0` | **INT_ADD** | `(unique, 0x100013c3, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 3384 | `0x42d6c0` | **PTRSUB** | `(unique, 0x100013cb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3385 | `0x42d6c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100013cb, 8), (unique, 0x100013c3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3386 | `0x42d6c4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 3387 | `0x42d6c4` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3388 | `0x42d6c8` | **CBRANCH** | `` | `(ram, 0x42d6d4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3389 | `0x42d6c8` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3390 | `0x42d6cc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 3391 | `0x42d6d0` | **CBRANCH** | `` | `(ram, 0x42d75c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3392 | `0x42d6d4` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3393 | `0x42d6dc` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3394 | `0x42d6dc` | **CBRANCH** | `` | `(ram, 0x42d6ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3395 | `0x42d6e0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3396 | `0x42d6e8` | **CBRANCH** | `` | `(ram, 0x42d770, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3397 | `0x42d6ec` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 3398 | `0x42d6ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 3399 | `0x42d6f0` | **CBRANCH** | `` | `(ram, 0x42d6fc, 1), (unique, 0x10000c6b, 1)` | Conditional branch based on boolean condition |
| 3400 | `0x42d6f0` | **BOOL_OR** | `(unique, 0x10000c6b, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 3401 | `0x42d6f4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3402 | `0x42d6f8` | **CBRANCH** | `` | `(ram, 0x42d784, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3403 | `0x42d6fc` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3404 | `0x42d704` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3405 | `0x42d704` | **CBRANCH** | `` | `(ram, 0x42d714, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3406 | `0x42d708` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3407 | `0x42d710` | **CBRANCH** | `` | `(ram, 0x42d794, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3408 | `0x42d714` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 3409 | `0x42d714` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 3410 | `0x42d718` | **CBRANCH** | `` | `(ram, 0x42d724, 1), (unique, 0x10000c6f, 1)` | Conditional branch based on boolean condition |
| 3411 | `0x42d718` | **BOOL_OR** | `(unique, 0x10000c6f, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 3412 | `0x42d71c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3413 | `0x42d720` | **CBRANCH** | `` | `(ram, 0x42d7a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3414 | `0x42d72c` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3415 | `0x42d72c` | **CBRANCH** | `` | `(ram, 0x42d73c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3416 | `0x42d730` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3417 | `0x42d738` | **CBRANCH** | `` | `(ram, 0x42d7b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3418 | `0x42d73c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 3419 | `0x42d73c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 3420 | `0x42d740` | **CBRANCH** | `` | `(ram, 0x42d7e4, 1), (unique, 0x10000c73, 1)` | Conditional branch based on boolean condition |
| 3421 | `0x42d740` | **BOOL_OR** | `(unique, 0x10000c73, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 3422 | `0x42d744` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3423 | `0x42d748` | **CBRANCH** | `` | `(ram, 0x42d7e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3424 | `0x42d74c` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 3425 | `0x42d750` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 3426 | `0x42d758` | **BRANCH** | `` | `(ram, 0x42d7c8, 1)` | Unconditional jump to target address |
| 3427 | `0x42d758` | **COPY** | `(unique, 0x10001887, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3428 | `0x42d758` | **COPY** | `(unique, 0x100018a3, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 3429 | `0x42d75c` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3430 | `0x42d764` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 3431 | `0x42d76c` | **BRANCH** | `` | `(ram, 0x42d7c8, 1)` | Unconditional jump to target address |
| 3432 | `0x42d76c` | **COPY** | `(unique, 0x1000189f, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 3433 | `0x42d76c` | **COPY** | `(unique, 0x100018bb, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3434 | `0x42d770` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 3435 | `0x42d778` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 3436 | `0x42d780` | **BRANCH** | `` | `(ram, 0x42d7c8, 1)` | Unconditional jump to target address |
| 3437 | `0x42d780` | **COPY** | `(unique, 0x1000189b, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3438 | `0x42d780` | **COPY** | `(unique, 0x100018b7, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3439 | `0x42d784` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 3440 | `0x42d788` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 3441 | `0x42d790` | **BRANCH** | `` | `(ram, 0x42d7c8, 1)` | Unconditional jump to target address |
| 3442 | `0x42d790` | **COPY** | `(unique, 0x10001897, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3443 | `0x42d790` | **COPY** | `(unique, 0x100018b3, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3444 | `0x42d794` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 3445 | `0x42d79c` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 3446 | `0x42d7a4` | **BRANCH** | `` | `(ram, 0x42d7c8, 1)` | Unconditional jump to target address |
| 3447 | `0x42d7a4` | **COPY** | `(unique, 0x10001893, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3448 | `0x42d7a4` | **COPY** | `(unique, 0x100018af, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3449 | `0x42d7a8` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 3450 | `0x42d7ac` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 3451 | `0x42d7b4` | **BRANCH** | `` | `(ram, 0x42d7c8, 1)` | Unconditional jump to target address |
| 3452 | `0x42d7b4` | **COPY** | `(unique, 0x1000188f, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3453 | `0x42d7b4` | **COPY** | `(unique, 0x100018ab, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3454 | `0x42d7b8` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 3455 | `0x42d7c0` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 3456 | `0x42d7c4` | **COPY** | `(unique, 0x1000188b, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3457 | `0x42d7c4` | **COPY** | `(unique, 0x100018a7, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3458 | `0x42d7c8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (register, 0x4018, 4)` | Integer subtraction |
| 3459 | `0x42d7c8` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3460 | `0x42d7c8` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8), (register, 0x4028, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3461 | `0x42d7c8` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x10001887, 4), (unique, 0x1000188b, 4), (unique, 0x1000188f...` | SSA phi-node: merge values from multiple control-flow paths |
| 3462 | `0x42d7c8` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(unique, 0x100018a3, 4), (unique, 0x100018a7, 4), (unique, 0x100018ab...` | SSA phi-node: merge values from multiple control-flow paths |
| 3463 | `0x42d7cc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4030, 4), (register, 0x4010, 4)` | Integer subtraction |
| 3464 | `0x42d7d4` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x10001a8f, 4), (unique, 0x10001a93, 4)` | Signed integer less-than-or-equal (<=) |
| 3465 | `0x42d7d4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 3466 | `0x42d7d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001753, 8), (unique, 0x1000175b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3467 | `0x42d7d4` | **COPY** | `(unique, 0x10001753, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 3468 | `0x42d7d4` | **COPY** | `(unique, 0x1000175b, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 3469 | `0x42d7d4` | **CAST** | `(unique, 0x10001a8f, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 3470 | `0x42d7d4` | **CAST** | `(unique, 0x10001a93, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 3471 | `0x42d7d8` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8)` | Integer multiplication |
| 3472 | `0x42d7dc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3473 | `0x42d7dc` | **PTRSUB** | `(unique, 0x100011eb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3474 | `0x42d7dc` | **INT_ADD** | `(unique, 0x10001a9f, 8)` | `(unique, 0x10001a97, 8), (register, 0x4010, 8)` | Integer addition |
| 3475 | `0x42d7dc` | **CAST** | `(unique, 0x10001a97, 8)` | `(unique, 0x100011eb, 8)` | Type cast without changing bit representation |
| 3476 | `0x42d7dc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001a9f, 8)` | Type cast without changing bit representation |
| 3477 | `0x42d7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 3478 | `0x42d7e0` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x42d7e0` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x42d7e0` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x42d7e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x42d7e0` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x42d7e0` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x42d7e0` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x42d7e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x42d7e0` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x42d7e0` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x42d7e0` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x42d7e0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x42d7e0` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x42d7e0` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x42d7e0` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x42d7e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x42d7e0` | **INT_ADD** | `(unique, 0x100013db, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 3495 | `0x42d7e0` | **PTRSUB** | `(unique, 0x100013e3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3496 | `0x42d7e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100013e3, 8), (unique, 0x100013db, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3497 | `0x42d7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3498 | `0x42d7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3499 | `0x42d7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3500 | `0x42d7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3501 | `0x42d7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3502 | `0x42d7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3503 | `0x42d7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3504 | `0x42d7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3505 | `0x42d7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3506 | `0x42d7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3507 | `0x42d7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3508 | `0x42d7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3509 | `0x42d7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3510 | `0x42d7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3511 | `0x42d7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3512 | `0x42d7e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3513 | `0x42d7e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3514 | `0x42d7e8` | **INT_ADD** | `(unique, 0x100013f3, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Integer addition |
| 3515 | `0x42d7e8` | **PTRSUB** | `(unique, 0x100013fb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3516 | `0x42d7e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100013fb, 8), (unique, 0x100013f3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3517 | `0x42d7ec` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 3518 | `0x42d7ec` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3519 | `0x42d7f0` | **CBRANCH** | `` | `(ram, 0x42d7fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3520 | `0x42d7f0` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3521 | `0x42d7f4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 3522 | `0x42d7f8` | **CBRANCH** | `` | `(ram, 0x42d884, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3523 | `0x42d7fc` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3524 | `0x42d804` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3525 | `0x42d804` | **CBRANCH** | `` | `(ram, 0x42d814, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3526 | `0x42d808` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3527 | `0x42d810` | **CBRANCH** | `` | `(ram, 0x42d898, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3528 | `0x42d814` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 3529 | `0x42d814` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 3530 | `0x42d818` | **CBRANCH** | `` | `(ram, 0x42d824, 1), (unique, 0x10000c7a, 1)` | Conditional branch based on boolean condition |
| 3531 | `0x42d818` | **BOOL_OR** | `(unique, 0x10000c7a, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 3532 | `0x42d81c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3533 | `0x42d820` | **CBRANCH** | `` | `(ram, 0x42d8ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3534 | `0x42d824` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3535 | `0x42d82c` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3536 | `0x42d82c` | **CBRANCH** | `` | `(ram, 0x42d83c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3537 | `0x42d830` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3538 | `0x42d838` | **CBRANCH** | `` | `(ram, 0x42d8bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3539 | `0x42d83c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 3540 | `0x42d83c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 3541 | `0x42d840` | **CBRANCH** | `` | `(ram, 0x42d84c, 1), (unique, 0x10000c7e, 1)` | Conditional branch based on boolean condition |
| 3542 | `0x42d840` | **BOOL_OR** | `(unique, 0x10000c7e, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 3543 | `0x42d844` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3544 | `0x42d848` | **CBRANCH** | `` | `(ram, 0x42d8d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3545 | `0x42d854` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3546 | `0x42d854` | **CBRANCH** | `` | `(ram, 0x42d864, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3547 | `0x42d858` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3548 | `0x42d860` | **CBRANCH** | `` | `(ram, 0x42d8e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3549 | `0x42d864` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 3550 | `0x42d864` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 3551 | `0x42d868` | **CBRANCH** | `` | `(ram, 0x42d90c, 1), (unique, 0x10000c82, 1)` | Conditional branch based on boolean condition |
| 3552 | `0x42d868` | **BOOL_OR** | `(unique, 0x10000c82, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 3553 | `0x42d86c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3554 | `0x42d870` | **CBRANCH** | `` | `(ram, 0x42d90c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3555 | `0x42d874` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 3556 | `0x42d878` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 3557 | `0x42d880` | **BRANCH** | `` | `(ram, 0x42d8f0, 1)` | Unconditional jump to target address |
| 3558 | `0x42d880` | **COPY** | `(unique, 0x100018bf, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3559 | `0x42d880` | **COPY** | `(unique, 0x100018db, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 3560 | `0x42d884` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3561 | `0x42d88c` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 3562 | `0x42d894` | **BRANCH** | `` | `(ram, 0x42d8f0, 1)` | Unconditional jump to target address |
| 3563 | `0x42d894` | **COPY** | `(unique, 0x100018d7, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 3564 | `0x42d894` | **COPY** | `(unique, 0x100018f3, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3565 | `0x42d898` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 3566 | `0x42d8a0` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 3567 | `0x42d8a8` | **BRANCH** | `` | `(ram, 0x42d8f0, 1)` | Unconditional jump to target address |
| 3568 | `0x42d8a8` | **COPY** | `(unique, 0x100018d3, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3569 | `0x42d8a8` | **COPY** | `(unique, 0x100018ef, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3570 | `0x42d8ac` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 3571 | `0x42d8b0` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 3572 | `0x42d8b8` | **BRANCH** | `` | `(ram, 0x42d8f0, 1)` | Unconditional jump to target address |
| 3573 | `0x42d8b8` | **COPY** | `(unique, 0x100018cf, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3574 | `0x42d8b8` | **COPY** | `(unique, 0x100018eb, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3575 | `0x42d8bc` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 3576 | `0x42d8c4` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 3577 | `0x42d8cc` | **BRANCH** | `` | `(ram, 0x42d8f0, 1)` | Unconditional jump to target address |
| 3578 | `0x42d8cc` | **COPY** | `(unique, 0x100018cb, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3579 | `0x42d8cc` | **COPY** | `(unique, 0x100018e7, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3580 | `0x42d8d0` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 3581 | `0x42d8d4` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 3582 | `0x42d8dc` | **BRANCH** | `` | `(ram, 0x42d8f0, 1)` | Unconditional jump to target address |
| 3583 | `0x42d8dc` | **COPY** | `(unique, 0x100018c7, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3584 | `0x42d8dc` | **COPY** | `(unique, 0x100018e3, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3585 | `0x42d8e0` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 3586 | `0x42d8e8` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 3587 | `0x42d8ec` | **COPY** | `(unique, 0x100018c3, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3588 | `0x42d8ec` | **COPY** | `(unique, 0x100018df, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3589 | `0x42d8f0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (register, 0x4018, 4)` | Integer subtraction |
| 3590 | `0x42d8f0` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3591 | `0x42d8f0` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8), (register, 0x4028, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3592 | `0x42d8f0` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x100018bf, 4), (unique, 0x100018c3, 4), (unique, 0x100018c7...` | SSA phi-node: merge values from multiple control-flow paths |
| 3593 | `0x42d8f0` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(unique, 0x100018db, 4), (unique, 0x100018df, 4), (unique, 0x100018e3...` | SSA phi-node: merge values from multiple control-flow paths |
| 3594 | `0x42d8f4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4030, 4), (register, 0x4010, 4)` | Integer subtraction |
| 3595 | `0x42d8fc` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x10001aa7, 4), (unique, 0x10001aab, 4)` | Signed integer less-than-or-equal (<=) |
| 3596 | `0x42d8fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 3597 | `0x42d8fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001743, 8), (unique, 0x1000174b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3598 | `0x42d8fc` | **COPY** | `(unique, 0x10001743, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 3599 | `0x42d8fc` | **COPY** | `(unique, 0x1000174b, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 3600 | `0x42d8fc` | **CAST** | `(unique, 0x10001aa7, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 3601 | `0x42d8fc` | **CAST** | `(unique, 0x10001aab, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 3602 | `0x42d900` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8)` | Integer multiplication |
| 3603 | `0x42d904` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3604 | `0x42d904` | **PTRSUB** | `(unique, 0x10001213, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3605 | `0x42d904` | **INT_ADD** | `(unique, 0x10001ab7, 8)` | `(unique, 0x10001aaf, 8), (register, 0x4010, 8)` | Integer addition |
| 3606 | `0x42d904` | **CAST** | `(unique, 0x10001aaf, 8)` | `(unique, 0x10001213, 8)` | Type cast without changing bit representation |
| 3607 | `0x42d904` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001ab7, 8)` | Type cast without changing bit representation |
| 3608 | `0x42d908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 3609 | `0x42d908` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x42d908` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x42d908` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x42d908` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x42d908` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x42d908` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x42d908` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x42d908` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x42d908` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x42d908` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x42d908` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x42d908` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x42d908` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x42d908` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x42d908` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x15e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x42d908` | **INT_ADD** | `(unique, 0x1000140b, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Integer addition |
| 3625 | `0x42d908` | **PTRSUB** | `(unique, 0x10001413, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3626 | `0x42d908` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001413, 8), (unique, 0x1000140b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3627 | `0x42d90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3628 | `0x42d90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3629 | `0x42d90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3630 | `0x42d90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3631 | `0x42d90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3632 | `0x42d90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3633 | `0x42d90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3634 | `0x42d90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3635 | `0x42d90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3636 | `0x42d90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3637 | `0x42d90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3638 | `0x42d90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3639 | `0x42d90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3640 | `0x42d90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3641 | `0x42d90c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3642 | `0x42d910` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3643 | `0x42d910` | **INT_ADD** | `(unique, 0x10001423, 8)` | `(register, 0x4068, 8), (const, 0x3, 8)` | Integer addition |
| 3644 | `0x42d910` | **PTRSUB** | `(unique, 0x1000142b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3645 | `0x42d910` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000142b, 8), (unique, 0x10001423, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3646 | `0x42d914` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 3647 | `0x42d914` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3648 | `0x42d918` | **CBRANCH** | `` | `(ram, 0x42d924, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3649 | `0x42d918` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3650 | `0x42d91c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 3651 | `0x42d920` | **CBRANCH** | `` | `(ram, 0x42d9ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3652 | `0x42d924` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3653 | `0x42d92c` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3654 | `0x42d92c` | **CBRANCH** | `` | `(ram, 0x42d93c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3655 | `0x42d930` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3656 | `0x42d938` | **CBRANCH** | `` | `(ram, 0x42d9c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3657 | `0x42d93c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 3658 | `0x42d93c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 3659 | `0x42d940` | **CBRANCH** | `` | `(ram, 0x42d94c, 1), (unique, 0x10000c89, 1)` | Conditional branch based on boolean condition |
| 3660 | `0x42d940` | **BOOL_OR** | `(unique, 0x10000c89, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 3661 | `0x42d944` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3662 | `0x42d948` | **CBRANCH** | `` | `(ram, 0x42d9d4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3663 | `0x42d94c` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3664 | `0x42d954` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3665 | `0x42d954` | **CBRANCH** | `` | `(ram, 0x42d964, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3666 | `0x42d958` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3667 | `0x42d960` | **CBRANCH** | `` | `(ram, 0x42d9e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3668 | `0x42d964` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 3669 | `0x42d964` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 3670 | `0x42d968` | **CBRANCH** | `` | `(ram, 0x42d974, 1), (unique, 0x10000c8d, 1)` | Conditional branch based on boolean condition |
| 3671 | `0x42d968` | **BOOL_OR** | `(unique, 0x10000c8d, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 3672 | `0x42d96c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3673 | `0x42d970` | **CBRANCH** | `` | `(ram, 0x42d9f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3674 | `0x42d97c` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3675 | `0x42d97c` | **CBRANCH** | `` | `(ram, 0x42d98c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3676 | `0x42d980` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x24300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3677 | `0x42d988` | **CBRANCH** | `` | `(ram, 0x42da08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3678 | `0x42d98c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 3679 | `0x42d98c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 3680 | `0x42d990` | **CBRANCH** | `` | `(ram, 0x42da34, 1), (unique, 0x10000c91, 1)` | Conditional branch based on boolean condition |
| 3681 | `0x42d990` | **BOOL_OR** | `(unique, 0x10000c91, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean OR |
| 3682 | `0x42d994` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 3683 | `0x42d998` | **CBRANCH** | `` | `(ram, 0x42da34, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3684 | `0x42d99c` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 3685 | `0x42d9a0` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 3686 | `0x42d9a8` | **BRANCH** | `` | `(ram, 0x42da18, 1)` | Unconditional jump to target address |
| 3687 | `0x42d9a8` | **COPY** | `(unique, 0x100018f7, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3688 | `0x42d9a8` | **COPY** | `(unique, 0x10001913, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 3689 | `0x42d9ac` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3690 | `0x42d9b4` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 3691 | `0x42d9bc` | **BRANCH** | `` | `(ram, 0x42da18, 1)` | Unconditional jump to target address |
| 3692 | `0x42d9bc` | **COPY** | `(unique, 0x1000190f, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 3693 | `0x42d9bc` | **COPY** | `(unique, 0x1000192b, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3694 | `0x42d9c0` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 3695 | `0x42d9c8` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 3696 | `0x42d9d0` | **BRANCH** | `` | `(ram, 0x42da18, 1)` | Unconditional jump to target address |
| 3697 | `0x42d9d0` | **COPY** | `(unique, 0x1000190b, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3698 | `0x42d9d0` | **COPY** | `(unique, 0x10001927, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3699 | `0x42d9d4` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 3700 | `0x42d9d8` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 3701 | `0x42d9e0` | **BRANCH** | `` | `(ram, 0x42da18, 1)` | Unconditional jump to target address |
| 3702 | `0x42d9e0` | **COPY** | `(unique, 0x10001907, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3703 | `0x42d9e0` | **COPY** | `(unique, 0x10001923, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3704 | `0x42d9e4` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 3705 | `0x42d9ec` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 3706 | `0x42d9f4` | **BRANCH** | `` | `(ram, 0x42da18, 1)` | Unconditional jump to target address |
| 3707 | `0x42d9f4` | **COPY** | `(unique, 0x10001903, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3708 | `0x42d9f4` | **COPY** | `(unique, 0x1000191f, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3709 | `0x42d9f8` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 3710 | `0x42d9fc` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 3711 | `0x42da04` | **BRANCH** | `` | `(ram, 0x42da18, 1)` | Unconditional jump to target address |
| 3712 | `0x42da04` | **COPY** | `(unique, 0x100018ff, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3713 | `0x42da04` | **COPY** | `(unique, 0x1000191b, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3714 | `0x42da08` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 3715 | `0x42da10` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 3716 | `0x42da14` | **COPY** | `(unique, 0x100018fb, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3717 | `0x42da14` | **COPY** | `(unique, 0x10001917, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3718 | `0x42da18` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (register, 0x4018, 4)` | Integer subtraction |
| 3719 | `0x42da18` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3720 | `0x42da18` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8), (register, 0x4028, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3721 | `0x42da18` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x100018f7, 4), (unique, 0x100018fb, 4), (unique, 0x100018ff...` | SSA phi-node: merge values from multiple control-flow paths |
| 3722 | `0x42da18` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(unique, 0x10001913, 4), (unique, 0x10001917, 4), (unique, 0x1000191b...` | SSA phi-node: merge values from multiple control-flow paths |
| 3723 | `0x42da1c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4030, 4), (register, 0x4010, 4)` | Integer subtraction |
| 3724 | `0x42da24` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x10001abf, 4), (unique, 0x10001ac3, 4)` | Signed integer less-than-or-equal (<=) |
| 3725 | `0x42da24` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 3726 | `0x42da24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001733, 8), (unique, 0x1000173b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3727 | `0x42da24` | **COPY** | `(unique, 0x10001733, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 3728 | `0x42da24` | **COPY** | `(unique, 0x1000173b, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 3729 | `0x42da24` | **CAST** | `(unique, 0x10001abf, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 3730 | `0x42da24` | **CAST** | `(unique, 0x10001ac3, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 3731 | `0x42da28` | **INT_MULT** | `(register, 0x4010, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8)` | Integer multiplication |
| 3732 | `0x42da2c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3733 | `0x42da2c` | **PTRSUB** | `(unique, 0x1000123b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 3734 | `0x42da2c` | **INT_ADD** | `(unique, 0x10001acf, 8)` | `(unique, 0x10001ac7, 8), (register, 0x4010, 8)` | Integer addition |
| 3735 | `0x42da2c` | **CAST** | `(unique, 0x10001ac7, 8)` | `(unique, 0x1000123b, 8)` | Type cast without changing bit representation |
| 3736 | `0x42da2c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001acf, 8)` | Type cast without changing bit representation |
| 3737 | `0x42da30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 3738 | `0x42da30` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x42da30` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x42da30` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x42da30` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x42da30` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x42da30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x42da30` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x42da30` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x42da30` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x42da30` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x42da30` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x42da30` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x42da30` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x42da30` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x16b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x42da30` | **INT_ADD** | `(unique, 0x1000143b, 8)` | `(register, 0x4068, 8), (const, 0x3, 8)` | Integer addition |
| 3753 | `0x42da30` | **PTRSUB** | `(unique, 0x10001443, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3754 | `0x42da30` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001443, 8), (unique, 0x1000143b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3755 | `0x42da34` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Integer addition |
| 3756 | `0x42da34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3757 | `0x42da34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3758 | `0x42da34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3759 | `0x42da34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3760 | `0x42da34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3761 | `0x42da34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3762 | `0x42da34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3763 | `0x42da34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3764 | `0x42da34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3765 | `0x42da34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3766 | `0x42da34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3767 | `0x42da34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3768 | `0x42da34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3769 | `0x42da34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3770 | `0x42da38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 3771 | `0x42da3c` | **CBRANCH** | `` | `(ram, 0x42d5a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3772 | `0x42da44` | **PTRSUB** | `(register, 0x4080, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3773 | `0x42da48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 3774 | `0x42da4c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000c99, 1)` | Conditional branch based on boolean condition |
| 3775 | `0x42da4c` | **BOOL_NEGATE** | `(unique, 0x10000c99, 1)` | `(unique, 0x10000c96, 1)` | Boolean NOT (logical negation) |
| 3776 | `0x42da4c` | **COPY** | `(unique, 0x10001723, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3777 | `0x42da4c` | **COPY** | `(unique, 0x1000194f, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 3778 | `0x42da50` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001723, 8), (unique, 0x1000172b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3779 | `0x42da50` | **MULTIEQUAL** | `(unique, 0x10000b98, 4)` | `(unique, 0x1000194f, 4), (unique, 0x10001953, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3780 | `0x42da50` | **COPY** | `(unique, 0x1000172b, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 3781 | `0x42da50` | **COPY** | `(unique, 0x10001953, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 3782 | `0x42da54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ad7, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3783 | `0x42da54` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000b98, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3784 | `0x42da54` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x16e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x42da54` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x16e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x42da54` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x16e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x42da54` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x16e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x42da54` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x16e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x42da54` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x16e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x42da54` | **CAST** | `(unique, 0x10001ad7, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 3791 | `0x42da58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001adf, 8)` | Load value from memory address |
| 3792 | `0x42da58` | **CAST** | `(unique, 0x10001adf, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 3793 | `0x42da5c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3794 | `0x42da60` | **COPY** | `(register, 0x4078, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3795 | `0x42da64` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3796 | `0x42da68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015c5, 8), (const, 0x0, 2)` | Store value to memory address |
| 3797 | `0x42da68` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x42da68` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x42da68` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x42da68` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x42da68` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x42da68` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x16f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x42da68` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 3804 | `0x42da68` | **PTRADD** | `(unique, 0x100015c5, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 3805 | `0x42da68` | **PTRADD** | `(unique, 0x100015cd, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 3806 | `0x42da68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015cd, 8), (const, 0x0, 2)` | Store value to memory address |
| 3807 | `0x42da6c` | **INT_ADD** | `(unique, 0x10001aef, 8)` | `(unique, 0x10001ae7, 8), (const, 0x1, 8)` | Integer addition |
| 3808 | `0x42da6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 3809 | `0x42da6c` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x16f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x42da6c` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x16f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x42da6c` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x16f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x42da6c` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x16f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x42da6c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x16f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x42da6c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x16f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x42da6c` | **CAST** | `(unique, 0x10001ae7, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 3816 | `0x42da6c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001aef, 8)` | Type cast without changing bit representation |
| 3817 | `0x42da70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 3818 | `0x42da70` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x16fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x42da70` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x16fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x42da70` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x16fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x42da70` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x16fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x42da70` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x16fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x42da70` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x16fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x42da70` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 3825 | `0x42da74` | **BRANCH** | `` | `(ram, 0x42da80, 1)` | Unconditional jump to target address |
| 3826 | `0x42da78` | **LOAD** | `(unique, 0x100015d5, 2)` | `(const, 0x1b1, 4), (unique, 0x1000156d, 8)` | Load value from memory address |
| 3827 | `0x42da78` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100015d5, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3828 | `0x42da7c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer addition |
| 3829 | `0x42da80` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3830 | `0x42da80` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3831 | `0x42da80` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x1000156d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3832 | `0x42da80` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x10001576, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3833 | `0x42da80` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (unique, 0x1000157a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3834 | `0x42da80` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (unique, 0x10001582, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3835 | `0x42da80` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (unique, 0x10001586, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3836 | `0x42da80` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (unique, 0x1000158a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3837 | `0x42da80` | **MULTIEQUAL** | `(register, 0x4078, 1)` | `(register, 0x4078, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3838 | `0x42da80` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (unique, 0x1000158e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3839 | `0x42da80` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (unique, 0x10001596, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3840 | `0x42da80` | **PTRSUB** | `(unique, 0x1000127b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3841 | `0x42da80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000127b, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3842 | `0x42da84` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4068, 4), (const, 0xff, 4)` | Bitwise AND |
| 3843 | `0x42da8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x3, 4)` | Integer addition |
| 3844 | `0x42da90` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 3845 | `0x42da94` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4068, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3846 | `0x42da94` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 3847 | `0x42da94` | **INT_LEFT** | `(unique, 0x10000b91, 1)` | `(unique, 0x4a300, 1), (unique, 0x4f000, 8)` | Left bit shift |
| 3848 | `0x42da98` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000b91, 1), (register, 0x4078, 1)` | Bitwise OR |
| 3849 | `0x42da9c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 3850 | `0x42daa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001af7, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3851 | `0x42daa0` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x42daa0` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x42daa0` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x42daa0` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x42daa0` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x42daa0` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1722, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x42daa0` | **CAST** | `(unique, 0x10001af7, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 3858 | `0x42daa4` | **CBRANCH** | `` | `(ram, 0x42dacc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3859 | `0x42daa8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0xf8, 4)` | Integer addition |
| 3860 | `0x42daac` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 3861 | `0x42dab0` | **INT_ADD** | `(unique, 0x10001b07, 8)` | `(unique, 0x10001aff, 8), (const, 0x1, 8)` | Integer addition |
| 3862 | `0x42dab0` | **CAST** | `(unique, 0x10001aff, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 3863 | `0x42dab0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001b07, 8)` | Type cast without changing bit representation |
| 3864 | `0x42dab4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3865 | `0x42dab4` | **CBRANCH** | `` | `(ram, 0x42dad4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3866 | `0x42dab8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0x5, 4)` | Integer subtraction |
| 3867 | `0x42dabc` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x78c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 3868 | `0x42dabc` | **INT_SUB** | `(unique, 0x78100, 4)` | `(const, 0x3, 4), (unique, 0x9400, 4)` | Integer subtraction |
| 3869 | `0x42dac0` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78100, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3870 | `0x42dac0` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 3871 | `0x42dac0` | **INT_RIGHT** | `(unique, 0x1000060b, 1)` | `(unique, 0x4a300, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 3872 | `0x42dac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b17, 8), (unique, 0x1000060b, 1)` | Store value to memory address |
| 3873 | `0x42dac4` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x42dac4` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x42dac4` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x42dac4` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x42dac4` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x42dac4` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x42dac4` | **CAST** | `(unique, 0x10001b17, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3880 | `0x42dac8` | **BRANCH** | `` | `(ram, 0x42dadc, 1)` | Unconditional jump to target address |
| 3881 | `0x42dacc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer addition |
| 3882 | `0x42dad0` | **BRANCH** | `` | `(ram, 0x42dadc, 1)` | Unconditional jump to target address |
| 3883 | `0x42dad4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001b0f, 8)` | Load value from memory address |
| 3884 | `0x42dad4` | **CAST** | `(unique, 0x10001b0f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3885 | `0x42dad8` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3886 | `0x42dadc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3887 | `0x42dadc` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x22f00, 4), (register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3888 | `0x42dadc` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(unique, 0x1000060b, 1), (unique, 0x4a100, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3889 | `0x42dadc` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3890 | `0x42dadc` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3891 | `0x42dadc` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3892 | `0x42dadc` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3893 | `0x42dadc` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3894 | `0x42dadc` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3895 | `0x42dae0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3896 | `0x42dae0` | **INT_ADD** | `(unique, 0x10001453, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 3897 | `0x42dae0` | **PTRSUB** | `(unique, 0x1000145b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3898 | `0x42dae0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000145b, 8), (unique, 0x10001453, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3899 | `0x42dae4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 3900 | `0x42dae8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x3, 4)` | Integer addition |
| 3901 | `0x42daf0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 3902 | `0x42daf4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4060, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3903 | `0x42daf4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 3904 | `0x42daf4` | **INT_LEFT** | `(unique, 0x10000b54, 1)` | `(unique, 0x4a100, 1), (unique, 0x4f000, 8)` | Left bit shift |
| 3905 | `0x42daf8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000b54, 1), (register, 0x4070, 1)` | Bitwise OR |
| 3906 | `0x42db00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b1f, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3907 | `0x42db00` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x42db00` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x42db00` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x42db00` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x42db00` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x42db00` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x42db00` | **CAST** | `(unique, 0x10001b1f, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 3914 | `0x42db04` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 3915 | `0x42db04` | **CBRANCH** | `` | `(ram, 0x42db2c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 3916 | `0x42db08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0xf8, 4)` | Integer addition |
| 3917 | `0x42db0c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 3918 | `0x42db10` | **INT_ADD** | `(unique, 0x10001b2f, 8)` | `(unique, 0x10001b27, 8), (const, 0x1, 8)` | Integer addition |
| 3919 | `0x42db10` | **CAST** | `(unique, 0x10001b27, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 3920 | `0x42db10` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001b2f, 8)` | Type cast without changing bit representation |
| 3921 | `0x42db14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3922 | `0x42db14` | **CBRANCH** | `` | `(ram, 0x42db34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3923 | `0x42db18` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x5, 4)` | Integer subtraction |
| 3924 | `0x42db1c` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x78c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 3925 | `0x42db1c` | **INT_SUB** | `(unique, 0x78100, 4)` | `(const, 0x3, 4), (unique, 0x9400, 4)` | Integer subtraction |
| 3926 | `0x42db20` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78100, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3927 | `0x42db20` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 3928 | `0x42db20` | **INT_RIGHT** | `(unique, 0x10000618, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 3929 | `0x42db24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b3f, 8), (unique, 0x10000618, 1)` | Store value to memory address |
| 3930 | `0x42db24` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x42db24` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x42db24` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x42db24` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x42db24` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x42db24` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x42db24` | **CAST** | `(unique, 0x10001b3f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3937 | `0x42db28` | **BRANCH** | `` | `(ram, 0x42db3c, 1)` | Unconditional jump to target address |
| 3938 | `0x42db2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer addition |
| 3939 | `0x42db30` | **BRANCH** | `` | `(ram, 0x42db3c, 1)` | Unconditional jump to target address |
| 3940 | `0x42db34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001b37, 8)` | Load value from memory address |
| 3941 | `0x42db34` | **CAST** | `(unique, 0x10001b37, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3942 | `0x42db38` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3943 | `0x42db3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3944 | `0x42db3c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3945 | `0x42db3c` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x22f00, 4), (register, 0x4068, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3946 | `0x42db3c` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(unique, 0x10000618, 1), (unique, 0x4a100, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3947 | `0x42db3c` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3948 | `0x42db3c` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3949 | `0x42db3c` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3950 | `0x42db3c` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3951 | `0x42db3c` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3952 | `0x42db3c` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3953 | `0x42db3c` | **INT_ADD** | `(unique, 0x1000146b, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Integer addition |
| 3954 | `0x42db3c` | **PTRSUB** | `(unique, 0x10001473, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3955 | `0x42db3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001473, 8), (unique, 0x1000146b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3956 | `0x42db40` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4068, 4), (const, 0xff, 4)` | Bitwise AND |
| 3957 | `0x42db48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x3, 4)` | Integer addition |
| 3958 | `0x42db4c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 3959 | `0x42db50` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4068, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3960 | `0x42db50` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 3961 | `0x42db50` | **INT_LEFT** | `(unique, 0x10000b13, 1)` | `(unique, 0x4a100, 1), (unique, 0x4f000, 8)` | Left bit shift |
| 3962 | `0x42db54` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000b13, 1), (register, 0x4070, 1)` | Bitwise OR |
| 3963 | `0x42db58` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 3964 | `0x42db5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b47, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 3965 | `0x42db5c` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x42db5c` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x42db5c` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x42db5c` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x42db5c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x42db5c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x17b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x42db5c` | **CAST** | `(unique, 0x10001b47, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 3972 | `0x42db60` | **CBRANCH** | `` | `(ram, 0x42db88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3973 | `0x42db64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0xf8, 4)` | Integer addition |
| 3974 | `0x42db68` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 3975 | `0x42db6c` | **INT_ADD** | `(unique, 0x10001b57, 8)` | `(unique, 0x10001b4f, 8), (const, 0x1, 8)` | Integer addition |
| 3976 | `0x42db6c` | **CAST** | `(unique, 0x10001b4f, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 3977 | `0x42db6c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001b57, 8)` | Type cast without changing bit representation |
| 3978 | `0x42db70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3979 | `0x42db70` | **CBRANCH** | `` | `(ram, 0x42db90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3980 | `0x42db74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4068, 4), (const, 0x5, 4)` | Integer subtraction |
| 3981 | `0x42db78` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x78c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 3982 | `0x42db78` | **INT_SUB** | `(unique, 0x78100, 4)` | `(const, 0x3, 4), (unique, 0x9400, 4)` | Integer subtraction |
| 3983 | `0x42db7c` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78100, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3984 | `0x42db7c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 3985 | `0x42db7c` | **INT_RIGHT** | `(unique, 0x10000621, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 3986 | `0x42db80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b67, 8), (unique, 0x10000621, 1)` | Store value to memory address |
| 3987 | `0x42db80` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x17db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x42db80` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x17db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x42db80` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x17db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x42db80` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x17db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x42db80` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x17db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x42db80` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x17db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x42db80` | **CAST** | `(unique, 0x10001b67, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3994 | `0x42db84` | **BRANCH** | `` | `(ram, 0x42db98, 1)` | Unconditional jump to target address |
| 3995 | `0x42db88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer addition |
| 3996 | `0x42db8c` | **BRANCH** | `` | `(ram, 0x42db98, 1)` | Unconditional jump to target address |
| 3997 | `0x42db90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001b5f, 8)` | Load value from memory address |
| 3998 | `0x42db90` | **CAST** | `(unique, 0x10001b5f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3999 | `0x42db94` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4000 | `0x42db98` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4001 | `0x42db98` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22f00, 4), (register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4002 | `0x42db98` | **MULTIEQUAL** | `(register, 0x4060, 1)` | `(unique, 0x10000621, 1), (unique, 0x4a100, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4003 | `0x42db98` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4004 | `0x42db98` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4005 | `0x42db98` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4006 | `0x42db98` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4007 | `0x42db98` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4008 | `0x42db98` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4009 | `0x42db9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4010 | `0x42db9c` | **INT_ADD** | `(unique, 0x10001483, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Integer addition |
| 4011 | `0x42db9c` | **PTRSUB** | `(unique, 0x1000148b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4012 | `0x42db9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000148b, 8), (unique, 0x10001483, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4013 | `0x42dba0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xff, 4)` | Bitwise AND |
| 4014 | `0x42dba4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x3, 4)` | Integer addition |
| 4015 | `0x42dba8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 4016 | `0x42dbac` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4058, 4), (const, 0x1f, 4)` | Bitwise AND |
| 4017 | `0x42dbac` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 4018 | `0x42dbac` | **INT_LEFT** | `(unique, 0x10000a66, 1)` | `(unique, 0x4a100, 1), (unique, 0x4f000, 8)` | Left bit shift |
| 4019 | `0x42dbb0` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000a66, 1), (register, 0x4060, 1)` | Bitwise OR |
| 4020 | `0x42dbb4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 4021 | `0x42dbb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b6f, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4022 | `0x42dbb8` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x42dbb8` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x42dbb8` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x42dbb8` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x42dbb8` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x42dbb8` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x42dbb8` | **CAST** | `(unique, 0x10001b6f, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 4029 | `0x42dbbc` | **CBRANCH** | `` | `(ram, 0x42dbec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4030 | `0x42dbc0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0xf8, 4)` | Integer addition |
| 4031 | `0x42dbc4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xff, 4)` | Bitwise AND |
| 4032 | `0x42dbc8` | **INT_ADD** | `(unique, 0x10001b7f, 8)` | `(unique, 0x10001b77, 8), (const, 0x1, 8)` | Integer addition |
| 4033 | `0x42dbc8` | **CAST** | `(unique, 0x10001b77, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 4034 | `0x42dbc8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001b7f, 8)` | Type cast without changing bit representation |
| 4035 | `0x42dbcc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4036 | `0x42dbcc` | **CBRANCH** | `` | `(ram, 0x42dbfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4037 | `0x42dbd0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x5, 4)` | Integer subtraction |
| 4038 | `0x42dbd4` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x78c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 4039 | `0x42dbd4` | **INT_SUB** | `(unique, 0x78100, 4)` | `(const, 0x3, 4), (unique, 0x9400, 4)` | Integer subtraction |
| 4040 | `0x42dbd8` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78100, 4), (const, 0x1f, 4)` | Bitwise AND |
| 4041 | `0x42dbd8` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 4042 | `0x42dbd8` | **INT_RIGHT** | `(unique, 0x1000062a, 1)` | `(unique, 0x4a100, 1), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 4043 | `0x42dbdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b87, 8), (unique, 0x1000062a, 1)` | Store value to memory address |
| 4044 | `0x42dbdc` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x42dbdc` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x42dbdc` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x42dbdc` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x42dbdc` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x42dbdc` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x42dbdc` | **CAST** | `(unique, 0x10001b87, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4051 | `0x42dbec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer addition |
| 4052 | `0x42dbfc` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4053 | `0x42dc00` | **INT_EQUAL** | `(unique, 0x10001575, 1)` | `(register, 0x4050, 8), (const, 0xc, 8)` | Integer equality comparison (==) |
| 4054 | `0x42dc04` | **CBRANCH** | `` | `(ram, 0x42da78, 1), (unique, 0x10001575, 1)` | Conditional branch based on boolean condition |
| 4055 | `0x42dc04` | **MULTIEQUAL** | `(unique, 0x1000156d, 8)` | `(unique, 0x23700, 8), (register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4056 | `0x42dc04` | **MULTIEQUAL** | `(unique, 0x10001576, 4)` | `(register, 0x4068, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4057 | `0x42dc04` | **MULTIEQUAL** | `(unique, 0x1000157a, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4058 | `0x42dc04` | **MULTIEQUAL** | `(unique, 0x10001582, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4059 | `0x42dc04` | **MULTIEQUAL** | `(unique, 0x10001586, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4060 | `0x42dc04` | **MULTIEQUAL** | `(unique, 0x1000158a, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4061 | `0x42dc04` | **MULTIEQUAL** | `(unique, 0x1000158e, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4062 | `0x42dc04` | **MULTIEQUAL** | `(unique, 0x10001596, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4063 | `0x42dc04` | **COPY** | `(unique, 0x100017b3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4064 | `0x42dc08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 2)` | Store value to memory address |
| 4065 | `0x42dc08` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100017ab, 8), (unique, 0x100017b3, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4066 | `0x42dc08` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x42dc08` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (unique, 0x1000157a, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4068 | `0x42dc08` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x42dc08` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (unique, 0x10001582, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4070 | `0x42dc08` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x42dc08` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (unique, 0x10001586, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4072 | `0x42dc08` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x42dc08` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (unique, 0x1000158a, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4074 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4075 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4076 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4077 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4078 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4079 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4080 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4081 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4082 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4083 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4084 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4085 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4086 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4087 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4088 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4089 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4090 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4091 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4092 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4093 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4094 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4095 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4096 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4097 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4098 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4099 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4100 | `0x42dc08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4101 | `0x42dc08` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x42dc08` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (unique, 0x1000158e, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4103 | `0x42dc08` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x42dc08` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (unique, 0x10001596, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4105 | `0x42dc0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x40c0, 2)` | Store value to memory address |
| 4106 | `0x42dc0c` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x42dc0c` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x42dc0c` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x42dc0c` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x42dc0c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x42dc0c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x42dc0c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4113 | `0x42dc10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b8f, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4114 | `0x42dc10` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4115 | `0x42dc10` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x42dc10` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x42dc10` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x42dc10` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x42dc10` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x42dc10` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x7a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x42dc10` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4122 | `0x42dc10` | **CAST** | `(unique, 0x10001b8f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 4123 | `0x42dc28` | **INT_ADD** | `(unique, 0x10001b9f, 8)` | `(unique, 0x10001b97, 8), (const, 0x5, 8)` | Integer addition |
| 4124 | `0x42dc28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4125 | `0x42dc28` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100015d7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4126 | `0x42dc28` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x42dc28` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x42dc28` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x42dc28` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x42dc28` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x42dc28` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x42dc28` | **INT_RIGHT** | `(unique, 0x100015d7, 4)` | `(unique, 0x10001ba7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4133 | `0x42dc28` | **CAST** | `(unique, 0x10001b97, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 4134 | `0x42dc28` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001b9f, 8)` | Type cast without changing bit representation |
| 4135 | `0x42dc28` | **CAST** | `(unique, 0x10001ba7, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 4136 | `0x42dc2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001baf, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4137 | `0x42dc2c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100015db, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4138 | `0x42dc2c` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x42dc2c` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x42dc2c` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x42dc2c` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x42dc2c` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x42dc2c` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x7b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x42dc2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4145 | `0x42dc2c` | **INT_RIGHT** | `(unique, 0x100015db, 4)` | `(unique, 0x10001bab, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 4146 | `0x42dc2c` | **CAST** | `(unique, 0x10001bab, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 4147 | `0x42dc2c` | **CAST** | `(unique, 0x10001baf, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 4148 | `0x42dc30` | **INT_ADD** | `(unique, 0x10001bbf, 8)` | `(unique, 0x10001bb7, 8), (const, 0x7, 8)` | Integer addition |
| 4149 | `0x42dc30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4150 | `0x42dc30` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100015df, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4151 | `0x42dc30` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x42dc30` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x42dc30` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x42dc30` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x42dc30` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x42dc30` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x7b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x42dc30` | **INT_RIGHT** | `(unique, 0x100015df, 4)` | `(unique, 0x10001bc7, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 4158 | `0x42dc30` | **CAST** | `(unique, 0x10001bb7, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 4159 | `0x42dc30` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001bbf, 8)` | Type cast without changing bit representation |
| 4160 | `0x42dc30` | **CAST** | `(unique, 0x10001bc7, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 4161 | `0x42dc34` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 4162 | `0x42dc3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000ce1, 4), (const, 0x4, 4)` | Integer addition |
| 4163 | `0x42dc40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Integer addition |
| 4164 | `0x42dc48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000cd5, 4), (const, 0xc, 4)` | Integer addition |
| 4165 | `0x42dc54` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10001bcb, 4)` | Signed integer less-than (<) |
| 4166 | `0x42dc54` | **CBRANCH** | `` | `(ram, 0x42c9d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4167 | `0x42dc54` | **CAST** | `(unique, 0x10001bcb, 4)` | `(unique, 0x100008bf, 4)` | Type cast without changing bit representation |
| 4168 | `0x42dc58` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4169 | `0x42dc58` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4170 | `0x42dc58` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4171 | `0x42dc58` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4172 | `0x42dc58` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4173 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4174 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4175 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4176 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4177 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4178 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4179 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4180 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4181 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4182 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4183 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4184 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4185 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4186 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4187 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4188 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4189 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4190 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4191 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4192 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4193 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4194 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4195 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4196 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4197 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4198 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4199 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4200 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4201 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4202 | `0x42dc58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4203 | `0x42dc58` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4204 | `0x42dc58` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4205 | `0x42dc5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Integer addition |
| 4206 | `0x42dc64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001bcf, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 4207 | `0x42dc64` | **CBRANCH** | `` | `(ram, 0x42c548, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4208 | `0x42dc64` | **CAST** | `(unique, 0x10001bcf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4209 | `0x42dc68` | **MULTIEQUAL** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (ram, 0x9b8488, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4210 | `0x42dc68` | **MULTIEQUAL** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (ram, 0x9b8490, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4211 | `0x42dc68` | **MULTIEQUAL** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (ram, 0x9be300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4212 | `0x42dc68` | **MULTIEQUAL** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (ram, 0x9be304, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4213 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4214 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4215 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4216 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4217 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4218 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4219 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (stack, 0xffffffffffffff48, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4220 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (stack, 0xffffffffffffff4a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4221 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4222 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (stack, 0xffffffffffffff4e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4223 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff70, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4224 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (stack, 0xffffffffffffff71, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4225 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (stack, 0xffffffffffffff72, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4226 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (stack, 0xffffffffffffff73, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4227 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (stack, 0xffffffffffffff74, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4228 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (stack, 0xffffffffffffff75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4229 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (stack, 0xffffffffffffff76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4230 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4231 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (stack, 0xffffffffffffff78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4232 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (stack, 0xffffffffffffff79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4233 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (stack, 0xffffffffffffff7a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4234 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (stack, 0xffffffffffffff7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4235 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (stack, 0xffffffffffffff7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4236 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (stack, 0xffffffffffffff7d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4237 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4238 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4239 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4240 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4241 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4242 | `0x42dc68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4243 | `0x42dc68` | **MULTIEQUAL** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (ram, 0x95dc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4244 | `0x42dc68` | **MULTIEQUAL** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (ram, 0x95dc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4245 | `0x42dc88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4246 | `0x42dc88` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x10001bd7, 4)` | Zero-extend integer to a larger bit-width |
| 4247 | `0x42dc88` | **PTRSUB** | `(unique, 0x100012d3, 8)` | `(register, 0x4000, 8), (const, 0x330, 8)` | Pointer subtraction or struct field offset access |
| 4248 | `0x42dc88` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100012d3, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4249 | `0x42dc88` | **CAST** | `(unique, 0x10001bd7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 4250 | `0x42dc98` | **CALLIND** | `` | `(ram, 0x95dc98, 8), (unique, 0x10000d6b, 8), (unique, 0x10000d9b, 8),...` | Indirect (virtual/computed) function call |
| 4251 | `0x42dc98` | **INDIRECT** | `(ram, 0x9b8488, 8)` | `(ram, 0x9b8488, 8), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x42dc98` | **INDIRECT** | `(ram, 0x9b8490, 4)` | `(ram, 0x9b8490, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x42dc98` | **INDIRECT** | `(ram, 0x9be300, 4)` | `(ram, 0x9be300, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x42dc98` | **INDIRECT** | `(ram, 0x9be304, 4)` | `(ram, 0x9be304, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 2)` | `(stack, 0xffffffffffffff48, 2), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff4a, 2)` | `(stack, 0xffffffffffffff4a, 2), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff4e, 2)` | `(stack, 0xffffffffffffff4e, 2), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff71, 1)` | `(stack, 0xffffffffffffff71, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff72, 1)` | `(stack, 0xffffffffffffff72, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff73, 1)` | `(stack, 0xffffffffffffff73, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff75, 1)` | `(stack, 0xffffffffffffff75, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff76, 1)` | `(stack, 0xffffffffffffff76, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff79, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff7a, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff7b, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 1)` | `(stack, 0xffffffffffffff7c, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff7d, 1)` | `(stack, 0xffffffffffffff7d, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x42dc98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x42dc98` | **INDIRECT** | `(ram, 0x95dc90, 8)` | `(ram, 0x95dc90, 8), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x42dc98` | **INDIRECT** | `(ram, 0x95dc98, 8)` | `(ram, 0x95dc98, 8), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x42dc98` | **COPY** | `(unique, 0x10000d6b, 8)` | `(const, 0x837a78, 8)` | Direct copy/assignment of a value |

---

[Next part →](NVCompressToDXT_0x42c354_2.md)