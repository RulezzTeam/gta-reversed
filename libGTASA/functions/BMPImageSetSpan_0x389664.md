_Part 1 of 2_ | [Next part](BMPImageSetSpan_0x389664_2.md)

---

# Function: `BMPImageSetSpan`

| Property | Value |
| -------- | ----- |
| **Address** | `0x389664` |
| **Signature** | `RwBool BMPImageSetSpan(RwImage * image, RwInt32 y, RwUInt8 * cpSpan, RwInt32 depth, RwBool bRGB)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 478 |
| **Body Range** | `0x389664` .. `0x389ddb` |

## Function Metadata

**Comment:**

rtbmp.cpp:626
DWARF DIE: 15e064
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x389664
 * Signature: RwBool BMPImageSetSpan(RwImage * image, RwInt32 y, RwUInt8 * cpSpan, RwInt32 depth, RwBool bRGB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: RwImage * | RwImage
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwError * | RwError
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: ushort | ushort
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0 * | anon_union_4_2_77b2c258_for_RwRGBA_Base_0
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: void * | void
 * TYPE: uint6 | uint6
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
 * TYPE: undefined8 | undefined8
 */

/* rtbmp.cpp:626
   DWARF DIE: 15e064
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool BMPImageSetSpan(RwImage *image,RwInt32 y,RwUInt8 *cpSpan,RwInt32 depth,RwBool bRGB)

{
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *paVar1;
  byte *pbVar2;
  RwRGBA *pRVar3;
  byte bVar4;
  uint uVar5;
  uint6 uVar6;
  uint6 uVar7;
  long lVar8;
  void *pvVar9;
  RwError *__dest;
  RwUInt8 *pRVar10;
  RwUInt8 *pRVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  RwError *pRVar15;
  long lVar16;
  long lVar17;
  ushort uVar18;
  ushort uVar19;
  ushort uVar20;
  ushort uVar21;
  ushort uVar22;
  ushort uVar23;
  RwUInt8 RVar24;
  RwUInt8 RVar25;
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
  RwUInt8 RVar42;
  RwUInt8 RVar43;
  RwUInt8 RVar44;
  RwUInt8 RVar45;
  RwUInt8 RVar46;
  RwUInt8 RVar47;
  RwUInt8 RVar48;
  ulong uVar41;
  RwUInt8 RVar49;
  RwUInt8 RVar50;
  RwUInt8 RVar51;
  RwUInt8 RVar52;
  RwUInt8 RVar53;
  RwUInt8 RVar54;
  RwUInt8 RVar55;
  RwUInt8 RVar56;
  RwUInt8 RVar57;
  RwUInt8 RVar58;
  RwUInt8 RVar59;
  RwUInt8 RVar60;
  RwUInt8 RVar61;
  RwUInt8 RVar62;
  RwUInt8 RVar63;
  RwUInt8 RVar64;
  RwUInt8 RVar65;
  RwUInt8 RVar66;
  RwUInt8 RVar67;
  RwUInt8 RVar68;
  RwUInt8 RVar69;
  RwUInt8 RVar70;
  RwUInt8 RVar71;
  RwUInt8 RVar72;
  undefined8 uVar73;
  undefined8 uVar74;
  RwUInt8 RVar75;
  RwUInt8 RVar76;
  RwUInt8 RVar77;
  RwUInt8 RVar78;
  RwUInt8 RVar79;
  RwUInt8 RVar80;
  RwUInt8 RVar81;
  RwUInt8 RVar82;
  RwUInt8 RVar83;
  RwUInt8 RVar84;
  RwUInt8 RVar85;
  RwUInt8 RVar86;
  RwUInt8 RVar87;
  RwUInt8 RVar88;
  RwUInt8 RVar89;
  RwUInt8 RVar90;
  RwUInt8 RVar91;
  RwUInt8 RVar92;
  RwUInt8 RVar93;
  RwUInt8 RVar94;
  RwUInt8 RVar95;
  RwUInt8 RVar96;
  RwUInt8 RVar97;
  RwUInt8 RVar98;
  RwUInt8 RVar99;
  RwUInt8 RVar100;
  RwUInt8 RVar101;
  RwUInt8 RVar102;
  RwUInt8 RVar103;
  RwUInt8 RVar104;
  RwUInt8 RVar105;
  RwUInt8 RVar106;
  RwUInt8 RVar107;
  RwUInt8 RVar108;
  RwUInt8 RVar109;
  RwUInt8 RVar110;
  RwUInt8 RVar111;
  RwUInt8 RVar112;
  RwUInt8 RVar113;
  RwUInt8 RVar114;
  RwUInt8 RVar115;
  RwUInt8 RVar116;
  RwUInt8 RVar117;
  RwUInt8 RVar118;
  RwUInt8 RVar119;
  RwUInt8 RVar120;
  RwUInt8 RVar121;
  RwError local_18;
  
                    /* Unresolved local var: RwUInt8 cCur@[DW_OP_breg2(x2): 0]
                       Unresolved local var: RwRGBA * rpPal@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwUInt32 switchKey@[???]
                       Unresolved local var: RwUInt8 * cpDestin@[???]
                       Unresolved local var: RwInt32 shift@[???]
                       Unresolved local var: RwRGBA * rpDestin@[???]
                       Unresolved local var: RwInt32 j@[???] */
  pRVar10 = image->cpPixels;
  pRVar3 = image->palette;
  uVar12 = image->width;
  uVar5 = image->depth | depth << 8;
  lVar16 = (long)image->stride * (long)y;
  __dest = (RwError *)(pRVar10 + lVar16);
  if ((int)uVar5 < 0x808) {
    if ((int)uVar5 < 0x404) {
      if ((uVar5 == 0x104) || (uVar5 == 0x108)) {
        if (uVar12 != 0) {
          bVar4 = *cpSpan;
          lVar16 = 0;
          do {
            cpSpan = cpSpan + 1;
            pbVar2 = (byte *)((long)&__dest->pluginID + lVar16);
            iVar13 = (int)lVar16;
            *pbVar2 = bVar4 >> 7;
            if (((((uVar12 - 1 == iVar13) || (pbVar2[1] = bVar4 >> 6 & 1, uVar12 - 2 == iVar13)) ||
                 (pbVar2[2] = bVar4 >> 5 & 1, uVar12 - 3 == iVar13)) ||
                ((pbVar2[3] = bVar4 >> 4 & 1, uVar12 - 4 == iVar13 ||
                 (pbVar2[4] = bVar4 >> 3 & 1, uVar12 - 5 == iVar13)))) ||
               ((pbVar2[5] = bVar4 >> 2 & 1, uVar12 - 6 == iVar13 ||
                (pbVar2[6] = bVar4 >> 1 & 1, uVar12 - 7 == iVar13)))) break;
            pbVar2[7] = bVar4 & 1;
            bVar4 = *cpSpan;
            lVar16 = lVar16 + 8;
          } while (uVar12 != (uint)lVar16);
        }
        goto LAB_00389be0;
      }
      if (uVar5 == 0x120) {
        if (uVar12 != 0) {
          bVar4 = *cpSpan;
          lVar16 = 0;
          do {
            cpSpan = cpSpan + 1;
            paVar1 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(&__dest->pluginID + lVar16);
            iVar13 = (int)lVar16;
            *paVar1 = pRVar3[bVar4 >> 7].super_RwRGBA_Base.field_0;
            if ((((uVar12 - 1 == iVar13) ||
                 (paVar1[1] = pRVar3[bVar4 >> 6 & 1].super_RwRGBA_Base.field_0, uVar12 - 2 == iVar13
                 )) || ((paVar1[2] = pRVar3[bVar4 >> 5 & 1].super_RwRGBA_Base.field_0,
                        uVar12 - 3 == iVar13 ||
                        (((paVar1[3] = pRVar3[bVar4 >> 4 & 1].super_RwRGBA_Base.field_0,
                          uVar12 - 4 == iVar13 ||
                          (paVar1[4] = pRVar3[bVar4 >> 3 & 1].super_RwRGBA_Base.field_0,
                          uVar12 - 5 == iVar13)) ||
                         (paVar1[5] = pRVar3[bVar4 >> 2 & 1].super_RwRGBA_Base.field_0,
                         uVar12 - 6 == iVar13)))))) ||
               (paVar1[6] = pRVar3[bVar4 >> 1 & 1].super_RwRGBA_Base.field_0, uVar12 - 7 == iVar13))
            break;
            lVar16 = lVar16 + 8;
            paVar1[7] = pRVar3[bVar4 & 1].super_RwRGBA_Base.field_0;
            bVar4 = *cpSpan;
          } while (uVar12 != (uint)lVar16);
        }
        goto LAB_00389be0;
      }
    }
    else {
      if ((uVar5 == 0x404) || (uVar5 == 0x408)) {
        for (; uVar12 != 0; uVar12 = uVar12 - 2) {
          bVar4 = *cpSpan;
          *(byte *)&__dest->pluginID = bVar4 >> 4;
          if (uVar12 == 1) break;
          cpSpan = cpSpan + 1;
          *(byte *)((long)&__dest->pluginID + 1) = bVar4 & 0xf;
          __dest = (RwError *)((long)&__dest->pluginID + 2);
        }
        goto LAB_00389be0;
      }
      if (uVar5 == 0x420) {
        if (uVar12 != 0) {
          bVar4 = *cpSpan;
          do {
            cpSpan = cpSpan + 1;
            __dest->pluginID = (RwInt32)pRVar3[bVar4 >> 4].super_RwRGBA_Base.field_0;
            if (uVar12 == 1) break;
            uVar12 = uVar12 - 2;
            __dest->errorCode = (RwInt32)pRVar3[bVar4 & 0xf].super_RwRGBA_Base.field_0;
            bVar4 = *cpSpan;
            __dest = __dest + 1;
          } while (uVar12 != 0);
        }
        goto LAB_00389be0;
      }
    }
  }
  else if ((int)uVar5 < 0x1020) {
    if (uVar5 == 0x808) {
      pvVar9 = memcpy(__dest,cpSpan,(long)(int)uVar12);
      return (RwBool)pvVar9;
    }
    if (uVar5 == 0x820) {
      for (; uVar12 != 0; uVar12 = uVar12 - 1) {
        __dest->pluginID = (RwInt32)pRVar3[*cpSpan].super_RwRGBA_Base.field_0;
        __dest = (RwError *)&__dest->errorCode;
        cpSpan = cpSpan + 1;
      }
      goto LAB_00389be0;
    }
    if (uVar5 == 0xf20) {
      if (uVar12 != 0) {
        uVar14 = (ulong)(uVar12 - 1);
        pRVar15 = __dest;
        if (7 < uVar14 + 1) {
          uVar5 = uVar12 & 7;
          lVar17 = (uVar14 + 1) - (ulong)uVar5;
          if ((lVar17 != 0) &&
             (((RwError *)(cpSpan + uVar14 * 2 + 2) <= __dest ||
              (pRVar10 + lVar16 + uVar14 * 4 + 4 <= cpSpan)))) {
            pRVar15 = (RwError *)((long)__dest + lVar17 * 4);
            uVar12 = uVar12 - (int)lVar17;
            lVar16 = lVar17 * 2;
            pRVar10 = cpSpan;
            do {
              uVar74 = *(undefined8 *)(pRVar10 + 8);
              uVar73 = *(undefined8 *)pRVar10;
              lVar17 = lVar17 + -8;
              uVar18 = (ushort)((ulong)uVar73 >> 0x10);
              uVar6 = CONCAT24(uVar18,(int)uVar73) & 0xffff0000ffff;
              uVar20 = (ushort)((ulong)uVar73 >> 0x20);
              uVar22 = (ushort)((ulong)uVar73 >> 0x30);
              uVar19 = (ushort)((ulong)uVar74 >> 0x10);
              uVar7 = CONCAT24(uVar19,(int)uVar74) & 0xffff0000ffff;
              uVar21 = (ushort)((ulong)uVar74 >> 0x20);
              uVar23 = (ushort)((ulong)uVar74 >> 0x30);
              uVar14 = CONCAT17((char)(uVar23 >> 7),
                                CONCAT16((char)(uVar21 >> 7),
                                         CONCAT15((char)(uVar19 >> 7),
                                                  CONCAT14((char)(uVar7 >> 7),
                                                           CONCAT13((char)(uVar22 >> 7),
                                                                    CONCAT12((char)(uVar20 >> 7),
                                                                             CONCAT11((char)(uVar18 
                                                  >> 7),(char)(uVar6 >> 7)))))))) &
                       0xf8f8f8f8f8f8f8f8;
              uVar41 = CONCAT17((char)(uVar23 >> 2),
                                CONCAT16((char)(uVar21 >> 2),
                                         CONCAT15((char)(uVar19 >> 2),
                                                  CONCAT14((char)(uVar7 >> 2),
                                                           CONCAT13((char)(uVar22 >> 2),
                                                                    CONCAT12((char)(uVar20 >> 2),
                                                                             CONCAT11((char)(uVar18 
                                                  >> 2),(char)(uVar6 >> 2)))))))) &
                       0xf8f8f8f8f8f8f8f8;
              *(RwUInt8 *)&__dest->pluginID = (RwUInt8)uVar14;
              *(RwUInt8 *)((long)&__dest->pluginID + 1) = (RwUInt8)uVar41;
              *(char *)((long)&__dest->pluginID + 2) = (char)uVar73 << 3;
              *(RwUInt8 *)((long)&__dest->pluginID + 3) = 0xff;
              *(char *)&__dest->errorCode = (char)(uVar14 >> 8);
              *(char *)((long)&__dest->errorCode + 1) = (char)(uVar41 >> 8);
              *(char *)((long)&__dest->errorCode + 2) = (char)((ulong)uVar73 >> 0x10) << 3;
              *(undefined1 *)((long)&__dest->errorCode + 3) = 0xff;
              *(RwUInt8 *)&__dest[1].pluginID = (RwUInt8)(uVar14 >> 0x10);
              *(RwUInt8 *)((long)&__dest[1].pluginID + 1) = (RwUInt8)(uVar41 >> 0x10);
              *(char *)((long)&__dest[1].pluginID + 2) = (char)((ulong)uVar73 >> 0x20) << 3;
              *(RwUInt8 *)((long)&__dest[1].pluginID + 3) = 0xff;
              *(char *)&__dest[1].errorCode = (char)(uVar14 >> 0x18);
              *(char *)((long)&__dest[1].errorCode + 1) = (char)(uVar41 >> 0x18);
              *(char *)((long)&__dest[1].errorCode + 2) = (char)((ulong)uVar73 >> 0x30) << 3;
              *(undefined1 *)((long)&__dest[1].errorCode + 3) = 0xff;
              *(RwUInt8 *)&__dest[2].pluginID = (RwUInt8)(uVar14 >> 0x20);
              *(RwUInt8 *)((long)&__dest[2].pluginID + 1) = (RwUInt8)(uVar41 >> 0x20);
              *(char *)((long)&__dest[2].pluginID + 2) = (char)uVar74 << 3;
              *(RwUInt8 *)((long)&__dest[2].pluginID + 3) = 0xff;
              *(char *)&__dest[2].errorCode = (char)(uVar14 >> 0x28);
              *(char *)((long)&__dest[2].errorCode + 1) = (char)(uVar41 >> 0x28);
              *(char *)((long)&__dest[2].errorCode + 2) = (char)((ulong)uVar74 >> 0x10) << 3;
              *(undefined1 *)((long)&__dest[2].errorCode + 3) = 0xff;
              *(RwUInt8 *)&__dest[3].pluginID = (RwUInt8)(uVar14 >> 0x30);
              *(RwUInt8 *)((long)&__dest[3].pluginID + 1) = (RwUInt8)(uVar41 >> 0x30);
              *(char *)((long)&__dest[3].pluginID + 2) = (char)((ulong)uVar74 >> 0x20) << 3;
              *(RwUInt8 *)((long)&__dest[3].pluginID + 3) = 0xff;
              *(char *)&__dest[3].errorCode = (char)(uVar14 >> 0x38);
              *(char *)((long)&__dest[3].errorCode + 1) = (char)(uVar41 >> 0x38);
              *(char *)((long)&__dest[3].errorCode + 2) = (char)((ulong)uVar74 >> 0x30) << 3;
              *(undefined1 *)((long)&__dest[3].errorCode + 3) = 0xff;
              __dest = __dest + 4;
              pRVar10 = pRVar10 + 0x10;
            } while (lVar17 != 0);
            cpSpan = cpSpan + lVar16;
            if (uVar5 == 0) goto LAB_00389be0;
          }
        }
        do {
          uVar18 = *(ushort *)cpSpan;
          uVar12 = uVar12 - 1;
          *(RwUInt8 *)((long)&pRVar15->pluginID + 3) = 0xff;
          *(char *)((long)&pRVar15->pluginID + 2) = (char)uVar18 << 3;
          *(byte *)&pRVar15->pluginID = (byte)(uVar18 >> 7) & 0xf8;
          *(byte *)((long)&pRVar15->pluginID + 1) = (byte)(uVar18 >> 2) & 0xf8;
          pRVar15 = (RwError *)&pRVar15->errorCode;
          cpSpan = (RwUInt8 *)((long)cpSpan + 2);
        } while (uVar12 != 0);
      }
      goto LAB_00389be0;
    }
  }
  else {
    if (uVar5 == 0x1020) {
      if (uVar12 != 0) {
        uVar14 = (ulong)(uVar12 - 1);
        pRVar15 = __dest;
        if (7 < uVar14 + 1) {
          uVar5 = uVar12 & 7;
          lVar17 = (uVar14 + 1) - (ulong)uVar5;
          if ((lVar17 != 0) &&
             (((RwError *)(cpSpan + uVar14 * 2 + 2) <= __dest ||
              (pRVar10 + lVar16 + uVar14 * 4 + 4 <= cpSpan)))) {
            pRVar15 = (RwError *)((long)__dest + lVar17 * 4);
            uVar12 = uVar12 - (int)lVar17;
            lVar16 = lVar17 * 2;
            pRVar10 = cpSpan;
            do {
              uVar74 = *(undefined8 *)(pRVar10 + 8);
              uVar73 = *(undefined8 *)pRVar10;
              lVar17 = lVar17 + -8;
              uVar18 = (ushort)((ulong)uVar74 >> 0x10);
              uVar6 = CONCAT24(uVar18,(int)uVar74) & 0xffff0000ffff;
              uVar14 = CONCAT17((char)((ulong)uVar74 >> 0x38),
                                CONCAT16((char)((ulong)uVar74 >> 0x28),
                                         CONCAT15((char)((ulong)uVar74 >> 0x18),
                                                  CONCAT14((char)(uVar6 >> 8),
                                                           CONCAT13((char)((ulong)uVar73 >> 0x38),
                                                                    CONCAT12((char)((ulong)uVar73 >>
                                                                                   0x28),
                                                                             CONCAT11((char)((ulong)
                                                  uVar73 >> 0x18),(char)((ulong)uVar73 >> 8))))))))
                       & 0xf8f8f8f8f8f8f8f8;
              uVar41 = CONCAT17((char)(ushort)((ulong)uVar74 >> 0x33),
                                CONCAT16((char)((ushort)((ulong)uVar74 >> 0x20) >> 3),
                                         CONCAT15((char)(uVar18 >> 3),
                                                  CONCAT14((char)(uVar6 >> 3),
                                                           CONCAT13((char)(ushort)((ulong)uVar73 >>
                                                                                  0x33),
                                                                    CONCAT12((char)((ushort)((ulong)
                                                  uVar73 >> 0x20) >> 3),
                                                  CONCAT11((char)((ushort)((ulong)uVar73 >> 0x10) >>
                                                                 3),(char)((ushort)uVar73 >> 3))))))
                                        )) & 0xfcfcfcfcfcfcfcfc;
              *(RwUInt8 *)&__dest->pluginID = (RwUInt8)uVar14;
              *(RwUInt8 *)((long)&__dest->pluginID + 1) = (RwUInt8)uVar41;
              *(char *)((long)&__dest->pluginID + 2) = (char)uVar73 << 3;
              *(RwUInt8 *)((long)&__dest->pluginID + 3) = 0xff;
              *(char *)&__dest->errorCode = (char)(uVar14 >> 8);
              *(char *)((long)&__dest->errorCode + 1) = (char)(uVar41 >> 8);
              *(char *)((long)&__dest->errorCode + 2) = (char)((ulong)uVar73 >> 0x10) << 3;
              *(undefined1 *)((long)&__dest->errorCode + 3) = 0xff;
              *(RwUInt8 *)&__dest[1].pluginID = (RwUInt8)(uVar14 >> 0x10);
              *(RwUInt8 *)((long)&__dest[1].pluginID + 1) = (RwUInt8)(uVar41 >> 0x10);
              *(char *)((long)&__dest[1].pluginID + 2) = (char)((ulong)uVar73 >> 0x20) << 3;
              *(RwUInt8 *)((long)&__dest[1].pluginID + 3) = 0xff;
              *(char *)&__dest[1].errorCode = (char)(uVar14 >> 0x18);
              *(char *)((long)&__dest[1].errorCode + 1) = (char)(uVar41 >> 0x18);
              *(char *)((long)&__dest[1].errorCode + 2) = (char)((ulong)uVar73 >> 0x30) << 3;
              *(undefined1 *)((long)&__dest[1].errorCode + 3) = 0xff;
              *(RwUInt8 *)&__dest[2].pluginID = (RwUInt8)(uVar14 >> 0x20);
              *(RwUInt8 *)((long)&__dest[2].pluginID + 1) = (RwUInt8)(uVar41 >> 0x20);
              *(char *)((long)&__dest[2].pluginID + 2) = (char)uVar74 << 3;
              *(RwUInt8 *)((long)&__dest[2].pluginID + 3) = 0xff;
              *(char *)&__dest[2].errorCode = (char)(uVar14 >> 0x28);
              *(char *)((long)&__dest[2].errorCode + 1) = (char)(uVar41 >> 0x28);
              *(char *)((long)&__dest[2].errorCode + 2) = (char)((ulong)uVar74 >> 0x10) << 3;
              *(undefined1 *)((long)&__dest[2].errorCode + 3) = 0xff;
              *(RwUInt8 *)&__dest[3].pluginID = (RwUInt8)(uVar14 >> 0x30);
              *(RwUInt8 *)((long)&__dest[3].pluginID + 1) = (RwUInt8)(uVar41 >> 0x30);
              *(char *)((long)&__dest[3].pluginID + 2) = (char)((ulong)uVar74 >> 0x20) << 3;
              *(RwUInt8 *)((long)&__dest[3].pluginID + 3) = 0xff;
              *(char *)&__dest[3].errorCode = (char)(uVar14 >> 0x38);
              *(char *)((long)&__dest[3].errorCode + 1) = (char)(uVar41 >> 0x38);
              *(char *)((long)&__dest[3].errorCode + 2) = (char)((ulong)uVar74 >> 0x30) << 3;
              *(undefined1 *)((long)&__dest[3].errorCode + 3) = 0xff;
              __dest = __dest + 4;
              pRVar10 = pRVar10 + 0x10;
            } while (lVar17 != 0);
            cpSpan = cpSpan + lVar16;
            if (uVar5 == 0) goto LAB_00389be0;
          }
        }
        do {
          uVar18 = *(ushort *)cpSpan;
          uVar12 = uVar12 - 1;
          *(RwUInt8 *)((long)&pRVar15->pluginID + 3) = 0xff;
          *(char *)((long)&pRVar15->pluginID + 2) = (char)uVar18 << 3;
          *(byte *)&pRVar15->pluginID = (byte)(uVar18 >> 8) & 0xf8;
          *(byte *)((long)&pRVar15->pluginID + 1) = (byte)(uVar18 >> 3) & 0xfc;
          pRVar15 = (RwError *)&pRVar15->errorCode;
          cpSpan = (RwUInt8 *)((long)cpSpan + 2);
        } while (uVar12 != 0);
      }
      goto LAB_00389be0;
    }
    if (uVar5 == 0x1820) {
      if (bRGB == 0) {
        if (uVar12 != 0) {
          uVar14 = (ulong)(uVar12 - 1);
          if (0x1f < uVar14 + 1) {
            uVar5 = uVar12 & 0x1f;
            lVar17 = (uVar14 + 1) - (ulong)uVar5;
            if ((lVar17 != 0) &&
               (((RwError *)(cpSpan + uVar14 * 3 + 3) <= __dest ||
                (pRVar10 + lVar16 + uVar14 * 4 + 4 <= cpSpan)))) {
              lVar8 = lVar17 * 3;
              __dest = (RwError *)((long)__dest + lVar17 * 4);
              uVar12 = uVar12 - (int)lVar17;
              pRVar10 = pRVar10 + lVar16 + 0x40;
              pRVar11 = cpSpan;
              do {
                RVar24 = *pRVar11;
                RVar40 = pRVar11[1];
                RVar25 = pRVar11[3];
                RVar42 = pRVar11[4];
                RVar57 = pRVar11[5];
                RVar26 = pRVar11[6];
                RVar43 = pRVar11[7];
                RVar58 = pRVar11[8];
                RVar27 = pRVar11[9];
                RVar44 = pRVar11[10];
                RVar59 = pRVar11[0xb];
                RVar28 = pRVar11[0xc];
                RVar45 = pRVar11[0xd];
                RVar60 = pRVar11[0xe];
                RVar29 = pRVar11[0xf];
                RVar46 = pRVar11[0x10];
                RVar61 = pRVar11[0x11];
                RVar30 = pRVar11[0x12];
                RVar47 = pRVar11[0x13];
                RVar62 = pRVar11[0x14];
                RVar31 = pRVar11[0x15];
                RVar48 = pRVar11[0x16];
                RVar63 = pRVar11[0x17];
                RVar32 = pRVar11[0x18];
                RVar49 = pRVar11[0x19];
                RVar64 = pRVar11[0x1a];
                RVar33 = pRVar11[0x1b];
                RVar50 = pRVar11[0x1c];
                RVar65 = pRVar11[0x1d];
                RVar34 = pRVar11[0x1e];
                RVar51 = pRVar11[0x1f];
                RVar66 = pRVar11[0x20];
                RVar35 = pRVar11[0x21];
                RVar52 = pRVar11[0x22];
                RVar67 = pRVar11[0x23];
                RVar36 = pRVar11[0x24];
                RVar53 = pRVar11[0x25];
                RVar68 = pRVar11[0x26];
                RVar37 = pRVar11[0x27];
                RVar54 = pRVar11[0x28];
                RVar69 = pRVar11[0x29];
                RVar38 = pRVar11[0x2a];
                RVar55 = pRVar11[0x2b];
                RVar70 = pRVar11[0x2c];
                RVar39 = pRVar11[0x2d];
                RVar56 = pRVar11[0x2e];
                RVar71 = pRVar11[0x2f];
                lVar17 = lVar17 + -0x20;
                RVar72 = pRVar11[0x30];
                RVar90 = pRVar11[0x31];
                RVar106 = pRVar11[0x32];
                RVar75 = pRVar11[0x33];
                RVar91 = pRVar11[0x34];
                RVar107 = pRVar11[0x35];
                RVar76 = pRVar11[0x36];
                RVar92 = pRVar11[0x37];
                RVar108 = pRVar11[0x38];
                RVar77 = pRVar11[0x39];
                RVar93 = pRVar11[0x3a];
                RVar109 = pRVar11[0x3b];
                RVar78 = pRVar11[0x3c];
                RVar94 = pRVar11[0x3d];
                RVar110 = pRVar11[0x3e];
                RVar79 = pRVar11[0x3f];
                RVar95 = pRVar11[0x40];
                RVar111 = pRVar11[0x41];
                RVar80 = pRVar11[0x42];
                RVar96 = pRVar11[0x43];
                RVar112 = pRVar11[0x44];
                RVar81 = pRVar11[0x45];
                RVar97 = pRVar11[0x46];
                RVar113 = pRVar11[0x47];
                RVar82 = pRVar11[0x48];
                RVar98 = pRVar11[0x49];
                RVar114 = pRVar11[0x4a];
                RVar83 = pRVar11[0x4b];
                RVar99 = pRVar11[0x4c];
                RVar115 = pRVar11[0x4d];
                RVar84 = pRVar11[0x4e];
                RVar100 = pRVar11[0x4f];
                RVar116 = pRVar11[0x50];
                RVar85 = pRVar11[0x51];
                RVar101 = pRVar11[0x52];
                RVar117 = pRVar11[0x53];
                RVar86 = pRVar11[0x54];
                RVar102 = pRVar11[0x55];
                RVar118 = pRVar11[0x56];
                RVar87 = pRVar11[0x57];
                RVar103 = pRVar11[0x58];
                RVar119 = pRVar11[0x59];
                RVar88 = pRVar11[0x5a];
                RVar104 = pRVar11[0x5b];
                RVar120 = pRVar11[0x5c];
                RVar89 = pRVar11[0x5d];
                RVar105 = pRVar11[0x5e];
                RVar121 = pRVar11[0x5f];
                pRVar10[-0x40] = pRVar11[2];
                pRVar10[-0x3f] = RVar40;
                pRVar10[-0x3e] = RVar24;
                pRVar10[-0x3d] = 0xff;
                pRVar10[-0x3c] = RVar57;
                pRVar10[-0x3b] = RVar42;
                pRVar10[-0x3a] = RVar25;
                pRVar10[-0x39] = 0xff;
                pRVar10[-0x38] = RVar58;
                pRVar10[-0x37] = RVar43;
                pRVar10[-0x36] = RVar26;
                pRVar10[-0x35] = 0xff;
                pRVar10[-0x34] = RVar59;
                pRVar10[-0x33] = RVar44;
                pRVar10[-0x32] = RVar27;
                pRVar10[-0x31] = 0xff;
                pRVar10[-0x30] = RVar60;
                pRVar10[-0x2f] = RVar45;
                pRVar10[-0x2e] = RVar28;
                pRVar10[-0x2d] = 0xff;
                pRVar10[-0x2c] = RVar61;
                pRVar10[-0x2b] = RVar46;
                pRVar10[-0x2a] = RVar29;
                pRVar10[-0x29] = 0xff;
                pRVar10[-0x28] = RVar62;
                pRVar10[-0x27] = RVar47;
                pRVar10[-0x26] = RVar30;
                pRVar10[-0x25] = 0xff;
                pRVar10[-0x24] = RVar63;
                pRVar10[-0x23] = RVar48;
                pRVar10[-0x22] = RVar31;
                pRVar10[-0x21] = 0xff;
                pRVar10[-0x20] = RVar64;
                pRVar10[-0x1f] = RVar49;
                pRVar10[-0x1e] = RVar32;
                pRVar10[-0x1d] = 0xff;
                pRVar10[-0x1c] = RVar65;
                pRVar10[-0x1b] = RVar50;
                pRVar10[-0x1a] = RVar33;
                pRVar10[-0x19] = 0xff;
                pRVar10[-0x18] = RVar66;
                pRVar10[-0x17] = RVar51;
                pRVar10[-0x16] = RVar34;
                pRVar10[-0x15] = 0xff;
                pRVar10[-0x14] = RVar67;
                pRVar10[-0x13] = RVar52;
                pRVar10[-0x12] = RVar35;
                pRVar10[-0x11] = 0xff;
                pRVar10[-0x10] = RVar68;
                pRVar10[-0xf] = RVar53;
                pRVar10[-0xe] = RVar36;
                pRVar10[-0xd] = 0xff;
                pRVar10[-0xc] = RVar69;
                pRVar10[-0xb] = RVar54;
                pRVar10[-10] = RVar37;
                pRVar10[-9] = 0xff;
                pRVar10[-8] = RVar70;
                pRVar10[-7] = RVar55;
                pRVar10[-6] = RVar38;
                pRVar10[-5] = 0xff;
                pRVar10[-4] = RVar71;
                pRVar10[-3] = RVar56;
                pRVar10[-2] = RVar39;
                pRVar10[-1] = 0xff;
                *pRVar10 = RVar106;
                pRVar10[1] = RVar90;
                pRVar10[2] = RVar72;
                pRVar10[3] = 0xff;
                pRVar10[4] = RVar107;
                pRVar10[5] = RVar91;
                pRVar10[6] = RVar75;
                pRVar10[7] = 0xff;
                pRVar10[8] = RVar108;
                pRVar10[9] = RVar92;
                pRVar10[10] = RVar76;
                pRVar10[0xb] = 0xff;
                pRVar10[0xc] = RVar109;
                pRVar10[0xd] = RVar93;
                pRVar10[0xe] = RVar77;
                pRVar10[0xf] = 0xff;
                pRVar10[0x10] = RVar110;
                pRVar10[0x11] = RVar94;
                pRVar10[0x12] = RVar78;
                pRVar10[0x13] = 0xff;
                pRVar10[0x14] = RVar111;
                pRVar10[0x15] = RVar95;
                pRVar10[0x16] = RVar79;
                pRVar10[0x17] = 0xff;
                pRVar10[0x18] = RVar112;
                pRVar10[0x19] = RVar96;
                pRVar10[0x1a] = RVar80;
                pRVar10[0x1b] = 0xff;
                pRVar10[0x1c] = RVar113;
                pRVar10[0x1d] = RVar97;
                pRVar10[0x1e] = RVar81;
                pRVar10[0x1f] = 0xff;
                pRVar10[0x20] = RVar114;
                pRVar10[0x21] = RVar98;
                pRVar10[0x22] = RVar82;
                pRVar10[0x23] = 0xff;
                pRVar10[0x24] = RVar115;
                pRVar10[0x25] = RVar99;
                pRVar10[0x26] = RVar83;
                pRVar10[0x27] = 0xff;
                pRVar10[0x28] = RVar116;
                pRVar10[0x29] = RVar100;
                pRVar10[0x2a] = RVar84;
                pRVar10[0x2b] = 0xff;
                pRVar10[0x2c] = RVar117;
                pRVar10[0x2d] = RVar101;
                pRVar10[0x2e] = RVar85;
                pRVar10[0x2f] = 0xff;
                pRVar10[0x30] = RVar118;
                pRVar10[0x31] = RVar102;
                pRVar10[0x32] = RVar86;
                pRVar10[0x33] = 0xff;
                pRVar10[0x34] = RVar119;
                pRVar10[0x35] = RVar103;
                pRVar10[0x36] = RVar87;
                pRVar10[0x37] = 0xff;
                pRVar10[0x38] = RVar120;
                pRVar10[0x39] = RVar104;
                pRVar10[0x3a] = RVar88;
                pRVar10[0x3b] = 0xff;
                pRVar10[0x3c] = RVar121;
                pRVar10[0x3d] = RVar105;
                pRVar10[0x3e] = RVar89;
                pRVar10[0x3f] = 0xff;
                pRVar10 = pRVar10 + 0x80;
                pRVar11 = pRVar11 + 0x60;
              } while (lVar17 != 0);
              cpSpan = cpSpan + lVar8;
              if (uVar5 == 0) goto LAB_00389be0;
            }
          }
          pRVar10 = (RwUInt8 *)((long)&__dest->pluginID + 3);
          do {
            uVar12 = uVar12 - 1;
            pRVar10[-1] = *cpSpan;
            pRVar10[-2] = cpSpan[1];
            RVar24 = cpSpan[2];
            *pRVar10 = 0xff;
            cpSpan = cpSpan + 3;
            pRVar10[-3] = RVar24;
            pRVar10 = pRVar10 + 4;
          } while (uVar12 != 0);
        }
      }
      else if (uVar12 != 0) {
        uVar14 = (ulong)(uVar12 - 1);
        if (0x1f < uVar14 + 1) {
          uVar5 = uVar12 & 0x1f;
          lVar17 = (uVar14 + 1) - (ulong)uVar5;
          if ((lVar17 != 0) &&
             (((RwError *)(cpSpan + uVar14 * 3 + 3) <= __dest ||
              (pRVar10 + lVar16 + uVar14 * 4 + 4 <= cpSpan)))) {
            lVar8 = lVar17 * 3;
            __dest = (RwError *)((long)__dest + lVar17 * 4);
            uVar12 = uVar12 - (int)lVar17;
            pRVar10 = pRVar10 + lVar16 + 0x40;
            pRVar11 = cpSpan;
            do {
              RVar39 = pRVar11[1];
              RVar56 = pRVar11[2];
              RVar24 = pRVar11[3];
              RVar40 = pRVar11[4];
              RVar57 = pRVar11[5];
              RVar25 = pRVar11[6];
              RVar42 = pRVar11[7];
              RVar58 = pRVar11[8];
              RVar26 = pRVar11[9];
              RVar43 = pRVar11[10];
              RVar59 = pRVar11[0xb];
              RVar27 = pRVar11[0xc];
              RVar44 = pRVar11[0xd];
              RVar60 = pRVar11[0xe];
              RVar28 = pRVar11[0xf];
              RVar45 = pRVar11[0x10];
              RVar61 = pRVar11[0x11];
              RVar29 = pRVar11[0x12];
              RVar46 = pRVar11[0x13];
              RVar62 = pRVar11[0x14];
              RVar30 = pRVar11[0x15];
              RVar47 = pRVar11[0x16];
              RVar63 = pRVar11[0x17];
              RVar31 = pRVar11[0x18];
              RVar48 = pRVar11[0x19];
              RVar64 = pRVar11[0x1a];
              RVar32 = pRVar11[0x1b];
              RVar49 = pRVar11[0x1c];
              RVar65 = pRVar11[0x1d];
              RVar33 = pRVar11[0x1e];
              RVar50 = pRVar11[0x1f];
              RVar66 = pRVar11[0x20];
              RVar34 = pRVar11[0x21];
              RVar51 = pRVar11[0x22];
              RVar67 = pRVar11[0x23];
              RVar35 = pRVar11[0x24];
              RVar52 = pRVar11[0x25];
              RVar68 = pRVar11[0x26];
              RVar36 = pRVar11[0x27];
              RVar53 = pRVar11[0x28];
              RVar69 = pRVar11[0x29];
              RVar37 = pRVar11[0x2a];
              RVar54 = pRVar11[0x2b];
              RVar70 = pRVar11[0x2c];
              RVar38 = pRVar11[0x2d];
              RVar55 = pRVar11[0x2e];
              RVar71 = pRVar11[0x2f];
              lVar17 = lVar17 + -0x20;
              RVar72 = pRVar11[0x30];
              RVar90 = pRVar11[0x31];
              RVar106 = pRVar11[0x32];
              RVar75 = pRVar11[0x33];
              RVar91 = pRVar11[0x34];
              RVar107 = pRVar11[0x35];
              RVar76 = pRVar11[0x36];
              RVar92 = pRVar11[0x37];
              RVar108 = pRVar11[0x38];
              RVar77 = pRVar11[0x39];
              RVar93 = pRVar11[0x3a];
              RVar109 = pRVar11[0x3b];
              RVar78 = pRVar11[0x3c];
              RVar94 = pRVar11[0x3d];
              RVar110 = pRVar11[0x3e];
              RVar79 = pRVar11[0x3f];
              RVar95 = pRVar11[0x40];
              RVar111 = pRVar11[0x41];
              RVar80 = pRVar11[0x42];
              RVar96 = pRVar11[0x43];
              RVar112 = pRVar11[0x44];
              RVar81 = pRVar11[0x45];
              RVar97 = pRVar11[0x46];
              RVar113 = pRVar11[0x47];
              RVar82 = pRVar11[0x48];
              RVar98 = pRVar11[0x49];
              RVar114 = pRVar11[0x4a];
              RVar83 = pRVar11[0x4b];
              RVar99 = pRVar11[0x4c];
              RVar115 = pRVar11[0x4d];
              RVar84 = pRVar11[0x4e];
              RVar100 = pRVar11[0x4f];
              RVar116 = pRVar11[0x50];
              RVar85 = pRVar11[0x51];
              RVar101 = pRVar11[0x52];
              RVar117 = pRVar11[0x53];
              RVar86 = pRVar11[0x54];
              RVar102 = pRVar11[0x55];
              RVar118 = pRVar11[0x56];
              RVar87 = pRVar11[0x57];
              RVar103 = pRVar11[0x58];
              RVar119 = pRVar11[0x59];
              RVar88 = pRVar11[0x5a];
              RVar104 = pRVar11[0x5b];
              RVar120 = pRVar11[0x5c];
              RVar89 = pRVar11[0x5d];
              RVar105 = pRVar11[0x5e];
              RVar121 = pRVar11[0x5f];
              pRVar10[-0x40] = *pRVar11;
              pRVar10[-0x3f] = RVar39;
              pRVar10[-0x3e] = RVar56;
              pRVar10[-0x3d] = 0xff;
              pRVar10[-0x3c] = RVar24;
              pRVar10[-0x3b] = RVar40;
              pRVar10[-0x3a] = RVar57;
              pRVar10[-0x39] = 0xff;
              pRVar10[-0x38] = RVar25;
              pRVar10[-0x37] = RVar42;
              pRVar10[-0x36] = RVar58;
              pRVar10[-0x35] = 0xff;
              pRVar10[-0x34] = RVar26;
              pRVar10[-0x33] = RVar43;
              pRVar10[-0x32] = RVar59;
              pRVar10[-0x31] = 0xff;
              pRVar10[-0x30] = RVar27;
              pRVar10[-0x2f] = RVar44;
              pRVar10[-0x2e] = RVar60;
              pRVar10[-0x2d] = 0xff;
              pRVar10[-0x2c] = RVar28;
              pRVar10[-0x2b] = RVar45;
              pRVar10[-0x2a] = RVar61;
              pRVar10[-0x29] = 0xff;
              pRVar10[-0x28] = RVar29;
              pRVar10[-0x27] = RVar46;
              pRVar10[-0x26] = RVar62;
              pRVar10[-0x25] = 0xff;
              pRVar10[-0x24] = RVar30;
              pRVar10[-0x23] = RVar47;
              pRVar10[-0x22] = RVar63;
              pRVar10[-0x21] = 0xff;
              pRVar10[-0x20] = RVar31;
              pRVar10[-0x1f] = RVar48;
              pRVar10[-0x1e] = RVar64;
              pRVar10[-0x1d] = 0xff;
              pRVar10[-0x1c] = RVar32;
              pRVar10[-0x1b] = RVar49;
              pRVar10[-0x1a] = RVar65;
              pRVar10[-0x19] = 0xff;
              pRVar10[-0x18] = RVar33;
              pRVar10[-0x17] = RVar50;
              pRVar10[-0x16] = RVar66;
              pRVar10[-0x15] = 0xff;
              pRVar10[-0x14] = RVar34;
              pRVar10[-0x13] = RVar51;
              pRVar10[-0x12] = RVar67;
              pRVar10[-0x11] = 0xff;
              pRVar10[-0x10] = RVar35;
              pRVar10[-0xf] = RVar52;
              pRVar10[-0xe] = RVar68;
              pRVar10[-0xd] = 0xff;
              pRVar10[-0xc] = RVar36;
              pRVar10[-0xb] = RVar53;
              pRVar10[-10] = RVar69;
              pRVar10[-9] = 0xff;
              pRVar10[-8] = RVar37;
              pRVar10[-7] = RVar54;
              pRVar10[-6] = RVar70;
              pRVar10[-5] = 0xff;
              pRVar10[-4] = RVar38;
              pRVar10[-3] = RVar55;
              pRVar10[-2] = RVar71;
              pRVar10[-1] = 0xff;
              *pRVar10 = RVar72;
              pRVar10[1] = RVar90;
              pRVar10[2] = RVar106;
              pRVar10[3] = 0xff;
              pRVar10[4] = RVar75;
              pRVar10[5] = RVar91;
              pRVar10[6] = RVar107;
              pRVar10[7] = 0xff;
              pRVar10[8] = RVar76;
              pRVar10[9] = RVar92;
              pRVar10[10] = RVar108;
              pRVar10[0xb] = 0xff;
              pRVar10[0xc] = RVar77;
              pRVar10[0xd] = RVar93;
              pRVar10[0xe] = RVar109;
              pRVar10[0xf] = 0xff;
              pRVar10[0x10] = RVar78;
              pRVar10[0x11] = RVar94;
              pRVar10[0x12] = RVar110;
              pRVar10[0x13] = 0xff;
              pRVar10[0x14] = RVar79;
              pRVar10[0x15] = RVar95;
              pRVar10[0x16] = RVar111;
              pRVar10[0x17] = 0xff;
              pRVar10[0x18] = RVar80;
              pRVar10[0x19] = RVar96;
              pRVar10[0x1a] = RVar112;
              pRVar10[0x1b] = 0xff;
              pRVar10[0x1c] = RVar81;
              pRVar10[0x1d] = RVar97;
              pRVar10[0x1e] = RVar113;
              pRVar10[0x1f] = 0xff;
              pRVar10[0x20] = RVar82;
              pRVar10[0x21] = RVar98;
              pRVar10[0x22] = RVar114;
              pRVar10[0x23] = 0xff;
              pRVar10[0x24] = RVar83;
              pRVar10[0x25] = RVar99;
              pRVar10[0x26] = RVar115;
              pRVar10[0x27] = 0xff;
              pRVar10[0x28] = RVar84;
              pRVar10[0x29] = RVar100;
              pRVar10[0x2a] = RVar116;
              pRVar10[0x2b] = 0xff;
              pRVar10[0x2c] = RVar85;
              pRVar10[0x2d] = RVar101;
              pRVar10[0x2e] = RVar117;
              pRVar10[0x2f] = 0xff;
              pRVar10[0x30] = RVar86;
              pRVar10[0x31] = RVar102;
              pRVar10[0x32] = RVar118;
              pRVar10[0x33] = 0xff;
              pRVar10[0x34] = RVar87;
              pRVar10[0x35] = RVar103;
              pRVar10[0x36] = RVar119;
              pRVar10[0x37] = 0xff;
              pRVar10[0x38] = RVar88;
              pRVar10[0x39] = RVar104;
              pRVar10[0x3a] = RVar120;
              pRVar10[0x3b] = 0xff;
              pRVar10[0x3c] = RVar89;
              pRVar10[0x3d] = RVar105;
              pRVar10[0x3e] = RVar121;
              pRVar10[0x3f] = 0xff;
              pRVar10 = pRVar10 + 0x80;
              pRVar11 = pRVar11 + 0x60;
            } while (lVar17 != 0);
            cpSpan = cpSpan + lVar8;
            if (uVar5 == 0) goto LAB_00389be0;
          }
        }
        do {
          uVar12 = uVar12 - 1;
          *(RwUInt8 *)&__dest->pluginID = *cpSpan;
          *(RwUInt8 *)((long)&__dest->pluginID + 1) = cpSpan[1];
          RVar24 = cpSpan[2];
          *(RwUInt8 *)((long)&__dest->pluginID + 3) = 0xff;
          *(RwUInt8 *)((long)&__dest->pluginID + 2) = RVar24;
          __dest = (RwError *)&__dest->errorCode;
          cpSpan = cpSpan + 3;
        } while (uVar12 != 0);
      }
      goto LAB_00389be0;
    }
    if (uVar5 == 0x2020) {
      if (uVar12 != 0) {
        uVar14 = (ulong)(uVar12 - 1);
        if (0x1f < uVar14 + 1) {
          uVar41 = 0x20;
          if ((uVar12 & 0x1f) != 0) {
            uVar41 = (ulong)(uVar12 & 0x1f);
          }
          lVar17 = (uVar14 + 1) - uVar41;
          if ((lVar17 != 0) &&
             (((RwError *)(cpSpan + (uVar14 << 2 | 3)) <= __dest ||
              (pRVar10 + uVar14 * 4 + lVar16 + 4 <= cpSpan)))) {
            uVar12 = uVar12 - (int)lVar17;
            pRVar11 = cpSpan + 0x40;
            __dest = (RwError *)((long)__dest + lVar17 * 4);
            cpSpan = cpSpan + lVar17 * 4;
            pRVar10 = pRVar10 + lVar16 + 0x40;
            do {
              RVar24 = *pRVar11;
              RVar40 = pRVar11[1];
              RVar57 = pRVar11[2];
              RVar25 = pRVar11[4];
              RVar42 = pRVar11[5];
              RVar58 = pRVar11[6];
              RVar26 = pRVar11[8];
              RVar43 = pRVar11[9];
              RVar59 = pRVar11[10];
              RVar27 = pRVar11[0xc];
              RVar44 = pRVar11[0xd];
              RVar60 = pRVar11[0xe];
              RVar28 = pRVar11[0x10];
              RVar45 = pRVar11[0x11];
              RVar61 = pRVar11[0x12];
              RVar29 = pRVar11[0x14];
              RVar46 = pRVar11[0x15];
              RVar62 = pRVar11[0x16];
              RVar30 = pRVar11[0x18];
              RVar47 = pRVar11[0x19];
              RVar63 = pRVar11[0x1a];
              RVar31 = pRVar11[0x1c];
              RVar48 = pRVar11[0x1d];
              RVar64 = pRVar11[0x1e];
              RVar32 = pRVar11[0x20];
              RVar49 = pRVar11[0x21];
              RVar65 = pRVar11[0x22];
              RVar33 = pRVar11[0x24];
              RVar50 = pRVar11[0x25];
              RVar66 = pRVar11[0x26];
              RVar34 = pRVar11[0x28];
              RVar51 = pRVar11[0x29];
              RVar67 = pRVar11[0x2a];
              RVar35 = pRVar11[0x2c];
              RVar52 = pRVar11[0x2d];
              RVar68 = pRVar11[0x2e];
              RVar36 = pRVar11[0x30];
              RVar53 = pRVar11[0x31];
              RVar69 = pRVar11[0x32];
              RVar37 = pRVar11[0x34];
              RVar54 = pRVar11[0x35];
              RVar70 = pRVar11[0x36];
              RVar38 = pRVar11[0x38];
              RVar55 = pRVar11[0x39];
              RVar71 = pRVar11[0x3a];
              RVar39 = pRVar11[0x3c];
              RVar56 = pRVar11[0x3d];
              RVar72 = pRVar11[0x3e];
              RVar90 = pRVar11[-0x3f];
              RVar106 = pRVar11[-0x3e];
              RVar75 = pRVar11[-0x3c];
              RVar91 = pRVar11[-0x3b];
              RVar107 = pRVar11[-0x3a];
              RVar76 = pRVar11[-0x38];
              RVar92 = pRVar11[-0x37];
              RVar108 = pRVar11[-0x36];
              RVar77 = pRVar11[-0x34];
              RVar93 = pRVar11[-0x33];
              RVar109 = pRVar11[-0x32];
              RVar78 = pRVar11[-0x30];
              RVar94 = pRVar11[-0x2f];
              RVar110 = pRVar11[-0x2e];
              RVar79 = pRVar11[-0x2c];
              RVar95 = pRVar11[-0x2b];
              RVar111 = pRVar11[-0x2a];
              RVar80 = pRVar11[-0x28];
              RVar96 = pRVar11[-0x27];
              RVar112 = pRVar11[-0x26];
              RVar81 = pRVar11[-0x24];
              RVar97 = pRVar11[-0x23];
              RVar113 = pRVar11[-0x22];
              RVar82 = pRVar11[-0x20];
              RVar98 = pRVar11[-0x1f];
              RVar114 = pRVar11[-0x1e];
              RVar83 = pRVar11[-0x1c];
              RVar99 = pRVar11[-0x1b];
              RVar115 = pRVar11[-0x1a];
              RVar84 = pRVar11[-0x18];
              RVar100 = pRVar11[-0x17];
              RVar116 = pRVar11[-0x16];
              RVar85 = pRVar11[-0x14];
              RVar101 = pRVar11[-0x13];
              RVar117 = pRVar11[-0x12];
              RVar86 = pRVar11[-0x10];
              RVar102 = pRVar11[-0xf];
              RVar118 = pRVar11[-0xe];
              RVar87 = pRVar11[-0xc];
              RVar103 = pRVar11[-0xb];
              RVar119 = pRVar11[-10];
              RVar88 = pRVar11[-8];
              RVar104 = pRVar11[-7];
              RVar120 = pRVar11[-6];
              RVar89 = pRVar11[-4];
              RVar105 = pRVar11[-3];
              RVar121 = pRVar11[-2];
              lVar17 = lVar17 + -0x20;
              pRVar10[-0x40] = pRVar11[-0x40];
              pRVar10[-0x3f] = RVar90;
              pRVar10[-0x3e] = RVar106;
              pRVar10[-0x3d] = 0xff;
              pRVar10[-0x3c] = RVar75;
              pRVar10[-0x3b] = RVar91;
              pRVar10[-0x3a] = RVar107;
              pRVar10[-0x39] = 0xff;
              pRVar10[-0x38] = RVar76;
              pRVar10[-0x37] = RVar92;
              pRVar10[-0x36] = RVar108;
              pRVar10[-0x35] = 0xff;
              pRVar10[-0x34] = RVar77;
              pRVar10[-0x33] = RVar93;
              pRVar10[-0x32] = RVar109;
              pRVar10[-0x31] = 0xff;
              pRVar10[-0x30] = RVar78;
              pRVar10[-0x2f] = RVar94;
              pRVar10[-0x2e] = RVar110;
              pRVar10[-0x2d] = 0xff;
              pRVar10[-0x2c] = RVar79;
              pRVar10[-0x2b] = RVar95;
              pRVar10[-0x2a] = RVar111;
              pRVar10[-0x29] = 0xff;
              pRVar10[-0x28] = RVar80;
              pRVar10[-0x27] = RVar96;
              pRVar10[-0x26] = RVar112;
              pRVar10[-0x25] = 0xff;
              pRVar10[-0x24] = RVar81;
              pRVar10[-0x23] = RVar97;
              pRVar10[-0x22] = RVar113;
              pRVar10[-0x21] = 0xff;
              pRVar10[-0x20] = RVar82;
              pRVar10[-0x1f] = RVar98;
              pRVar10[-0x1e] = RVar114;
              pRVar10[-0x1d] = 0xff;
              pRVar10[-0x1c] = RVar83;
              pRVar10[-0x1b] = RVar99;
              pRVar10[-0x1a] = RVar115;
              pRVar10[-0x19] = 0xff;
              pRVar10[-0x18] = RVar84;
              pRVar10[-0x17] = RVar100;
              pRVar10[-0x16] = RVar116;
              pRVar10[-0x15] = 0xff;
              pRVar10[-0x14] = RVar85;
              pRVar10[-0x13] = RVar101;
              pRVar10[-0x12] = RVar117;
              pRVar10[-0x11] = 0xff;
              pRVar10[-0x10] = RVar86;
              pRVar10[-0xf] = RVar102;
              pRVar10[-0xe] = RVar118;
              pRVar10[-0xd] = 0xff;
              pRVar10[-0xc] = RVar87;
              pRVar10[-0xb] = RVar103;
              pRVar10[-10] = RVar119;
              pRVar10[-9] = 0xff;
              pRVar10[-8] = RVar88;
              pRVar10[-7] = RVar104;
              pRVar10[-6] = RVar120;
              pRVar10[-5] = 0xff;
              pRVar10[-4] = RVar89;
              pRVar10[-3] = RVar105;
              pRVar10[-2] = RVar121;
              pRVar10[-1] = 0xff;
              *pRVar10 = RVar24;
              pRVar10[1] = RVar40;
              pRVar10[2] = RVar57;
              pRVar10[3] = 0xff;
              pRVar10[4] = RVar25;
              pRVar10[5] = RVar42;
              pRVar10[6] = RVar58;
              pRVar10[7] = 0xff;
              pRVar10[8] = RVar26;
              pRVar10[9] = RVar43;
              pRVar10[10] = RVar59;
              pRVar10[0xb] = 0xff;
              pRVar10[0xc] = RVar27;
              pRVar10[0xd] = RVar44;
              pRVar10[0xe] = RVar60;
              pRVar10[0xf] = 0xff;
              pRVar10[0x10] = RVar28;
              pRVar10[0x11] = RVar45;
              pRVar10[0x12] = RVar61;
              pRVar10[0x13] = 0xff;
              pRVar10[0x14] = RVar29;
              pRVar10[0x15] = RVar46;
              pRVar10[0x16] = RVar62;
              pRVar10[0x17] = 0xff;
              pRVar10[0x18] = RVar30;
              pRVar10[0x19] = RVar47;
              pRVar10[0x1a] = RVar63;
              pRVar10[0x1b] = 0xff;
              pRVar10[0x1c] = RVar31;
              pRVar10[0x1d] = RVar48;
              pRVar10[0x1e] = RVar64;
              pRVar10[0x1f] = 0xff;
              pRVar10[0x20] = RVar32;
              pRVar10[0x21] = RVar49;
              pRVar10[0x22] = RVar65;
              pRVar10[0x23] = 0xff;
              pRVar10[0x24] = RVar33;
              pRVar10[0x25] = RVar50;
              pRVar10[0x26] = RVar66;
              pRVar10[0x27] = 0xff;
              pRVar10[0x28] = RVar34;
              pRVar10[0x29] = RVar51;
              pRVar10[0x2a] = RVar67;
              pRVar10[0x2b] = 0xff;
              pRVar10[0x2c] = RVar35;
              pRVar10[0x2d] = RVar52;
              pRVar10[0x2e] = RVar68;
              pRVar10[0x2f] = 0xff;
              pRVar10[0x30] = RVar36;
              pRVar10[0x31] = RVar53;
              pRVar10[0x32] = RVar69;
              pRVar10[0x33] = 0xff;
              pRVar10[0x34] = RVar37;
              pRVar10[0x35] = RVar54;
              pRVar10[0x36] = RVar70;
              pRVar10[0x37] = 0xff;
              pRVar10[0x38] = RVar38;
              pRVar10[0x39] = RVar55;
              pRVar10[0x3a] = RVar71;
              pRVar10[0x3b] = 0xff;
              pRVar10[0x3c] = RVar39;
              pRVar10[0x3d] = RVar56;
              pRVar10[0x3e] = RVar72;
              pRVar10[0x3f] = 0xff;
              pRVar10 = pRVar10 + 0x80;
              pRVar11 = pRVar11 + 0x80;
            } while (lVar17 != 0);
            if (uVar41 == 0) goto LAB_00389be0;
          }
        }
        do {
          uVar12 = uVar12 - 1;
          *(RwUInt8 *)&__dest->pluginID = *cpSpan;
          *(RwUInt8 *)((long)&__dest->pluginID + 1) = cpSpan[1];
          RVar24 = cpSpan[2];
          *(RwUInt8 *)((long)&__dest->pluginID + 3) = 0xff;
          cpSpan = cpSpan + 4;
          *(RwUInt8 *)((long)&__dest->pluginID + 2) = RVar24;
          __dest = (RwError *)&__dest->errorCode;
        } while (uVar12 != 0);
      }
      goto LAB_00389be0;
    }
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
  local_18.pluginID = 0;
  local_18.errorCode = _rwerror(-0x7ffffff8);
  __dest = RwErrorSet(&local_18);
LAB_00389be0:
  return (RwBool)__dest;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x389664` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x389664` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x389664` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x389664` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x389668` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x389668` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 6 | `0x389668` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x389668` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x38966c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x38966c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x389670` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x389674` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4018, 4), (const, 0x8, 4)` | Left bit shift |
| 12 | `0x389674` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x47c00, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 13 | `0x389678` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x48000, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x38967c` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4068, 8)` | Integer multiplication |
| 15 | `0x389684` | **PTRADD** | `(unique, 0x10001762, 8)` | `(unique, 0x48400, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x389684` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001762, 8)` | Type cast without changing bit representation |
| 17 | `0x389688` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000176a, 4), (const, 0x808, 4)` | Signed integer less-than (<) |
| 18 | `0x389688` | **CBRANCH** | `` | `(ram, 0x389784, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 19 | `0x389688` | **CAST** | `(unique, 0x1000176a, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 20 | `0x389690` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000176e, 4), (const, 0x404, 4)` | Signed integer less-than (<) |
| 21 | `0x389690` | **CBRANCH** | `` | `(ram, 0x389830, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 22 | `0x389690` | **CAST** | `(unique, 0x1000176e, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 23 | `0x389694` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0x104, 4)` | Integer equality comparison (==) |
| 24 | `0x389698` | **CBRANCH** | `` | `(ram, 0x389988, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x38969c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0x108, 4)` | Integer equality comparison (==) |
| 26 | `0x3896a0` | **CBRANCH** | `` | `(ram, 0x389988, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3896a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0x120, 4)` | Integer equality comparison (==) |
| 28 | `0x3896a8` | **CBRANCH** | `` | `(ram, 0x389bb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3896ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x3896ac` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3896b0` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3896b0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 33 | `0x3896b4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x3896b8` | **INT_SUB** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 35 | `0x3896bc` | **INT_SUB** | `(register, 0x4068, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer subtraction |
| 36 | `0x3896c0` | **INT_SUB** | `(register, 0x4070, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 37 | `0x3896c4` | **INT_SUB** | `(register, 0x4078, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer subtraction |
| 38 | `0x3896c8` | **INT_SUB** | `(register, 0x4080, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer subtraction |
| 39 | `0x3896cc` | **INT_SUB** | `(register, 0x4088, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer subtraction |
| 40 | `0x3896d0` | **INT_SUB** | `(register, 0x4090, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 41 | `0x3896d4` | **INT_ZEXT** | `(unique, 0x100001b2, 8)` | `(unique, 0x10000567, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x3896d4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3896d4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3896d4` | **MULTIEQUAL** | `(unique, 0x49f00, 1)` | `(unique, 0x49f00, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3896d4` | **INT_RIGHT** | `(unique, 0x10000567, 1)` | `(unique, 0x49f00, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x3896d8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000144a, 8)` | Load value from memory address |
| 47 | `0x3896d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x100001b2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3896d8` | **PTRSUB** | `(unique, 0x100013ea, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3896d8` | **PTRSUB** | `(unique, 0x1000144a, 8)` | `(unique, 0x100013ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3896dc` | **PTRSUB** | `(unique, 0x1000126a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3896dc` | **PTRADD** | `(unique, 0x100017b2, 8)` | `(unique, 0x1000126a, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3896dc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100017b2, 8)` | Type cast without changing bit representation |
| 53 | `0x3896e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 54 | `0x3896e0` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x3896e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 56 | `0x3896e8` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3896ec` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000568, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x3896ec` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 59 | `0x3896ec` | **INT_RIGHT** | `(unique, 0x10000568, 1)` | `(unique, 0x49f00, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x3896f0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x3896f0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001452, 8)` | Load value from memory address |
| 62 | `0x3896f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3896f0` | **PTRSUB** | `(unique, 0x100013fa, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3896f0` | **PTRSUB** | `(unique, 0x10001452, 8)` | `(unique, 0x100013fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3896f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 66 | `0x3896f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 67 | `0x3896f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3896fc` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x389700` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100001d6, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x389700` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 71 | `0x389700` | **INT_RIGHT** | `(unique, 0x100001d6, 1)` | `(unique, 0x49f00, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 72 | `0x389704` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x389704` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000145a, 8)` | Load value from memory address |
| 74 | `0x389704` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x389704` | **PTRSUB** | `(unique, 0x10001402, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x389704` | **PTRSUB** | `(unique, 0x1000145a, 8)` | `(unique, 0x10001402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x389708` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 78 | `0x38970c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 79 | `0x38970c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x389710` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x389714` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000569, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x389714` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 83 | `0x389714` | **INT_RIGHT** | `(unique, 0x10000569, 1)` | `(unique, 0x49f00, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x389718` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x389718` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001462, 8)` | Load value from memory address |
| 86 | `0x389718` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x389718` | **PTRSUB** | `(unique, 0x1000140a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x389718` | **PTRSUB** | `(unique, 0x10001462, 8)` | `(unique, 0x1000140a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x38971c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 90 | `0x389720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 91 | `0x389720` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x389724` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x389728` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x100001f7, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x389728` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 95 | `0x389728` | **INT_RIGHT** | `(unique, 0x100001f7, 1)` | `(unique, 0x49f00, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 96 | `0x38972c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x38972c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000146a, 8)` | Load value from memory address |
| 98 | `0x38972c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x38972c` | **PTRSUB** | `(unique, 0x10001412, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x38972c` | **PTRSUB** | `(unique, 0x1000146a, 8)` | `(unique, 0x10001412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x389730` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 102 | `0x389734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 103 | `0x389734` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x389738` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x38973c` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000208, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x38973c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 107 | `0x38973c` | **INT_RIGHT** | `(unique, 0x10000208, 1)` | `(unique, 0x49f00, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x389740` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x389740` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001472, 8)` | Load value from memory address |
| 110 | `0x389740` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x389740` | **PTRSUB** | `(unique, 0x1000141a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x389740` | **PTRSUB** | `(unique, 0x10001472, 8)` | `(unique, 0x1000141a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x389744` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 114 | `0x389748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 115 | `0x389748` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x38974c` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x389750` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000219, 1)` | Zero-extend integer to a larger bit-width |
| 118 | `0x389750` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 119 | `0x389750` | **INT_RIGHT** | `(unique, 0x10000219, 1)` | `(unique, 0x49f00, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x389754` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 121 | `0x389754` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000147a, 8)` | Load value from memory address |
| 122 | `0x389754` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x389754` | **PTRSUB** | `(unique, 0x10001422, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x389754` | **PTRSUB** | `(unique, 0x1000147a, 8)` | `(unique, 0x10001422, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x389758` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 126 | `0x38975c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 127 | `0x38975c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x389760` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x389764` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Bitwise AND |
| 130 | `0x389764` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x389768` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 132 | `0x389768` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001482, 8)` | Load value from memory address |
| 133 | `0x389768` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x389768` | **PTRSUB** | `(unique, 0x1000142a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x389768` | **PTRSUB** | `(unique, 0x10001482, 8)` | `(unique, 0x1000142a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x38976c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Integer addition |
| 137 | `0x389770` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Integer inequality comparison (!=) |
| 138 | `0x389770` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x389774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 140 | `0x389774` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x389778` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 142 | `0x38977c` | **CBRANCH** | `` | `(ram, 0x3896d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x38978c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100017ba, 4), (const, 0x1020, 4)` | Signed integer less-than (<) |
| 144 | `0x38978c` | **CBRANCH** | `` | `(ram, 0x389884, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 145 | `0x38978c` | **CAST** | `(unique, 0x100017ba, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 146 | `0x389790` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0x808, 4)` | Integer equality comparison (==) |
| 147 | `0x389794` | **CBRANCH** | `` | `(ram, 0x389a78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x389798` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0x820, 4)` | Integer equality comparison (==) |
| 149 | `0x38979c` | **CBRANCH** | `` | `(ram, 0x389a88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 150 | `0x3897a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0xf20, 4)` | Integer equality comparison (==) |
| 151 | `0x3897a4` | **CBRANCH** | `` | `(ram, 0x389bb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x3897a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 153 | `0x3897a8` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 154 | `0x3897ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 155 | `0x3897ac` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 156 | `0x3897b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 157 | `0x3897b8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x7, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 158 | `0x3897b8` | **CBRANCH** | `` | `(ram, 0x3897ec, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 159 | `0x3897b8` | **COPY** | `(unique, 0x100016f2, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 160 | `0x3897bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 161 | `0x3897bc` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 162 | `0x3897c0` | **INT_SUB** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Integer subtraction |
| 163 | `0x3897c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 164 | `0x3897c4` | **CBRANCH** | `` | `(ram, 0x3897ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 165 | `0x3897c8` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 166 | `0x3897cc` | **PTRADD** | `(unique, 0x100017ce, 8)` | `(register, 0x4010, 8), (unique, 0x100008d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x3897cc` | **INT_ADD** | `(unique, 0x100008d1, 8)` | `(unique, 0xb900, 8), (const, 0x2, 8)` | Integer addition |
| 168 | `0x3897cc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100017ce, 8)` | Type cast without changing bit representation |
| 169 | `0x3897d0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than-or-equal (<=) |
| 170 | `0x3897d4` | **CBRANCH** | `` | `(ram, 0x389c68, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 171 | `0x3897d8` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 172 | `0x3897d8` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xb900, 8)` | Integer addition |
| 173 | `0x3897e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (unique, 0x100008d9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3897e0` | **INT_ADD** | `(unique, 0x100008d9, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer addition |
| 175 | `0x3897e8` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (register, 0x4010, 8)` | Unsigned integer less-than-or-equal (<=) |
| 176 | `0x3897e8` | **CBRANCH** | `` | `(ram, 0x389c68, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 177 | `0x3897f8` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10001a26, 8)` | Load value from memory address |
| 178 | `0x3897f8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100016e2, 8), (unique, 0x100016ea, 8), (unique, 0x100016f2...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3897f8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10001732, 8), (unique, 0x1000173a, 8), (register, 0x4010, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3897f8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (unique, 0x79a00, 4), (unique, 0x48f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3897f8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x3104, 8), (unique, 0x24100, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3897f8` | **INT_ADD** | `(unique, 0x10001a1e, 8)` | `(unique, 0x10001a16, 8), (const, 0x2, 8)` | Integer addition |
| 183 | `0x3897f8` | **CAST** | `(unique, 0x10001a16, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 184 | `0x3897f8` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10001a1e, 8)` | Type cast without changing bit representation |
| 185 | `0x3897f8` | **CAST** | `(unique, 0x10001a26, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 186 | `0x3897fc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 187 | `0x389800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 188 | `0x389800` | **PTRSUB** | `(unique, 0x10000bea, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x389800` | **INT_ADD** | `(unique, 0x10001a36, 8)` | `(unique, 0x10001a2e, 8), (const, 0x3, 8)` | Integer addition |
| 190 | `0x389800` | **CAST** | `(unique, 0x10001a2e, 8)` | `(unique, 0x10000bea, 8)` | Type cast without changing bit representation |
| 191 | `0x389800` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a36, 8)` | Type cast without changing bit representation |
| 192 | `0x389804` | **INT_RIGHT** | `(unique, 0x1000056a, 2)` | `(unique, 0x4a700, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 193 | `0x389808` | **INT_RIGHT** | `(unique, 0x1000056c, 2)` | `(unique, 0x4a700, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 194 | `0x38980c` | **INT_LEFT** | `(unique, 0x74700, 1)` | `(unique, 0x10000683, 1), (const, 0x3, 4)` | Left bit shift |
| 195 | `0x389810` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x10000684, 1), (const, 0xf8, 1)` | Bitwise AND |
| 196 | `0x389814` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x10000686, 1), (const, 0xf8, 1)` | Bitwise AND |
| 197 | `0x389818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 198 | `0x389818` | **SUBPIECE** | `(unique, 0x10000683, 1)` | `(unique, 0x4a700, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x389818` | **PTRSUB** | `(unique, 0x10000bfa, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x389818` | **INT_ADD** | `(unique, 0x10001a46, 8)` | `(unique, 0x10001a3e, 8), (const, 0x2, 8)` | Integer addition |
| 201 | `0x389818` | **CAST** | `(unique, 0x10001a3e, 8)` | `(unique, 0x10000bfa, 8)` | Type cast without changing bit representation |
| 202 | `0x389818` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a46, 8)` | Type cast without changing bit representation |
| 203 | `0x38981c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a4e, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 204 | `0x38981c` | **SUBPIECE** | `(unique, 0x10000684, 1)` | `(unique, 0x1000056a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 205 | `0x38981c` | **PTRSUB** | `(unique, 0x100008f9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x38981c` | **CAST** | `(unique, 0x10001a4e, 8)` | `(unique, 0x100008f9, 8)` | Type cast without changing bit representation |
| 207 | `0x389820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 208 | `0x389820` | **SUBPIECE** | `(unique, 0x10000686, 1)` | `(unique, 0x1000056c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x389820` | **PTRSUB** | `(unique, 0x10000c12, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x389820` | **INT_ADD** | `(unique, 0x10001a5e, 8)` | `(unique, 0x10001a56, 8), (const, 0x1, 8)` | Integer addition |
| 211 | `0x389820` | **CAST** | `(unique, 0x10001a56, 8)` | `(unique, 0x10000c12, 8)` | Type cast without changing bit representation |
| 212 | `0x389820` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a5e, 8)` | Type cast without changing bit representation |
| 213 | `0x389824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x389828` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 215 | `0x389828` | **CBRANCH** | `` | `(ram, 0x3897f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 216 | `0x389828` | **COPY** | `(unique, 0x100016e2, 8)` | `(unique, 0x10001a66, 8)` | Direct copy/assignment of a value |
| 217 | `0x389828` | **COPY** | `(unique, 0x10001732, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 218 | `0x389828` | **CAST** | `(unique, 0x10001a66, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 219 | `0x389830` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0x404, 4)` | Integer equality comparison (==) |
| 220 | `0x389834` | **CBRANCH** | `` | `(ram, 0x389a44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x389838` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0x408, 4)` | Integer equality comparison (==) |
| 222 | `0x38983c` | **CBRANCH** | `` | `(ram, 0x389a44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x389840` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| 224 | `0x389844` | **CBRANCH** | `` | `(ram, 0x389bb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 225 | `0x389848` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 226 | `0x389848` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 227 | `0x38984c` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x38984c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 229 | `0x389850` | **INT_ZEXT** | `(unique, 0x1000028a, 8)` | `(unique, 0x1000056e, 1)` | Zero-extend integer to a larger bit-width |
| 230 | `0x389850` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x389850` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x389850` | **MULTIEQUAL** | `(unique, 0x49f00, 1)` | `(unique, 0x49f00, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x389850` | **INT_RIGHT** | `(unique, 0x1000056e, 1)` | `(unique, 0x49f00, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 234 | `0x389850` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x389854` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000148a, 8)` | Load value from memory address |
| 236 | `0x389854` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x1000028a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x389854` | **PTRSUB** | `(unique, 0x10001432, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x389854` | **PTRSUB** | `(unique, 0x1000148a, 8)` | `(unique, 0x10001432, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x389858` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 240 | `0x38985c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c22, 8), (unique, 0x1000179a, 4)` | Store value to memory address |
| 241 | `0x38985c` | **PTRSUB** | `(unique, 0x10000c22, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x38985c` | **CAST** | `(unique, 0x1000179a, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 243 | `0x389860` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 244 | `0x389864` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xf, 4)` | Bitwise AND |
| 245 | `0x389864` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 246 | `0x389868` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 247 | `0x389868` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000143a, 8)` | Load value from memory address |
| 248 | `0x389868` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x389868` | **PTRSUB** | `(unique, 0x1000129a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x389868` | **PTRSUB** | `(unique, 0x1000143a, 8)` | `(unique, 0x1000129a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x38986c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer subtraction |
| 252 | `0x389870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000179e, 4)` | Store value to memory address |
| 253 | `0x389870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x389870` | **CAST** | `(unique, 0x1000179e, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 255 | `0x389874` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 256 | `0x389878` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x38987c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 258 | `0x38987c` | **CBRANCH** | `` | `(ram, 0x389850, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 259 | `0x389888` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0x1020, 4)` | Integer equality comparison (==) |
| 260 | `0x38988c` | **CBRANCH** | `` | `(ram, 0x389aa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 261 | `0x389894` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0x1820, 4)` | Integer equality comparison (==) |
| 262 | `0x389898` | **CBRANCH** | `` | `(ram, 0x389b2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 263 | `0x3898a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0x2020, 4)` | Integer equality comparison (==) |
| 264 | `0x3898a4` | **CBRANCH** | `` | `(ram, 0x389bb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 265 | `0x3898a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 266 | `0x3898a8` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 267 | `0x3898ac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 268 | `0x3898ac` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 269 | `0x3898b0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 270 | `0x3898b8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x1f, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 271 | `0x3898b8` | **CBRANCH** | `` | `(ram, 0x389954, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 272 | `0x3898bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 273 | `0x3898bc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 274 | `0x3898c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000056f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 275 | `0x3898c0` | **INT_AND** | `(unique, 0x1000056f, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 276 | `0x3898c8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 277 | `0x3898c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 278 | `0x3898c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000167a, 8), (unique, 0x10001682, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x3898c8` | **COPY** | `(unique, 0x1000167a, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 280 | `0x3898c8` | **COPY** | `(unique, 0x10001682, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 281 | `0x3898cc` | **INT_SUB** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 282 | `0x3898d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 283 | `0x3898d0` | **CBRANCH** | `` | `(ram, 0x389954, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 284 | `0x3898d8` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Left bit shift |
| 285 | `0x3898d8` | **INT_OR** | `(unique, 0x29600, 8)` | `(unique, 0x29400, 8), (const, 0x3, 8)` | Bitwise OR |
| 286 | `0x3898dc` | **PTRADD** | `(unique, 0x10001dc6, 8)` | `(register, 0x4010, 8), (unique, 0x29600, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x3898dc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001dc6, 8)` | Type cast without changing bit representation |
| 288 | `0x3898e0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | Unsigned integer less-than-or-equal (<=) |
| 289 | `0x3898e4` | **CBRANCH** | `` | `(ram, 0x389900, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 290 | `0x3898e8` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Integer multiplication |
| 291 | `0x3898ec` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4068, 8), (register, 0x4058, 8)` | Integer addition |
| 292 | `0x3898f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (unique, 0x10000931, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x3898f4` | **INT_ADD** | `(unique, 0x10000931, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Integer addition |
| 294 | `0x3898fc` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23700, 8), (register, 0x4010, 8)` | Unsigned integer less-than-or-equal (<=) |
| 295 | `0x3898fc` | **CBRANCH** | `` | `(ram, 0x389954, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 296 | `0x389900` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Integer multiplication |
| 297 | `0x389908` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4060, 4)` | Integer subtraction |
| 298 | `0x389908` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 299 | `0x38990c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x389910` | **INT_ADD** | `(unique, 0x10001dd6, 8)` | `(unique, 0x10001dce, 8), (unique, 0x10001242, 8)` | Integer addition |
| 301 | `0x389910` | **INT_MULT** | `(unique, 0x10001242, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Integer multiplication |
| 302 | `0x389910` | **CAST** | `(unique, 0x10001dce, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 303 | `0x389910` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001dd6, 8)` | Type cast without changing bit representation |
| 304 | `0x389914` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x389918` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (unique, 0x10000939, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x389918` | **INT_ADD** | `(unique, 0x10000939, 8)` | `(register, 0x4058, 8), (const, 0x40, 8)` | Integer addition |
| 307 | `0x389920` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x389920` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x389920` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x389920` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x389924` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 312 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x389924` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 314 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x389924` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 316 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x389924` | **LOAD** | `(register, 0x5021, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 318 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x389924` | **LOAD** | `(register, 0x5041, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 320 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x389924` | **LOAD** | `(register, 0x5061, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 322 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x389924` | **LOAD** | `(register, 0x5022, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 324 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x389924` | **LOAD** | `(register, 0x5042, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 326 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x389924` | **LOAD** | `(register, 0x5062, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 328 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x389924` | **LOAD** | `(register, 0x5023, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 330 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x389924` | **LOAD** | `(register, 0x5043, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 332 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x389924` | **LOAD** | `(register, 0x5063, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 334 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x389924` | **LOAD** | `(register, 0x5024, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 336 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x389924` | **LOAD** | `(register, 0x5044, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 338 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x389924` | **LOAD** | `(register, 0x5064, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 340 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x389924` | **LOAD** | `(register, 0x5025, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 342 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x389924` | **LOAD** | `(register, 0x5045, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 344 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x389924` | **LOAD** | `(register, 0x5065, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 346 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x389924` | **LOAD** | `(register, 0x5026, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 348 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x389924` | **LOAD** | `(register, 0x5046, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 350 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x389924` | **LOAD** | `(register, 0x5066, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 352 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x389924` | **LOAD** | `(register, 0x5027, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 354 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x389924` | **LOAD** | `(register, 0x5047, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 356 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x389924` | **LOAD** | `(register, 0x5067, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 358 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x389924` | **LOAD** | `(register, 0x5028, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 360 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x389924` | **LOAD** | `(register, 0x5048, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 362 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x389924` | **LOAD** | `(register, 0x5068, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 364 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x389924` | **LOAD** | `(register, 0x5029, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 366 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x389924` | **LOAD** | `(register, 0x5049, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 368 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x389924` | **LOAD** | `(register, 0x5069, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 370 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x389924` | **LOAD** | `(register, 0x502a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 372 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x389924` | **LOAD** | `(register, 0x504a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 374 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x389924` | **LOAD** | `(register, 0x506a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 376 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x389924` | **LOAD** | `(register, 0x502b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 378 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x389924` | **LOAD** | `(register, 0x504b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 380 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x389924` | **LOAD** | `(register, 0x506b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 382 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x389924` | **LOAD** | `(register, 0x502c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 384 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x389924` | **LOAD** | `(register, 0x504c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 386 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x389924` | **LOAD** | `(register, 0x506c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 388 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x389924` | **LOAD** | `(register, 0x502d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 390 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x389924` | **LOAD** | `(register, 0x504d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 392 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x389924` | **LOAD** | `(register, 0x506d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 394 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x389924` | **LOAD** | `(register, 0x502e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 396 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x389924` | **LOAD** | `(register, 0x504e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 398 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x389924` | **LOAD** | `(register, 0x506e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 400 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x389924` | **LOAD** | `(register, 0x502f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 402 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x389924` | **LOAD** | `(register, 0x504f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 404 | `0x389924` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x389924` | **LOAD** | `(register, 0x506f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 406 | `0x389928` | **LOAD** | `(register, 0x5200, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 407 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x389928` | **LOAD** | `(register, 0x5220, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 409 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x389928` | **LOAD** | `(register, 0x5240, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 411 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x389928` | **LOAD** | `(register, 0x5201, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 413 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x389928` | **LOAD** | `(register, 0x5221, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 415 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x389928` | **LOAD** | `(register, 0x5241, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 417 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x389928` | **LOAD** | `(register, 0x5202, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 419 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x389928` | **LOAD** | `(register, 0x5222, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 421 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x389928` | **LOAD** | `(register, 0x5242, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 423 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x389928` | **LOAD** | `(register, 0x5203, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 425 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffcd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x389928` | **LOAD** | `(register, 0x5223, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 427 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffce, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x389928` | **LOAD** | `(register, 0x5243, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 429 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x389928` | **LOAD** | `(register, 0x5204, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 431 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x389928` | **LOAD** | `(register, 0x5224, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 433 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x389928` | **LOAD** | `(register, 0x5244, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 435 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x389928` | **LOAD** | `(register, 0x5205, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 437 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x389928` | **LOAD** | `(register, 0x5225, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 439 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x389928` | **LOAD** | `(register, 0x5245, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 441 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x389928` | **LOAD** | `(register, 0x5206, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 443 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x389928` | **LOAD** | `(register, 0x5226, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 445 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffda, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x389928` | **LOAD** | `(register, 0x5246, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 447 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffdc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x389928` | **LOAD** | `(register, 0x5207, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 449 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffdd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x389928` | **LOAD** | `(register, 0x5227, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 451 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffde, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x389928` | **LOAD** | `(register, 0x5247, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 453 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x389928` | **LOAD** | `(register, 0x5208, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 455 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x389928` | **LOAD** | `(register, 0x5228, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 457 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x389928` | **LOAD** | `(register, 0x5248, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 459 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x389928` | **LOAD** | `(register, 0x5209, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 461 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x389928` | **LOAD** | `(register, 0x5229, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 463 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x389928` | **LOAD** | `(register, 0x5249, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 465 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x389928` | **LOAD** | `(register, 0x520a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 467 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x389928` | **LOAD** | `(register, 0x522a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 469 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x389928` | **LOAD** | `(register, 0x524a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 471 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x389928` | **LOAD** | `(register, 0x520b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 473 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x389928` | **LOAD** | `(register, 0x522b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 475 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x389928` | **LOAD** | `(register, 0x524b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 477 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x389928` | **LOAD** | `(register, 0x520c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 479 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x389928` | **LOAD** | `(register, 0x522c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 481 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x389928` | **LOAD** | `(register, 0x524c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 483 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x389928` | **LOAD** | `(register, 0x520d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 485 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x389928` | **LOAD** | `(register, 0x522d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 487 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x389928` | **LOAD** | `(register, 0x524d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 489 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x389928` | **LOAD** | `(register, 0x520e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 491 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x389928` | **LOAD** | `(register, 0x522e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 493 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x389928` | **LOAD** | `(register, 0x524e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 495 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x389928` | **LOAD** | `(register, 0x520f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 497 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x389928` | **LOAD** | `(register, 0x522f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 499 | `0x389928` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x389928` | **LOAD** | `(register, 0x524f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 501 | `0x38992c` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x389930` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 503 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4068, 8), (register, 0x5200, 1)` | Store value to memory address |
| 504 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffc1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5220, 1)` | Store value to memory address |
| 506 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffc2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5240, 1)` | Store value to memory address |
| 508 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffc3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 510 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffc4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5201, 1)` | Store value to memory address |
| 512 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffc5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5221, 1)` | Store value to memory address |
| 514 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffc6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5241, 1)` | Store value to memory address |
| 516 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffc7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 518 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffc8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5202, 1)` | Store value to memory address |
| 520 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffc9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5222, 1)` | Store value to memory address |
| 522 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5242, 1)` | Store value to memory address |
| 524 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffcb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 526 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5203, 1)` | Store value to memory address |
| 528 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffcd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5223, 1)` | Store value to memory address |
| 530 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffce, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5243, 1)` | Store value to memory address |
| 532 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffcf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 534 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffd0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5204, 1)` | Store value to memory address |
| 536 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffd1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5224, 1)` | Store value to memory address |
| 538 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffd2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 539 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5244, 1)` | Store value to memory address |
| 540 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffd3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 542 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffd4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 543 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5205, 1)` | Store value to memory address |
| 544 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffd5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5225, 1)` | Store value to memory address |
| 546 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffd6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5245, 1)` | Store value to memory address |
| 548 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffd7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 550 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffd8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5206, 1)` | Store value to memory address |
| 552 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffd9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5226, 1)` | Store value to memory address |
| 554 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffda, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5246, 1)` | Store value to memory address |
| 556 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffdb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 558 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffdc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5207, 1)` | Store value to memory address |
| 560 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffdd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5227, 1)` | Store value to memory address |
| 562 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffde, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5247, 1)` | Store value to memory address |
| 564 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffdf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 566 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5208, 1)` | Store value to memory address |
| 568 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 569 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5228, 1)` | Store value to memory address |
| 570 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5248, 1)` | Store value to memory address |
| 572 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 574 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5209, 1)` | Store value to memory address |
| 576 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5229, 1)` | Store value to memory address |
| 578 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5249, 1)` | Store value to memory address |
| 580 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 582 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x520a, 1)` | Store value to memory address |
| 584 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522a, 1)` | Store value to memory address |
| 586 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 587 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524a, 1)` | Store value to memory address |
| 588 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 590 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x520b, 1)` | Store value to memory address |
| 592 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 593 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522b, 1)` | Store value to memory address |
| 594 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524b, 1)` | Store value to memory address |
| 596 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 598 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x520c, 1)` | Store value to memory address |
| 600 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522c, 1)` | Store value to memory address |
| 602 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524c, 1)` | Store value to memory address |
| 604 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 606 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 607 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x520d, 1)` | Store value to memory address |
| 608 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522d, 1)` | Store value to memory address |
| 610 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 611 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524d, 1)` | Store value to memory address |
| 612 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 614 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x520e, 1)` | Store value to memory address |
| 616 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 617 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522e, 1)` | Store value to memory address |
| 618 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 619 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524e, 1)` | Store value to memory address |
| 620 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 622 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 623 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x520f, 1)` | Store value to memory address |
| 624 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522f, 1)` | Store value to memory address |
| 626 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524f, 1)` | Store value to memory address |
| 628 | `0x38993c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x38993c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 630 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x5020, 1)` | Store value to memory address |
| 631 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5040, 1)` | Store value to memory address |
| 633 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 634 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5060, 1)` | Store value to memory address |
| 635 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 636 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 637 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5021, 1)` | Store value to memory address |
| 639 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1)` | Store value to memory address |
| 641 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5061, 1)` | Store value to memory address |
| 643 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 645 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 646 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5022, 1)` | Store value to memory address |
| 647 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 648 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1)` | Store value to memory address |
| 649 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5062, 1)` | Store value to memory address |
| 651 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 653 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5023, 1)` | Store value to memory address |
| 655 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1)` | Store value to memory address |
| 657 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5063, 1)` | Store value to memory address |
| 659 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 661 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5024, 1)` | Store value to memory address |
| 663 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 664 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1)` | Store value to memory address |
| 665 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 666 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5064, 1)` | Store value to memory address |
| 667 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 669 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5025, 1)` | Store value to memory address |
| 671 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1)` | Store value to memory address |
| 673 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5065, 1)` | Store value to memory address |
| 675 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 676 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 677 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5026, 1)` | Store value to memory address |
| 679 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1)` | Store value to memory address |
| 681 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 682 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5066, 1)` | Store value to memory address |
| 683 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 685 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5027, 1)` | Store value to memory address |
| 687 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1)` | Store value to memory address |
| 689 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 690 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5067, 1)` | Store value to memory address |
| 691 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 693 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 694 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5028, 1)` | Store value to memory address |
| 695 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 696 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 1)` | Store value to memory address |
| 697 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5068, 1)` | Store value to memory address |
| 699 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 701 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5029, 1)` | Store value to memory address |
| 703 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 704 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5049, 1)` | Store value to memory address |
| 705 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 706 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5069, 1)` | Store value to memory address |
| 707 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 708 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 709 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 710 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502a, 1)` | Store value to memory address |
| 711 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504a, 1)` | Store value to memory address |
| 713 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506a, 1)` | Store value to memory address |
| 715 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 716 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 717 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502b, 1)` | Store value to memory address |
| 719 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504b, 1)` | Store value to memory address |
| 721 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 722 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506b, 1)` | Store value to memory address |
| 723 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 725 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502c, 1)` | Store value to memory address |
| 727 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 728 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 1)` | Store value to memory address |
| 729 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506c, 1)` | Store value to memory address |
| 731 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 732 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 733 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502d, 1)` | Store value to memory address |
| 735 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 736 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504d, 1)` | Store value to memory address |
| 737 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506d, 1)` | Store value to memory address |
| 739 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 740 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 741 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 742 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502e, 1)` | Store value to memory address |
| 743 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 744 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504e, 1)` | Store value to memory address |
| 745 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 746 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506e, 1)` | Store value to memory address |
| 747 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 748 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 749 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 750 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502f, 1)` | Store value to memory address |
| 751 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 752 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504f, 1)` | Store value to memory address |
| 753 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 754 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x506f, 1)` | Store value to memory address |
| 755 | `0x389940` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 756 | `0x389940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 757 | `0x389944` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 758 | `0x389948` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 759 | `0x38994c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 760 | `0x38994c` | **CBRANCH** | `` | `(ram, 0x389920, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 761 | `0x389950` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 762 | `0x389950` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 763 | `0x389958` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 764 | `0x389958` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x389958` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4010, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x389958` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x38995c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 768 | `0x389960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001dde, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 769 | `0x389960` | **PTRSUB** | `(unique, 0x10000c3a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x389960` | **CAST** | `(unique, 0x10001dde, 8)` | `(unique, 0x10000c3a, 8)` | Type cast without changing bit representation |
| 771 | `0x389964` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 772 | `0x389964` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 773 | `0x389968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 774 | `0x389968` | **PTRSUB** | `(unique, 0x10000c42, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x389968` | **INT_ADD** | `(unique, 0x10001dee, 8)` | `(unique, 0x10001de6, 8), (const, 0x1, 8)` | Integer addition |
| 776 | `0x389968` | **CAST** | `(unique, 0x10001de6, 8)` | `(unique, 0x10000c42, 8)` | Type cast without changing bit representation |
| 777 | `0x389968` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001dee, 8)` | Type cast without changing bit representation |
| 778 | `0x38996c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 779 | `0x38996c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 780 | `0x389970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 781 | `0x389970` | **PTRSUB** | `(unique, 0x10000c52, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x389970` | **INT_ADD** | `(unique, 0x10001dfe, 8)` | `(unique, 0x10001df6, 8), (const, 0x3, 8)` | Integer addition |
| 783 | `0x389970` | **CAST** | `(unique, 0x10001df6, 8)` | `(unique, 0x10000c52, 8)` | Type cast without changing bit representation |
| 784 | `0x389970` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001dfe, 8)` | Type cast without changing bit representation |
| 785 | `0x389974` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 786 | `0x389978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 787 | `0x389978` | **PTRSUB** | `(unique, 0x10000c62, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x389978` | **INT_ADD** | `(unique, 0x10001e0e, 8)` | `(unique, 0x10001e06, 8), (const, 0x2, 8)` | Integer addition |
| 789 | `0x389978` | **CAST** | `(unique, 0x10001e06, 8)` | `(unique, 0x10000c62, 8)` | Type cast without changing bit representation |
| 790 | `0x389978` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001e0e, 8)` | Type cast without changing bit representation |
| 791 | `0x38997c` | **PTRSUB** | `(unique, 0x10001e16, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x38997c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e16, 8)` | Type cast without changing bit representation |
| 793 | `0x389980` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 794 | `0x389980` | **CBRANCH** | `` | `(ram, 0x389958, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 795 | `0x389988` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 796 | `0x389988` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 797 | `0x38998c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 798 | `0x389990` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 799 | `0x389994` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000573, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 800 | `0x389998` | **INT_SUB** | `(register, 0x4060, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 801 | `0x38999c` | **INT_SUB** | `(register, 0x4068, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer subtraction |
| 802 | `0x3899a0` | **INT_SUB** | `(register, 0x4070, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 803 | `0x3899a4` | **INT_SUB** | `(register, 0x4078, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer subtraction |
| 804 | `0x3899a8` | **INT_SUB** | `(register, 0x4080, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer subtraction |
| 805 | `0x3899ac` | **INT_SUB** | `(register, 0x4088, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer subtraction |
| 806 | `0x3899b0` | **INT_SUB** | `(register, 0x4090, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 807 | `0x3899b4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x3899b4` | **MULTIEQUAL** | `(unique, 0x1000032e, 1)` | `(unique, 0x4a100, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x3899b4` | **MULTIEQUAL** | `(unique, 0x10000573, 8)` | `(register, 0x4010, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x3899b4` | **PTRSUB** | `(unique, 0x100012ba, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x3899b4` | **INT_ADD** | `(unique, 0x100017aa, 8)` | `(unique, 0x100017a2, 8), (register, 0x4048, 8)` | Integer addition |
| 812 | `0x3899b4` | **CAST** | `(unique, 0x100017a2, 8)` | `(unique, 0x100012ba, 8)` | Type cast without changing bit representation |
| 813 | `0x3899b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100017aa, 8)` | Type cast without changing bit representation |
| 814 | `0x3899b8` | **INT_RIGHT** | `(unique, 0x1000057b, 1)` | `(unique, 0x1000032e, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 815 | `0x3899bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 816 | `0x3899bc` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 817 | `0x3899c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000057b, 1)` | Store value to memory address |
| 818 | `0x3899c4` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 819 | `0x3899c8` | **INT_RIGHT** | `(unique, 0x10000347, 1)` | `(unique, 0x1000032e, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 820 | `0x3899c8` | **INT_AND** | `(unique, 0x10000787, 1)` | `(unique, 0x10000347, 1), (const, 0x1, 1)` | Bitwise AND |
| 821 | `0x3899cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 822 | `0x3899d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 823 | `0x3899d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000787, 1)` | Store value to memory address |
| 824 | `0x3899d4` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 825 | `0x3899d8` | **INT_RIGHT** | `(unique, 0x10000584, 1)` | `(unique, 0x1000032e, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 826 | `0x3899d8` | **INT_AND** | `(unique, 0x10000789, 1)` | `(unique, 0x10000584, 1), (const, 0x1, 1)` | Bitwise AND |
| 827 | `0x3899dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 828 | `0x3899e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 829 | `0x3899e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000789, 1)` | Store value to memory address |
| 830 | `0x3899e4` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 831 | `0x3899e8` | **INT_RIGHT** | `(unique, 0x10000368, 1)` | `(unique, 0x1000032e, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 832 | `0x3899e8` | **INT_AND** | `(unique, 0x1000078b, 1)` | `(unique, 0x10000368, 1), (const, 0x1, 1)` | Bitwise AND |
| 833 | `0x3899ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 834 | `0x3899f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 835 | `0x3899f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000078b, 1)` | Store value to memory address |
| 836 | `0x3899f4` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 837 | `0x3899f8` | **INT_RIGHT** | `(unique, 0x10000379, 1)` | `(unique, 0x1000032e, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 838 | `0x3899f8` | **INT_AND** | `(unique, 0x1000078d, 1)` | `(unique, 0x10000379, 1), (const, 0x1, 1)` | Bitwise AND |
| 839 | `0x3899fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 840 | `0x389a00` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 841 | `0x389a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000078d, 1)` | Store value to memory address |
| 842 | `0x389a04` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 843 | `0x389a08` | **INT_RIGHT** | `(unique, 0x1000038a, 1)` | `(unique, 0x1000032e, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 844 | `0x389a08` | **INT_AND** | `(unique, 0x1000078f, 1)` | `(unique, 0x1000038a, 1), (const, 0x1, 1)` | Bitwise AND |
| 845 | `0x389a0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 846 | `0x389a10` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 847 | `0x389a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000078f, 1)` | Store value to memory address |
| 848 | `0x389a14` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 849 | `0x389a18` | **INT_RIGHT** | `(unique, 0x10000585, 1)` | `(unique, 0x1000032e, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 850 | `0x389a18` | **INT_AND** | `(unique, 0x10000791, 1)` | `(unique, 0x10000585, 1), (const, 0x1, 1)` | Bitwise AND |
| 851 | `0x389a1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 852 | `0x389a20` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 853 | `0x389a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000791, 1)` | Store value to memory address |
| 854 | `0x389a24` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 855 | `0x389a28` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x1000032e, 1), (const, 0x1, 1)` | Bitwise AND |
| 856 | `0x389a2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 857 | `0x389a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 858 | `0x389a30` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 859 | `0x389a34` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 860 | `0x389a38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 861 | `0x389a38` | **SUBPIECE** | `(register, 0x4048, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 862 | `0x389a3c` | **CBRANCH** | `` | `(ram, 0x3899b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 863 | `0x389a44` | **INT_NOTEQUAL** | `(unique, 0x10000b7d, 1)` | `(unique, 0x10000b71, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 864 | `0x389a44` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (unique, 0x10000b7d, 1)` | Conditional branch based on boolean condition |
| 865 | `0x389a44` | **MULTIEQUAL** | `(unique, 0x10000b71, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x389a44` | **MULTIEQUAL** | `(unique, 0x10000b75, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x389a44` | **MULTIEQUAL** | `(unique, 0x10000b7e, 8)` | `(unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x389a48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b7e, 8)` | Load value from memory address |
| 869 | `0x389a4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000b71, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 870 | `0x389a50` | **INT_RIGHT** | `(unique, 0x10000586, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 871 | `0x389a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001772, 8), (unique, 0x10000586, 1)` | Store value to memory address |
| 872 | `0x389a54` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(unique, 0x10000b75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x389a54` | **CAST** | `(unique, 0x10001772, 8)` | `(unique, 0x10000969, 8)` | Type cast without changing bit representation |
| 874 | `0x389a58` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 875 | `0x389a5c` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 876 | `0x389a60` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000b7e, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 877 | `0x389a64` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000b71, 4), (const, 0x2, 4)` | Integer subtraction |
| 878 | `0x389a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 879 | `0x389a68` | **PTRSUB** | `(unique, 0x10000c82, 8)` | `(unique, 0x10000b75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x389a68` | **INT_ADD** | `(unique, 0x10001782, 8)` | `(unique, 0x1000177a, 8), (const, 0x1, 8)` | Integer addition |
| 881 | `0x389a68` | **CAST** | `(unique, 0x1000177a, 8)` | `(unique, 0x10000c82, 8)` | Type cast without changing bit representation |
| 882 | `0x389a68` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001782, 8)` | Type cast without changing bit representation |
| 883 | `0x389a6c` | **PTRSUB** | `(unique, 0x10000c92, 8)` | `(unique, 0x10000b75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x389a6c` | **INT_ADD** | `(unique, 0x10001792, 8)` | `(unique, 0x1000178a, 8), (const, 0x2, 8)` | Integer addition |
| 885 | `0x389a6c` | **CAST** | `(unique, 0x1000178a, 8)` | `(unique, 0x10000c92, 8)` | Type cast without changing bit representation |
| 886 | `0x389a6c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001792, 8)` | Type cast without changing bit representation |
| 887 | `0x389a78` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100017be, 4)` | Sign-extend integer to a larger bit-width |
| 888 | `0x389a78` | **CAST** | `(unique, 0x100017be, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 889 | `0x389a84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4010, 8), (reg...` | Direct function call |
| 890 | `0x389a84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 891 | `0x389a84` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 892 | `0x389a88` | **INT_NOTEQUAL** | `(unique, 0x10000b92, 1)` | `(unique, 0x10000b86, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 893 | `0x389a88` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (unique, 0x10000b92, 1)` | Conditional branch based on boolean condition |
| 894 | `0x389a88` | **MULTIEQUAL** | `(unique, 0x10000b86, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x389a88` | **MULTIEQUAL** | `(unique, 0x10000b8a, 8)` | `(unique, 0x10001752, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x389a88` | **MULTIEQUAL** | `(unique, 0x10000b93, 8)` | `(unique, 0x1000175a, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x389a8c` | **PTRADD** | `(register, 0x4010, 8)` | `(unique, 0x10000b93, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 898 | `0x389a8c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b93, 8)` | Load value from memory address |
| 899 | `0x389a8c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 900 | `0x389a90` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000b86, 4), (const, 0x1, 4)` | Integer subtraction |
| 901 | `0x389a94` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001492, 8)` | Load value from memory address |
| 902 | `0x389a94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 903 | `0x389a94` | **PTRSUB** | `(unique, 0x10001442, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x389a94` | **PTRSUB** | `(unique, 0x10001492, 8)` | `(unique, 0x10001442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x389a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012d2, 8), (unique, 0x100017c2, 4)` | Store value to memory address |
| 906 | `0x389a98` | **PTRSUB** | `(unique, 0x100012d2, 8)` | `(unique, 0x10000b8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x389a98` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000b8a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x389a98` | **CAST** | `(unique, 0x100017c2, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 909 | `0x389a9c` | **COPY** | `(unique, 0x10001752, 8)` | `(unique, 0x100017c6, 8)` | Direct copy/assignment of a value |
| 910 | `0x389a9c` | **COPY** | `(unique, 0x1000175a, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 911 | `0x389a9c` | **CAST** | `(unique, 0x100017c6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 912 | `0x389aa4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 913 | `0x389aa4` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 914 | `0x389aa8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 915 | `0x389aa8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 916 | `0x389aac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 917 | `0x389ab4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x7, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 918 | `0x389ab4` | **CBRANCH** | `` | `(ram, 0x389ae8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 919 | `0x389ab4` | **COPY** | `(unique, 0x1000171a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 920 | `0x389ab8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 921 | `0x389ab8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 922 | `0x389abc` | **INT_SUB** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Integer subtraction |
| 923 | `0x389ac0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 924 | `0x389ac0` | **CBRANCH** | `` | `(ram, 0x389ae8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 925 | `0x389ac4` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Integer multiplication |
| 926 | `0x389ac8` | **PTRADD** | `(unique, 0x10001a6e, 8)` | `(register, 0x4010, 8), (unique, 0x10000989, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 927 | `0x389ac8` | **INT_ADD** | `(unique, 0x10000989, 8)` | `(unique, 0xb900, 8), (const, 0x2, 8)` | Integer addition |
| 928 | `0x389ac8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001a6e, 8)` | Type cast without changing bit representation |
| 929 | `0x389acc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than-or-equal (<=) |
| 930 | `0x389ad0` | **CBRANCH** | `` | `(ram, 0x389cc4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 931 | `0x389ad4` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 932 | `0x389ad4` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xb900, 8)` | Integer addition |
| 933 | `0x389adc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (unique, 0x10000991, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 934 | `0x389adc` | **INT_ADD** | `(unique, 0x10000991, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer addition |
| 935 | `0x389ae4` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (register, 0x4010, 8)` | Unsigned integer less-than-or-equal (<=) |
| 936 | `0x389ae4` | **CBRANCH** | `` | `(ram, 0x389cc4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 937 | `0x389af4` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x10001cfe, 8)` | Load value from memory address |
| 938 | `0x389af4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000170a, 8), (unique, 0x10001712, 8), (unique, 0x1000171a...` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x389af4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10001742, 8), (unique, 0x1000174a, 8), (register, 0x4010, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x389af4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (unique, 0x79a00, 4), (unique, 0x48f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x389af4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x3104, 8), (unique, 0x24100, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x389af4` | **INT_ADD** | `(unique, 0x10001cf6, 8)` | `(unique, 0x10001cee, 8), (const, 0x2, 8)` | Integer addition |
| 943 | `0x389af4` | **CAST** | `(unique, 0x10001cee, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 944 | `0x389af4` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10001cf6, 8)` | Type cast without changing bit representation |
| 945 | `0x389af4` | **CAST** | `(unique, 0x10001cfe, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 946 | `0x389af8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 947 | `0x389afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 948 | `0x389afc` | **PTRSUB** | `(unique, 0x10000ca2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x389afc` | **INT_ADD** | `(unique, 0x10001d0e, 8)` | `(unique, 0x10001d06, 8), (const, 0x3, 8)` | Integer addition |
| 950 | `0x389afc` | **CAST** | `(unique, 0x10001d06, 8)` | `(unique, 0x10000ca2, 8)` | Type cast without changing bit representation |
| 951 | `0x389afc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001d0e, 8)` | Type cast without changing bit representation |
| 952 | `0x389b04` | **INT_RIGHT** | `(unique, 0x10000589, 2)` | `(unique, 0x4a700, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 953 | `0x389b08` | **INT_LEFT** | `(unique, 0x74700, 1)` | `(unique, 0x100006bf, 1), (const, 0x3, 4)` | Left bit shift |
| 954 | `0x389b0c` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x1000058b, 1), (const, 0xf8, 1)` | Bitwise AND |
| 955 | `0x389b0c` | **SUBPIECE** | `(unique, 0x1000058b, 1)` | `(unique, 0x1000149a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 956 | `0x389b0c` | **INT_RIGHT** | `(unique, 0x1000149a, 2)` | `(unique, 0x4a700, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 957 | `0x389b10` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x100006c2, 1), (const, 0xfc, 1)` | Bitwise AND |
| 958 | `0x389b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 959 | `0x389b14` | **SUBPIECE** | `(unique, 0x100006bf, 1)` | `(unique, 0x4a700, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 960 | `0x389b14` | **PTRSUB** | `(unique, 0x10000cb2, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x389b14` | **INT_ADD** | `(unique, 0x10001d1e, 8)` | `(unique, 0x10001d16, 8), (const, 0x2, 8)` | Integer addition |
| 962 | `0x389b14` | **CAST** | `(unique, 0x10001d16, 8)` | `(unique, 0x10000cb2, 8)` | Type cast without changing bit representation |
| 963 | `0x389b14` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001d1e, 8)` | Type cast without changing bit representation |
| 964 | `0x389b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d26, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 965 | `0x389b18` | **PTRSUB** | `(unique, 0x100009b1, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x389b18` | **CAST** | `(unique, 0x10001d26, 8)` | `(unique, 0x100009b1, 8)` | Type cast without changing bit representation |
| 967 | `0x389b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 968 | `0x389b1c` | **SUBPIECE** | `(unique, 0x100006c2, 1)` | `(unique, 0x10000589, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 969 | `0x389b1c` | **PTRSUB** | `(unique, 0x10000cca, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x389b1c` | **INT_ADD** | `(unique, 0x10001d36, 8)` | `(unique, 0x10001d2e, 8), (const, 0x1, 8)` | Integer addition |
| 971 | `0x389b1c` | **CAST** | `(unique, 0x10001d2e, 8)` | `(unique, 0x10000cca, 8)` | Type cast without changing bit representation |
| 972 | `0x389b1c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001d36, 8)` | Type cast without changing bit representation |
| 973 | `0x389b20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x389b24` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 975 | `0x389b24` | **CBRANCH** | `` | `(ram, 0x389af4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 976 | `0x389b24` | **COPY** | `(unique, 0x1000170a, 8)` | `(unique, 0x10001d3e, 8)` | Direct copy/assignment of a value |
| 977 | `0x389b24` | **COPY** | `(unique, 0x10001742, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 978 | `0x389b24` | **CAST** | `(unique, 0x10001d3e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 979 | `0x389b2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 980 | `0x389b2c` | **CBRANCH** | `` | `(ram, 0x389be4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 981 | `0x389b30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 982 | `0x389b30` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 983 | `0x389b34` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 984 | `0x389b34` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 985 | `0x389b38` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 986 | `0x389b40` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x1f, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 987 | `0x389b40` | **CBRANCH** | `` | `(ram, 0x389b78, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 988 | `0x389b44` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 989 | `0x389b44` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 990 | `0x389b48` | **INT_SUB** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Integer subtraction |
| 991 | `0x389b4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 992 | `0x389b4c` | **CBRANCH** | `` | `(ram, 0x389b78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 993 | `0x389b50` | **INT_MULT** | `(unique, 0x1000058c, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer multiplication |
| 994 | `0x389b58` | **PTRADD** | `(unique, 0x10001d6e, 8)` | `(register, 0x4010, 8), (unique, 0x100009c9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 995 | `0x389b58` | **INT_ADD** | `(unique, 0x100009c9, 8)` | `(unique, 0x1000058c, 8), (const, 0x3, 8)` | Integer addition |
| 996 | `0x389b58` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001d6e, 8)` | Type cast without changing bit representation |
| 997 | `0x389b5c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than-or-equal (<=) |
| 998 | `0x389b60` | **CBRANCH** | `` | `(ram, 0x389d24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 999 | `0x389b64` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 1000 | `0x389b64` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xb900, 8)` | Integer addition |
| 1001 | `0x389b6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (unique, 0x100009d1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1002 | `0x389b6c` | **INT_ADD** | `(unique, 0x100009d1, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer addition |
| 1003 | `0x389b74` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (register, 0x4010, 8)` | Unsigned integer less-than-or-equal (<=) |
| 1004 | `0x389b74` | **CBRANCH** | `` | `(ram, 0x389d24, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1005 | `0x389b80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1006 | `0x389b80` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x389b80` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100016d2, 8), (unique, 0x100016da, 8), (register, 0x4010, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x389b80` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (unique, 0x79a00, 4), (unique, 0x48f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x389b84` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 1010 | `0x389b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d86, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1011 | `0x389b88` | **PTRSUB** | `(unique, 0x10000cda, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x389b88` | **CAST** | `(unique, 0x10001d86, 8)` | `(unique, 0x10000cda, 8)` | Type cast without changing bit representation |
| 1013 | `0x389b8c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1014 | `0x389b8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1015 | `0x389b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1016 | `0x389b90` | **PTRSUB** | `(unique, 0x10000ce2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x389b90` | **INT_ADD** | `(unique, 0x10001d96, 8)` | `(unique, 0x10001d8e, 8), (const, 0x1, 8)` | Integer addition |
| 1018 | `0x389b90` | **CAST** | `(unique, 0x10001d8e, 8)` | `(unique, 0x10000ce2, 8)` | Type cast without changing bit representation |
| 1019 | `0x389b90` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001d96, 8)` | Type cast without changing bit representation |
| 1020 | `0x389b94` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1021 | `0x389b94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1022 | `0x389b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 1023 | `0x389b98` | **PTRSUB** | `(unique, 0x10000cf2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x389b98` | **INT_ADD** | `(unique, 0x10001da6, 8)` | `(unique, 0x10001d9e, 8), (const, 0x3, 8)` | Integer addition |
| 1025 | `0x389b98` | **CAST** | `(unique, 0x10001d9e, 8)` | `(unique, 0x10000cf2, 8)` | Type cast without changing bit representation |
| 1026 | `0x389b98` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001da6, 8)` | Type cast without changing bit representation |
| 1027 | `0x389b9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1028 | `0x389ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1029 | `0x389ba0` | **PTRSUB** | `(unique, 0x10000d02, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x389ba0` | **INT_ADD** | `(unique, 0x10001db6, 8)` | `(unique, 0x10001dae, 8), (const, 0x2, 8)` | Integer addition |
| 1031 | `0x389ba0` | **CAST** | `(unique, 0x10001dae, 8)` | `(unique, 0x10000d02, 8)` | Type cast without changing bit representation |
| 1032 | `0x389ba0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001db6, 8)` | Type cast without changing bit representation |
| 1033 | `0x389ba4` | **PTRSUB** | `(unique, 0x10001dbe, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x389ba4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001dbe, 8)` | Type cast without changing bit representation |
| 1035 | `0x389ba8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1036 | `0x389ba8` | **CBRANCH** | `` | `(ram, 0x389b80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1037 | `0x389ba8` | **COPY** | `(unique, 0x100016d2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1038 | `0x389bc4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1039 | `0x389bc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000008, 4)` | Direct function call |
| 1040 | `0x389bc8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x389bd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x389bd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 1043 | `0x389bd4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x389bd4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x389be0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1046 | `0x389be0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1047 | `0x389be0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x389be4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1049 | `0x389be4` | **CBRANCH** | `` | `(ram, 0x389be0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1050 | `0x389be8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 1051 | `0x389be8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1052 | `0x389bec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1053 | `0x389bf4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x1f, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 1054 | `0x389bf4` | **CBRANCH** | `` | `(ram, 0x389c2c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1055 | `0x389bf8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1056 | `0x389bf8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1057 | `0x389bfc` | **INT_SUB** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | Integer subtraction |
| 1058 | `0x389c00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1059 | `0x389c00` | **CBRANCH** | `` | `(ram, 0x389c2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1060 | `0x389c04` | **INT_MULT** | `(unique, 0x10000594, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer multiplication |
| 1061 | `0x389c0c` | **PTRADD** | `(unique, 0x10001d46, 8)` | `(register, 0x4010, 8), (unique, 0x10000a01, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1062 | `0x389c0c` | **INT_ADD** | `(unique, 0x10000a01, 8)` | `(unique, 0x10000594, 8), (const, 0x3, 8)` | Integer addition |
| 1063 | `0x389c0c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001d46, 8)` | Type cast without changing bit representation |
| 1064 | `0x389c10` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than-or-equal (<=) |
| 1065 | `0x389c14` | **CBRANCH** | `` | `(ram, 0x389d74, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1066 | `0x389c18` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 1067 | `0x389c18` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0xb900, 8)` | Integer addition |
| 1068 | `0x389c20` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (unique, 0x10000a09, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1069 | `0x389c20` | **INT_ADD** | `(unique, 0x10000a09, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Integer addition |
| 1070 | `0x389c28` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (register, 0x4010, 8)` | Unsigned integer less-than-or-equal (<=) |
| 1071 | `0x389c28` | **CBRANCH** | `` | `(ram, 0x389d74, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1072 | `0x389c30` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x389c30` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100016ca, 8), (register, 0x4010, 8), (register, 0x4010, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x389c30` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x389c30` | **PTRSUB** | `(unique, 0x10000d1a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x389c30` | **INT_ADD** | `(unique, 0x10001d66, 8)` | `(unique, 0x10001d5e, 8), (const, 0x3, 8)` | Integer addition |
| 1077 | `0x389c30` | **CAST** | `(unique, 0x10001d5e, 8)` | `(unique, 0x10000d1a, 8)` | Type cast without changing bit representation |
| 1078 | `0x389c30` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001d66, 8)` | Type cast without changing bit representation |
| 1079 | `0x389c38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1080 | `0x389c38` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x389c38` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x389c38` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x389c3c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 1084 | `0x389c40` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1085 | `0x389c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1086 | `0x389c44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1087 | `0x389c44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1088 | `0x389c48` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1089 | `0x389c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1090 | `0x389c4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1091 | `0x389c4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1092 | `0x389c50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0xff, 1)` | Store value to memory address |
| 1093 | `0x389c54` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1094 | `0x389c58` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1095 | `0x389c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1096 | `0x389c5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1097 | `0x389c60` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1098 | `0x389c60` | **CBRANCH** | `` | `(ram, 0x389c38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1099 | `0x389c68` | **INT_ADD** | `(unique, 0x100017de, 8)` | `(unique, 0x100017d6, 8), (unique, 0x1000124a, 8)` | Integer addition |
| 1100 | `0x389c68` | **INT_MULT** | `(unique, 0x1000124a, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Integer multiplication |
| 1101 | `0x389c68` | **CAST** | `(unique, 0x100017d6, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1102 | `0x389c68` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100017de, 8)` | Type cast without changing bit representation |
| 1103 | `0x389c6c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4068, 4)` | Integer subtraction |
| 1104 | `0x389c6c` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1105 | `0x389c70` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Integer multiplication |
| 1106 | `0x389c70` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1107 | `0x389c78` | **COPY** | `(unique, 0x100016aa, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 1108 | `0x389c7c` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1109 | `0x389c7c` | **LOAD** | `(register, 0x50a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100017e6, 8)` | Load value from memory address |
| 1110 | `0x389c7c` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100017ee, 8)` | Load value from memory address |
| 1111 | `0x389c7c` | **PTRADD** | `(unique, 0x1000001b, 8)` | `(register, 0x4010, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1112 | `0x389c7c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x389c7c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x100016aa, 8), (unique, 0x100016b2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x389c7c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x389c7c` | **CAST** | `(unique, 0x100017e6, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 1116 | `0x389c7c` | **CAST** | `(unique, 0x100017ee, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 1117 | `0x389c80` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 1118 | `0x389c84` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x1000149c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1119 | `0x389c84` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x100014a4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1120 | `0x389c84` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x100014ac, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1121 | `0x389c84` | **SUBPIECE** | `(unique, 0x1000045f, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1122 | `0x389c84` | **INT_AND** | `(unique, 0x10000467, 6)` | `(unique, 0x1000059c, 6), (const, 0xffff0000ffff, 6)` | Bitwise AND |
| 1123 | `0x389c84` | **PIECE** | `(unique, 0x1000059c, 6)` | `(register, 0x4802, 2), (unique, 0x1000045f, 4)` | Concatenate two values into a larger one |
| 1124 | `0x389c84` | **INT_RIGHT** | `(unique, 0x1000149c, 8)` | `(unique, 0x100017f6, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1125 | `0x389c84` | **INT_RIGHT** | `(unique, 0x100014a4, 8)` | `(unique, 0x100017fe, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1126 | `0x389c84` | **INT_RIGHT** | `(unique, 0x100014ac, 8)` | `(unique, 0x10001806, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1127 | `0x389c84` | **CAST** | `(unique, 0x100017f6, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 1128 | `0x389c84` | **CAST** | `(unique, 0x100017fe, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 1129 | `0x389c84` | **CAST** | `(unique, 0x10001806, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 1130 | `0x389c88` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x100014b4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1131 | `0x389c88` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x100014bc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1132 | `0x389c88` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x100014c4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1133 | `0x389c88` | **SUBPIECE** | `(unique, 0x10000473, 4)` | `(register, 0x50a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1134 | `0x389c88` | **INT_AND** | `(unique, 0x1000047b, 6)` | `(unique, 0x100005a2, 6), (const, 0xffff0000ffff, 6)` | Bitwise AND |
| 1135 | `0x389c88` | **PIECE** | `(unique, 0x100005a2, 6)` | `(register, 0x4802, 2), (unique, 0x10000473, 4)` | Concatenate two values into a larger one |
| 1136 | `0x389c88` | **INT_RIGHT** | `(unique, 0x100014b4, 8)` | `(unique, 0x1000180e, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1137 | `0x389c88` | **INT_RIGHT** | `(unique, 0x100014bc, 8)` | `(unique, 0x10001816, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1138 | `0x389c88` | **INT_RIGHT** | `(unique, 0x100014c4, 8)` | `(unique, 0x1000181e, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1139 | `0x389c88` | **CAST** | `(unique, 0x1000180e, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 1140 | `0x389c88` | **CAST** | `(unique, 0x10001816, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 1141 | `0x389c88` | **CAST** | `(unique, 0x1000181e, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 1142 | `0x389c8c` | **SUBPIECE** | `(register, 0x5202, 1)` | `(unique, 0x100005ae, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1143 | `0x389c8c` | **SUBPIECE** | `(register, 0x5204, 1)` | `(unique, 0x100005b0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1144 | `0x389c8c` | **SUBPIECE** | `(register, 0x5206, 1)` | `(unique, 0x100005b2, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1145 | `0x389c8c` | **INT_RIGHT** | `(unique, 0x100005a8, 6)` | `(unique, 0x10000467, 6), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 1146 | `0x389c8c` | **INT_RIGHT** | `(unique, 0x100005ae, 2)` | `(register, 0x4802, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 1147 | `0x389c8c` | **INT_RIGHT** | `(unique, 0x100005b0, 2)` | `(register, 0x4804, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 1148 | `0x389c8c` | **INT_RIGHT** | `(unique, 0x100005b2, 2)` | `(register, 0x4806, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 1149 | `0x389c8c` | **SUBPIECE** | `(unique, 0x100005b8, 1)` | `(unique, 0x100005a8, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1150 | `0x389c90` | **INT_RIGHT** | `(unique, 0x1000049b, 2)` | `(register, 0x4802, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1151 | `0x389c90` | **INT_RIGHT** | `(unique, 0x1000049d, 2)` | `(register, 0x4804, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1152 | `0x389c90` | **INT_RIGHT** | `(unique, 0x1000049f, 2)` | `(register, 0x4806, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1153 | `0x389c90` | **INT_RIGHT** | `(unique, 0x100005ba, 6)` | `(unique, 0x10000467, 6), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1154 | `0x389c94` | **INT_RIGHT** | `(unique, 0x100005c4, 6)` | `(unique, 0x1000047b, 6), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 1155 | `0x389c94` | **INT_RIGHT** | `(unique, 0x100005ca, 2)` | `(register, 0x4802, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 1156 | `0x389c94` | **INT_RIGHT** | `(unique, 0x100005cc, 2)` | `(register, 0x4804, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 1157 | `0x389c94` | **INT_RIGHT** | `(unique, 0x100005ce, 2)` | `(register, 0x4806, 2), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 1158 | `0x389c98` | **INT_RIGHT** | `(unique, 0x100004c5, 2)` | `(register, 0x4802, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1159 | `0x389c98` | **INT_RIGHT** | `(unique, 0x100004c7, 2)` | `(register, 0x4804, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1160 | `0x389c98` | **INT_RIGHT** | `(unique, 0x100004c9, 2)` | `(register, 0x4806, 2), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1161 | `0x389c98` | **INT_RIGHT** | `(unique, 0x100005d4, 6)` | `(unique, 0x1000047b, 6), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1162 | `0x389c9c` | **SUBPIECE** | `(register, 0x520a, 1)` | `(unique, 0x100005ca, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1163 | `0x389c9c` | **SUBPIECE** | `(register, 0x520c, 1)` | `(unique, 0x100005cc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1164 | `0x389c9c` | **SUBPIECE** | `(register, 0x520e, 1)` | `(unique, 0x100005ce, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1165 | `0x389c9c` | **PIECE** | `(unique, 0x100006c4, 2)` | `(register, 0x5202, 1), (unique, 0x100005b8, 1)` | Concatenate two values into a larger one |
| 1166 | `0x389c9c` | **PIECE** | `(unique, 0x100006c6, 3)` | `(register, 0x5204, 1), (unique, 0x100006c4, 2)` | Concatenate two values into a larger one |
| 1167 | `0x389c9c` | **PIECE** | `(unique, 0x100006c9, 4)` | `(register, 0x5206, 1), (unique, 0x100006c6, 3)` | Concatenate two values into a larger one |
| 1168 | `0x389c9c` | **SUBPIECE** | `(unique, 0x1000074b, 1)` | `(unique, 0x100005c4, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1169 | `0x389c9c` | **PIECE** | `(unique, 0x10000793, 5)` | `(unique, 0x1000074b, 1), (unique, 0x100006c9, 4)` | Concatenate two values into a larger one |
| 1170 | `0x389c9c` | **PIECE** | `(unique, 0x10000798, 6)` | `(register, 0x520a, 1), (unique, 0x10000793, 5)` | Concatenate two values into a larger one |
| 1171 | `0x389c9c` | **PIECE** | `(unique, 0x1000079e, 7)` | `(register, 0x520c, 1), (unique, 0x10000798, 6)` | Concatenate two values into a larger one |
| 1172 | `0x389c9c` | **PIECE** | `(unique, 0x100007a5, 8)` | `(register, 0x520e, 1), (unique, 0x1000079e, 7)` | Concatenate two values into a larger one |
| 1173 | `0x389ca0` | **SUBPIECE** | `(register, 0x50e2, 1)` | `(unique, 0x1000049b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1174 | `0x389ca0` | **SUBPIECE** | `(register, 0x50e4, 1)` | `(unique, 0x1000049d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1175 | `0x389ca0` | **SUBPIECE** | `(register, 0x50e6, 1)` | `(unique, 0x1000049f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1176 | `0x389ca0` | **SUBPIECE** | `(register, 0x50ea, 1)` | `(unique, 0x100004c5, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1177 | `0x389ca0` | **SUBPIECE** | `(register, 0x50ec, 1)` | `(unique, 0x100004c7, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1178 | `0x389ca0` | **SUBPIECE** | `(register, 0x50ee, 1)` | `(unique, 0x100004c9, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1179 | `0x389ca0` | **SUBPIECE** | `(unique, 0x1000074d, 1)` | `(unique, 0x100005d4, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1180 | `0x389ca0` | **SUBPIECE** | `(unique, 0x1000074f, 1)` | `(unique, 0x100005ba, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1181 | `0x389ca0` | **PIECE** | `(unique, 0x100007ad, 2)` | `(register, 0x50e2, 1), (unique, 0x1000074f, 1)` | Concatenate two values into a larger one |
| 1182 | `0x389ca0` | **PIECE** | `(unique, 0x100007af, 3)` | `(register, 0x50e4, 1), (unique, 0x100007ad, 2)` | Concatenate two values into a larger one |
| 1183 | `0x389ca0` | **PIECE** | `(unique, 0x100007b2, 4)` | `(register, 0x50e6, 1), (unique, 0x100007af, 3)` | Concatenate two values into a larger one |
| 1184 | `0x389ca0` | **PIECE** | `(unique, 0x100007d0, 5)` | `(unique, 0x1000074d, 1), (unique, 0x100007b2, 4)` | Concatenate two values into a larger one |
| 1185 | `0x389ca0` | **PIECE** | `(unique, 0x100007d5, 6)` | `(register, 0x50ea, 1), (unique, 0x100007d0, 5)` | Concatenate two values into a larger one |
| 1186 | `0x389ca0` | **PIECE** | `(unique, 0x100007db, 7)` | `(register, 0x50ec, 1), (unique, 0x100007d5, 6)` | Concatenate two values into a larger one |
| 1187 | `0x389ca0` | **PIECE** | `(unique, 0x100007e2, 8)` | `(register, 0x50ee, 1), (unique, 0x100007db, 7)` | Concatenate two values into a larger one |
| 1188 | `0x389ca4` | **INT_AND** | `(register, 0x5020, 8)` | `(unique, 0x100007a5, 8), (const, 0xf8f8f8f8f8f8f8f8, 8)` | Bitwise AND |
| 1189 | `0x389ca8` | **SUBPIECE** | `(register, 0x50a2, 1)` | `(unique, 0x100014cc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1190 | `0x389ca8` | **SUBPIECE** | `(register, 0x50a4, 1)` | `(unique, 0x100014d4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1191 | `0x389ca8` | **SUBPIECE** | `(register, 0x50a6, 1)` | `(unique, 0x100014dc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1192 | `0x389ca8` | **SUBPIECE** | `(register, 0x50a8, 1)` | `(register, 0x50a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1193 | `0x389ca8` | **SUBPIECE** | `(register, 0x50aa, 1)` | `(unique, 0x100014e4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1194 | `0x389ca8` | **SUBPIECE** | `(register, 0x50ac, 1)` | `(unique, 0x100014ec, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1195 | `0x389ca8` | **SUBPIECE** | `(register, 0x50ae, 1)` | `(unique, 0x100014f4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1196 | `0x389ca8` | **SUBPIECE** | `(unique, 0x100004e5, 1)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1197 | `0x389ca8` | **INT_RIGHT** | `(unique, 0x100014cc, 8)` | `(unique, 0x10001826, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1198 | `0x389ca8` | **INT_RIGHT** | `(unique, 0x100014d4, 8)` | `(unique, 0x1000182e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1199 | `0x389ca8` | **INT_RIGHT** | `(unique, 0x100014dc, 8)` | `(unique, 0x10001836, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1200 | `0x389ca8` | **INT_RIGHT** | `(unique, 0x100014e4, 8)` | `(unique, 0x1000183e, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1201 | `0x389ca8` | **INT_RIGHT** | `(unique, 0x100014ec, 8)` | `(unique, 0x10001846, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1202 | `0x389ca8` | **INT_RIGHT** | `(unique, 0x100014f4, 8)` | `(unique, 0x1000184e, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1203 | `0x389ca8` | **CAST** | `(unique, 0x10001826, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 1204 | `0x389ca8` | **CAST** | `(unique, 0x1000182e, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 1205 | `0x389ca8` | **CAST** | `(unique, 0x10001836, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 1206 | `0x389ca8` | **CAST** | `(unique, 0x1000183e, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 1207 | `0x389ca8` | **CAST** | `(unique, 0x10001846, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 1208 | `0x389ca8` | **CAST** | `(unique, 0x1000184e, 8)` | `(register, 0x50a8, 8)` | Type cast without changing bit representation |
| 1209 | `0x389cac` | **INT_AND** | `(register, 0x5040, 8)` | `(unique, 0x100007e2, 8), (const, 0xf8f8f8f8f8f8f8f8, 8)` | Bitwise AND |
| 1210 | `0x389cb0` | **INT_LEFT** | `(register, 0x5060, 1)` | `(unique, 0x100004e5, 1), (const, 0x3, 1)` | Left bit shift |
| 1211 | `0x389cb0` | **INT_LEFT** | `(register, 0x5061, 1)` | `(register, 0x50a2, 1), (const, 0x3, 1)` | Left bit shift |
| 1212 | `0x389cb0` | **INT_LEFT** | `(register, 0x5062, 1)` | `(register, 0x50a4, 1), (const, 0x3, 1)` | Left bit shift |
| 1213 | `0x389cb0` | **INT_LEFT** | `(register, 0x5063, 1)` | `(register, 0x50a6, 1), (const, 0x3, 1)` | Left bit shift |
| 1214 | `0x389cb0` | **INT_LEFT** | `(register, 0x5064, 1)` | `(register, 0x50a8, 1), (const, 0x3, 1)` | Left bit shift |
| 1215 | `0x389cb0` | **INT_LEFT** | `(register, 0x5065, 1)` | `(register, 0x50aa, 1), (const, 0x3, 1)` | Left bit shift |
| 1216 | `0x389cb0` | **INT_LEFT** | `(register, 0x5066, 1)` | `(register, 0x50ac, 1), (const, 0x3, 1)` | Left bit shift |
| 1217 | `0x389cb0` | **INT_LEFT** | `(register, 0x5067, 1)` | `(register, 0x50ae, 1), (const, 0x3, 1)` | Left bit shift |
| 1218 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001856, 8), (register, 0x5020, 1)` | Store value to memory address |
| 1219 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5040, 1)` | Store value to memory address |
| 1220 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5060, 1)` | Store value to memory address |
| 1221 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1222 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000188e, 8), (register, 0x5021, 1)` | Store value to memory address |
| 1223 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1)` | Store value to memory address |
| 1224 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5061, 1)` | Store value to memory address |
| 1225 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1226 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018c6, 8), (register, 0x5022, 1)` | Store value to memory address |
| 1227 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1)` | Store value to memory address |
| 1228 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5062, 1)` | Store value to memory address |
| 1229 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1230 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018fe, 8), (register, 0x5023, 1)` | Store value to memory address |
| 1231 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1)` | Store value to memory address |
| 1232 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5063, 1)` | Store value to memory address |
| 1233 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1234 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001936, 8), (register, 0x5024, 1)` | Store value to memory address |
| 1235 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1)` | Store value to memory address |
| 1236 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5064, 1)` | Store value to memory address |
| 1237 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1238 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000196e, 8), (register, 0x5025, 1)` | Store value to memory address |
| 1239 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1)` | Store value to memory address |
| 1240 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5065, 1)` | Store value to memory address |
| 1241 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1242 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019a6, 8), (register, 0x5026, 1)` | Store value to memory address |
| 1243 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1)` | Store value to memory address |
| 1244 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5066, 1)` | Store value to memory address |
| 1245 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1246 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019de, 8), (register, 0x5027, 1)` | Store value to memory address |
| 1247 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1)` | Store value to memory address |
| 1248 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5067, 1)` | Store value to memory address |
| 1249 | `0x389cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1250 | `0x389cb4` | **SUBPIECE** | `(register, 0x5020, 1)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1251 | `0x389cb4` | **SUBPIECE** | `(register, 0x5021, 1)` | `(unique, 0x100014fc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1252 | `0x389cb4` | **SUBPIECE** | `(register, 0x5022, 1)` | `(unique, 0x10001504, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1253 | `0x389cb4` | **SUBPIECE** | `(register, 0x5023, 1)` | `(unique, 0x1000150c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1254 | `0x389cb4` | **SUBPIECE** | `(register, 0x5024, 1)` | `(unique, 0x10001514, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1255 | `0x389cb4` | **SUBPIECE** | `(register, 0x5025, 1)` | `(unique, 0x1000151c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1256 | `0x389cb4` | **SUBPIECE** | `(register, 0x5026, 1)` | `(unique, 0x10001524, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1257 | `0x389cb4` | **SUBPIECE** | `(register, 0x5027, 1)` | `(unique, 0x1000152c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1258 | `0x389cb4` | **SUBPIECE** | `(register, 0x5040, 1)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1259 | `0x389cb4` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x10001534, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1260 | `0x389cb4` | **SUBPIECE** | `(register, 0x5042, 1)` | `(unique, 0x1000153c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1261 | `0x389cb4` | **SUBPIECE** | `(register, 0x5043, 1)` | `(unique, 0x10001544, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1262 | `0x389cb4` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x1000154c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1263 | `0x389cb4` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x10001554, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1264 | `0x389cb4` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x1000155c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1265 | `0x389cb4` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x10001564, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1266 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000a19, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000a51, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000a71, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000a91, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000d32, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x389cb4` | **INT_ADD** | `(unique, 0x1000189e, 8)` | `(unique, 0x10001896, 8), (const, 0x1, 8)` | Integer addition |
| 1272 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000d42, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x389cb4` | **INT_ADD** | `(unique, 0x100018ae, 8)` | `(unique, 0x100018a6, 8), (const, 0x2, 8)` | Integer addition |
| 1274 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000d52, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x389cb4` | **INT_ADD** | `(unique, 0x100018be, 8)` | `(unique, 0x100018b6, 8), (const, 0x3, 8)` | Integer addition |
| 1276 | `0x389cb4` | **PTRADD** | `(unique, 0x10000d6a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1277 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000d72, 8)` | `(unique, 0x10000d6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x389cb4` | **PTRADD** | `(unique, 0x10000d82, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1279 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000d8a, 8)` | `(unique, 0x10000d82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x389cb4` | **PTRADD** | `(unique, 0x10000d9a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1281 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000da2, 8)` | `(unique, 0x10000d9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x389cb4` | **PTRADD** | `(unique, 0x10000db2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1283 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000dba, 8)` | `(unique, 0x10000db2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x389cb4` | **INT_ADD** | `(unique, 0x1000190e, 8)` | `(unique, 0x10001906, 8), (const, 0x1, 8)` | Integer addition |
| 1285 | `0x389cb4` | **PTRADD** | `(unique, 0x10000dca, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1286 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000dd2, 8)` | `(unique, 0x10000dca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x389cb4` | **INT_ADD** | `(unique, 0x1000191e, 8)` | `(unique, 0x10001916, 8), (const, 0x2, 8)` | Integer addition |
| 1288 | `0x389cb4` | **PTRADD** | `(unique, 0x10000de2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1289 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000dea, 8)` | `(unique, 0x10000de2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x389cb4` | **INT_ADD** | `(unique, 0x1000192e, 8)` | `(unique, 0x10001926, 8), (const, 0x3, 8)` | Integer addition |
| 1291 | `0x389cb4` | **PTRADD** | `(unique, 0x10000e02, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1292 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000e0a, 8)` | `(unique, 0x10000e02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x389cb4` | **PTRADD** | `(unique, 0x10000e1a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1294 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000e22, 8)` | `(unique, 0x10000e1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x389cb4` | **PTRADD** | `(unique, 0x10000e32, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1296 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000e3a, 8)` | `(unique, 0x10000e32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x389cb4` | **PTRADD** | `(unique, 0x10000e4a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1298 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000e52, 8)` | `(unique, 0x10000e4a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x389cb4` | **INT_ADD** | `(unique, 0x1000197e, 8)` | `(unique, 0x10001976, 8), (const, 0x1, 8)` | Integer addition |
| 1300 | `0x389cb4` | **PTRADD** | `(unique, 0x10000e62, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1301 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000e6a, 8)` | `(unique, 0x10000e62, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x389cb4` | **INT_ADD** | `(unique, 0x1000198e, 8)` | `(unique, 0x10001986, 8), (const, 0x2, 8)` | Integer addition |
| 1303 | `0x389cb4` | **PTRADD** | `(unique, 0x10000e7a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1304 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000e82, 8)` | `(unique, 0x10000e7a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x389cb4` | **INT_ADD** | `(unique, 0x1000199e, 8)` | `(unique, 0x10001996, 8), (const, 0x3, 8)` | Integer addition |
| 1306 | `0x389cb4` | **PTRADD** | `(unique, 0x10000e9a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1307 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000ea2, 8)` | `(unique, 0x10000e9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x389cb4` | **PTRADD** | `(unique, 0x10000eb2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1309 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000eba, 8)` | `(unique, 0x10000eb2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x389cb4` | **PTRADD** | `(unique, 0x10000eca, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1311 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000ed2, 8)` | `(unique, 0x10000eca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x389cb4` | **PTRADD** | `(unique, 0x10000ee2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1313 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000eea, 8)` | `(unique, 0x10000ee2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1314 | `0x389cb4` | **INT_ADD** | `(unique, 0x100019ee, 8)` | `(unique, 0x100019e6, 8), (const, 0x1, 8)` | Integer addition |
| 1315 | `0x389cb4` | **PTRADD** | `(unique, 0x10000efa, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1316 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000f02, 8)` | `(unique, 0x10000efa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x389cb4` | **INT_ADD** | `(unique, 0x100019fe, 8)` | `(unique, 0x100019f6, 8), (const, 0x2, 8)` | Integer addition |
| 1318 | `0x389cb4` | **PTRADD** | `(unique, 0x10000f12, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1319 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000f1a, 8)` | `(unique, 0x10000f12, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x389cb4` | **INT_ADD** | `(unique, 0x10001a0e, 8)` | `(unique, 0x10001a06, 8), (const, 0x3, 8)` | Integer addition |
| 1321 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000f2a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000f3a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1323 | `0x389cb4` | **PTRSUB** | `(unique, 0x10000f4a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x389cb4` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1325 | `0x389cb4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1326 | `0x389cb4` | **PTRADD** | `(unique, 0x10000f6a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1327 | `0x389cb4` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000f6a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x389cb4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1329 | `0x389cb4` | **PTRADD** | `(unique, 0x10000f82, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1330 | `0x389cb4` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000f82, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x389cb4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1332 | `0x389cb4` | **PTRADD** | `(unique, 0x10000f9a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1333 | `0x389cb4` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10000f9a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x389cb4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1335 | `0x389cb4` | **INT_ADD** | `(unique, 0x100018d6, 8)` | `(unique, 0x100018ce, 8), (const, 0x1, 8)` | Integer addition |
| 1336 | `0x389cb4` | **INT_ADD** | `(unique, 0x100018e6, 8)` | `(unique, 0x100018de, 8), (const, 0x2, 8)` | Integer addition |
| 1337 | `0x389cb4` | **INT_ADD** | `(unique, 0x100018f6, 8)` | `(unique, 0x100018ee, 8), (const, 0x3, 8)` | Integer addition |
| 1338 | `0x389cb4` | **INT_ADD** | `(unique, 0x10001946, 8)` | `(unique, 0x1000193e, 8), (const, 0x1, 8)` | Integer addition |
| 1339 | `0x389cb4` | **INT_ADD** | `(unique, 0x10001956, 8)` | `(unique, 0x1000194e, 8), (const, 0x2, 8)` | Integer addition |
| 1340 | `0x389cb4` | **INT_ADD** | `(unique, 0x10001966, 8)` | `(unique, 0x1000195e, 8), (const, 0x3, 8)` | Integer addition |
| 1341 | `0x389cb4` | **INT_ADD** | `(unique, 0x100019b6, 8)` | `(unique, 0x100019ae, 8), (const, 0x1, 8)` | Integer addition |
| 1342 | `0x389cb4` | **INT_ADD** | `(unique, 0x100019c6, 8)` | `(unique, 0x100019be, 8), (const, 0x2, 8)` | Integer addition |
| 1343 | `0x389cb4` | **INT_ADD** | `(unique, 0x100019d6, 8)` | `(unique, 0x100019ce, 8), (const, 0x3, 8)` | Integer addition |
| 1344 | `0x389cb4` | **INT_ADD** | `(unique, 0x10001866, 8)` | `(unique, 0x1000185e, 8), (const, 0x1, 8)` | Integer addition |
| 1345 | `0x389cb4` | **INT_ADD** | `(unique, 0x10001876, 8)` | `(unique, 0x1000186e, 8), (const, 0x2, 8)` | Integer addition |
| 1346 | `0x389cb4` | **INT_ADD** | `(unique, 0x10001886, 8)` | `(unique, 0x1000187e, 8), (const, 0x3, 8)` | Integer addition |
| 1347 | `0x389cb4` | **INT_RIGHT** | `(unique, 0x100014fc, 8)` | `(register, 0x5020, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1348 | `0x389cb4` | **INT_RIGHT** | `(unique, 0x10001504, 8)` | `(register, 0x5020, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1349 | `0x389cb4` | **INT_RIGHT** | `(unique, 0x1000150c, 8)` | `(register, 0x5020, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1350 | `0x389cb4` | **INT_RIGHT** | `(unique, 0x10001514, 8)` | `(register, 0x5020, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1351 | `0x389cb4` | **INT_RIGHT** | `(unique, 0x1000151c, 8)` | `(register, 0x5020, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1352 | `0x389cb4` | **INT_RIGHT** | `(unique, 0x10001524, 8)` | `(register, 0x5020, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1353 | `0x389cb4` | **INT_RIGHT** | `(unique, 0x1000152c, 8)` | `(register, 0x5020, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1354 | `0x389cb4` | **INT_RIGHT** | `(unique, 0x10001534, 8)` | `(register, 0x5040, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1355 | `0x389cb4` | **INT_RIGHT** | `(unique, 0x1000153c, 8)` | `(register, 0x5040, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1356 | `0x389cb4` | **INT_RIGHT** | `(unique, 0x10001544, 8)` | `(register, 0x5040, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1357 | `0x389cb4` | **INT_RIGHT** | `(unique, 0x1000154c, 8)` | `(register, 0x5040, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1358 | `0x389cb4` | **INT_RIGHT** | `(unique, 0x10001554, 8)` | `(register, 0x5040, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1359 | `0x389cb4` | **INT_RIGHT** | `(unique, 0x1000155c, 8)` | `(register, 0x5040, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1360 | `0x389cb4` | **INT_RIGHT** | `(unique, 0x10001564, 8)` | `(register, 0x5040, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1361 | `0x389cb4` | **CAST** | `(unique, 0x10001856, 8)` | `(unique, 0x10000a19, 8)` | Type cast without changing bit representation |
| 1362 | `0x389cb4` | **CAST** | `(unique, 0x1000185e, 8)` | `(unique, 0x10000f2a, 8)` | Type cast without changing bit representation |
| 1363 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001866, 8)` | Type cast without changing bit representation |
| 1364 | `0x389cb4` | **CAST** | `(unique, 0x1000186e, 8)` | `(unique, 0x10000f3a, 8)` | Type cast without changing bit representation |
| 1365 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001876, 8)` | Type cast without changing bit representation |
| 1366 | `0x389cb4` | **CAST** | `(unique, 0x1000187e, 8)` | `(unique, 0x10000f4a, 8)` | Type cast without changing bit representation |
| 1367 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001886, 8)` | Type cast without changing bit representation |
| 1368 | `0x389cb4` | **CAST** | `(unique, 0x1000188e, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 1369 | `0x389cb4` | **CAST** | `(unique, 0x10001896, 8)` | `(unique, 0x10000d32, 8)` | Type cast without changing bit representation |
| 1370 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000189e, 8)` | Type cast without changing bit representation |
| 1371 | `0x389cb4` | **CAST** | `(unique, 0x100018a6, 8)` | `(unique, 0x10000d42, 8)` | Type cast without changing bit representation |
| 1372 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100018ae, 8)` | Type cast without changing bit representation |
| 1373 | `0x389cb4` | **CAST** | `(unique, 0x100018b6, 8)` | `(unique, 0x10000d52, 8)` | Type cast without changing bit representation |
| 1374 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100018be, 8)` | Type cast without changing bit representation |
| 1375 | `0x389cb4` | **CAST** | `(unique, 0x100018c6, 8)` | `(unique, 0x10000a51, 8)` | Type cast without changing bit representation |
| 1376 | `0x389cb4` | **CAST** | `(unique, 0x100018ce, 8)` | `(unique, 0x10000d72, 8)` | Type cast without changing bit representation |
| 1377 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100018d6, 8)` | Type cast without changing bit representation |
| 1378 | `0x389cb4` | **CAST** | `(unique, 0x100018de, 8)` | `(unique, 0x10000d8a, 8)` | Type cast without changing bit representation |
| 1379 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100018e6, 8)` | Type cast without changing bit representation |
| 1380 | `0x389cb4` | **CAST** | `(unique, 0x100018ee, 8)` | `(unique, 0x10000da2, 8)` | Type cast without changing bit representation |
| 1381 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100018f6, 8)` | Type cast without changing bit representation |
| 1382 | `0x389cb4` | **CAST** | `(unique, 0x100018fe, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 1383 | `0x389cb4` | **CAST** | `(unique, 0x10001906, 8)` | `(unique, 0x10000dba, 8)` | Type cast without changing bit representation |
| 1384 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000190e, 8)` | Type cast without changing bit representation |
| 1385 | `0x389cb4` | **CAST** | `(unique, 0x10001916, 8)` | `(unique, 0x10000dd2, 8)` | Type cast without changing bit representation |
| 1386 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000191e, 8)` | Type cast without changing bit representation |
| 1387 | `0x389cb4` | **CAST** | `(unique, 0x10001926, 8)` | `(unique, 0x10000dea, 8)` | Type cast without changing bit representation |
| 1388 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000192e, 8)` | Type cast without changing bit representation |
| 1389 | `0x389cb4` | **CAST** | `(unique, 0x10001936, 8)` | `(unique, 0x10000a71, 8)` | Type cast without changing bit representation |
| 1390 | `0x389cb4` | **CAST** | `(unique, 0x1000193e, 8)` | `(unique, 0x10000e0a, 8)` | Type cast without changing bit representation |
| 1391 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001946, 8)` | Type cast without changing bit representation |
| 1392 | `0x389cb4` | **CAST** | `(unique, 0x1000194e, 8)` | `(unique, 0x10000e22, 8)` | Type cast without changing bit representation |
| 1393 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001956, 8)` | Type cast without changing bit representation |
| 1394 | `0x389cb4` | **CAST** | `(unique, 0x1000195e, 8)` | `(unique, 0x10000e3a, 8)` | Type cast without changing bit representation |
| 1395 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001966, 8)` | Type cast without changing bit representation |
| 1396 | `0x389cb4` | **CAST** | `(unique, 0x1000196e, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 1397 | `0x389cb4` | **CAST** | `(unique, 0x10001976, 8)` | `(unique, 0x10000e52, 8)` | Type cast without changing bit representation |
| 1398 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000197e, 8)` | Type cast without changing bit representation |
| 1399 | `0x389cb4` | **CAST** | `(unique, 0x10001986, 8)` | `(unique, 0x10000e6a, 8)` | Type cast without changing bit representation |
| 1400 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000198e, 8)` | Type cast without changing bit representation |
| 1401 | `0x389cb4` | **CAST** | `(unique, 0x10001996, 8)` | `(unique, 0x10000e82, 8)` | Type cast without changing bit representation |
| 1402 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000199e, 8)` | Type cast without changing bit representation |
| 1403 | `0x389cb4` | **CAST** | `(unique, 0x100019a6, 8)` | `(unique, 0x10000a91, 8)` | Type cast without changing bit representation |
| 1404 | `0x389cb4` | **CAST** | `(unique, 0x100019ae, 8)` | `(unique, 0x10000ea2, 8)` | Type cast without changing bit representation |
| 1405 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100019b6, 8)` | Type cast without changing bit representation |
| 1406 | `0x389cb4` | **CAST** | `(unique, 0x100019be, 8)` | `(unique, 0x10000eba, 8)` | Type cast without changing bit representation |
| 1407 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100019c6, 8)` | Type cast without changing bit representation |
| 1408 | `0x389cb4` | **CAST** | `(unique, 0x100019ce, 8)` | `(unique, 0x10000ed2, 8)` | Type cast without changing bit representation |
| 1409 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100019d6, 8)` | Type cast without changing bit representation |
| 1410 | `0x389cb4` | **CAST** | `(unique, 0x100019de, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 1411 | `0x389cb4` | **CAST** | `(unique, 0x100019e6, 8)` | `(unique, 0x10000eea, 8)` | Type cast without changing bit representation |
| 1412 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100019ee, 8)` | Type cast without changing bit representation |
| 1413 | `0x389cb4` | **CAST** | `(unique, 0x100019f6, 8)` | `(unique, 0x10000f02, 8)` | Type cast without changing bit representation |
| 1414 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100019fe, 8)` | Type cast without changing bit representation |
| 1415 | `0x389cb4` | **CAST** | `(unique, 0x10001a06, 8)` | `(unique, 0x10000f1a, 8)` | Type cast without changing bit representation |
| 1416 | `0x389cb4` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001a0e, 8)` | Type cast without changing bit representation |
| 1417 | `0x389cb8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1418 | `0x389cb8` | **CBRANCH** | `` | `(ram, 0x389c7c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1419 | `0x389cb8` | **COPY** | `(unique, 0x100016b2, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 1420 | `0x389cbc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1421 | `0x389cbc` | **CBRANCH** | `` | `(ram, 0x3897f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1422 | `0x389cbc` | **COPY** | `(unique, 0x100016ea, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1423 | `0x389cbc` | **COPY** | `(unique, 0x1000173a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1424 | `0x389cc4` | **INT_ADD** | `(unique, 0x10001a7e, 8)` | `(unique, 0x10001a76, 8), (unique, 0x10001252, 8)` | Integer addition |
| 1425 | `0x389cc4` | **INT_MULT** | `(unique, 0x10001252, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Integer multiplication |
| 1426 | `0x389cc4` | **CAST** | `(unique, 0x10001a76, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1427 | `0x389cc4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001a7e, 8)` | Type cast without changing bit representation |
| 1428 | `0x389cc8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4068, 4)` | Integer subtraction |
| 1429 | `0x389cc8` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1430 | `0x389ccc` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Integer multiplication |
| 1431 | `0x389ccc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1432 | `0x389cd8` | **COPY** | `(unique, 0x100016ba, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 1433 | `0x389cdc` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1434 | `0x389cdc` | **LOAD** | `(register, 0x50c8, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a86, 8)` | Load value from memory address |
| 1435 | `0x389cdc` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a8e, 8)` | Load value from memory address |
| 1436 | `0x389cdc` | **PTRADD** | `(unique, 0x10000023, 8)` | `(register, 0x4010, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1437 | `0x389cdc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x389cdc` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x100016ba, 8), (unique, 0x100016c2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x389cdc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x389cdc` | **CAST** | `(unique, 0x10001a86, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 1441 | `0x389cdc` | **CAST** | `(unique, 0x10001a8e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 1442 | `0x389ce0` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 1443 | `0x389ce4` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x50c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1444 | `0x389ce4` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x1000156c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1445 | `0x389ce4` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x10001574, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1446 | `0x389ce4` | **INT_RIGHT** | `(unique, 0x1000156c, 8)` | `(unique, 0x10001a96, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1447 | `0x389ce4` | **INT_RIGHT** | `(unique, 0x10001574, 8)` | `(unique, 0x10001a9e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1448 | `0x389ce4` | **CAST** | `(unique, 0x10001a96, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 1449 | `0x389ce4` | **CAST** | `(unique, 0x10001a9e, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 1450 | `0x389ce8` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x10001584, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1451 | `0x389ce8` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x1000158c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1452 | `0x389ce8` | **SUBPIECE** | `(unique, 0x100004f9, 4)` | `(register, 0x50c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1453 | `0x389ce8` | **INT_AND** | `(unique, 0x10000501, 6)` | `(unique, 0x10000614, 6), (const, 0xffff0000ffff, 6)` | Bitwise AND |
| 1454 | `0x389ce8` | **PIECE** | `(unique, 0x10000614, 6)` | `(register, 0x4802, 2), (unique, 0x100004f9, 4)` | Concatenate two values into a larger one |
| 1455 | `0x389ce8` | **INT_RIGHT** | `(unique, 0x10001584, 8)` | `(unique, 0x10001aa6, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1456 | `0x389ce8` | **INT_RIGHT** | `(unique, 0x1000158c, 8)` | `(unique, 0x10001aae, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1457 | `0x389ce8` | **CAST** | `(unique, 0x10001aa6, 8)` | `(register, 0x50c8, 8)` | Type cast without changing bit representation |
| 1458 | `0x389ce8` | **CAST** | `(unique, 0x10001aae, 8)` | `(register, 0x50c8, 8)` | Type cast without changing bit representation |
| 1459 | `0x389cec` | **SUBPIECE** | `(register, 0x5220, 1)` | `(unique, 0x1000159c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1460 | `0x389cec` | **SUBPIECE** | `(unique, 0x10000625, 1)` | `(unique, 0x100015a4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1461 | `0x389cec` | **SUBPIECE** | `(unique, 0x10000627, 1)` | `(unique, 0x100015ac, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1462 | `0x389cec` | **SUBPIECE** | `(unique, 0x10000629, 1)` | `(unique, 0x100015b4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1463 | `0x389cec` | **INT_RIGHT** | `(unique, 0x1000159c, 8)` | `(unique, 0x10001ab6, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1464 | `0x389cec` | **INT_RIGHT** | `(unique, 0x100015a4, 8)` | `(unique, 0x10001abe, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1465 | `0x389cec` | **INT_RIGHT** | `(unique, 0x100015ac, 8)` | `(unique, 0x10001ac6, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1466 | `0x389cec` | **INT_RIGHT** | `(unique, 0x100015b4, 8)` | `(unique, 0x10001ace, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1467 | `0x389cec` | **CAST** | `(unique, 0x10001ab6, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 1468 | `0x389cec` | **CAST** | `(unique, 0x10001abe, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 1469 | `0x389cec` | **CAST** | `(unique, 0x10001ac6, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 1470 | `0x389cec` | **CAST** | `(unique, 0x10001ace, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 1471 | `0x389cf0` | **SUBPIECE** | `(register, 0x5200, 1)` | `(unique, 0x1000062b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1472 | `0x389cf0` | **SUBPIECE** | `(register, 0x5202, 1)` | `(unique, 0x1000062d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1473 | `0x389cf0` | **SUBPIECE** | `(register, 0x5204, 1)` | `(unique, 0x1000050f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1474 | `0x389cf0` | **SUBPIECE** | `(register, 0x5206, 1)` | `(unique, 0x10000511, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1475 | `0x389cf0` | **INT_RIGHT** | `(unique, 0x1000050f, 2)` | `(register, 0x4804, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1476 | `0x389cf0` | **SUBPIECE** | `(unique, 0x10000511, 2)` | `(unique, 0x1000157c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1477 | `0x389cf0` | **INT_RIGHT** | `(unique, 0x1000062b, 2)` | `(register, 0x4800, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1478 | `0x389cf0` | **INT_RIGHT** | `(unique, 0x1000062d, 2)` | `(register, 0x4802, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1479 | `0x389cf0` | **INT_RIGHT** | `(unique, 0x1000157c, 8)` | `(unique, 0x10001ad6, 8), (const, 0x33, 4)` | Unsigned (logical) right bit shift |
| 1480 | `0x389cf0` | **CAST** | `(unique, 0x10001ad6, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 1481 | `0x389cf8` | **INT_RIGHT** | `(unique, 0x10000527, 2)` | `(register, 0x4802, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1482 | `0x389cf8` | **INT_RIGHT** | `(unique, 0x10000529, 2)` | `(register, 0x4804, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1483 | `0x389cf8` | **SUBPIECE** | `(unique, 0x1000052b, 2)` | `(unique, 0x10001594, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1484 | `0x389cf8` | **INT_RIGHT** | `(unique, 0x1000064c, 6)` | `(unique, 0x10000501, 6), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1485 | `0x389cf8` | **INT_RIGHT** | `(unique, 0x10001594, 8)` | `(unique, 0x10001ae6, 8), (const, 0x33, 4)` | Unsigned (logical) right bit shift |
| 1486 | `0x389cf8` | **CAST** | `(unique, 0x10001ae6, 8)` | `(register, 0x50c8, 8)` | Type cast without changing bit representation |
| 1487 | `0x389cfc` | **SUBPIECE** | `(register, 0x5228, 1)` | `(unique, 0x100015bc, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1488 | `0x389cfc` | **SUBPIECE** | `(register, 0x522a, 1)` | `(unique, 0x100015c2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1489 | `0x389cfc` | **SUBPIECE** | `(register, 0x522c, 1)` | `(unique, 0x100015ca, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1490 | `0x389cfc` | **SUBPIECE** | `(unique, 0x10000656, 1)` | `(unique, 0x100015d2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1491 | `0x389cfc` | **PIECE** | `(unique, 0x100006ee, 2)` | `(unique, 0x10000625, 1), (register, 0x5220, 1)` | Concatenate two values into a larger one |
| 1492 | `0x389cfc` | **PIECE** | `(unique, 0x1000070a, 3)` | `(unique, 0x10000627, 1), (unique, 0x100006ee, 2)` | Concatenate two values into a larger one |
| 1493 | `0x389cfc` | **PIECE** | `(unique, 0x1000071c, 4)` | `(unique, 0x10000629, 1), (unique, 0x1000070a, 3)` | Concatenate two values into a larger one |
| 1494 | `0x389cfc` | **PIECE** | `(unique, 0x10000720, 5)` | `(register, 0x5228, 1), (unique, 0x1000071c, 4)` | Concatenate two values into a larger one |
| 1495 | `0x389cfc` | **PIECE** | `(unique, 0x10000770, 6)` | `(register, 0x522a, 1), (unique, 0x10000720, 5)` | Concatenate two values into a larger one |
| 1496 | `0x389cfc` | **PIECE** | `(unique, 0x10000776, 7)` | `(register, 0x522c, 1), (unique, 0x10000770, 6)` | Concatenate two values into a larger one |
| 1497 | `0x389cfc` | **PIECE** | `(unique, 0x1000077d, 8)` | `(unique, 0x10000656, 1), (unique, 0x10000776, 7)` | Concatenate two values into a larger one |
| 1498 | `0x389cfc` | **INT_RIGHT** | `(unique, 0x100015bc, 6)` | `(unique, 0x10000501, 6), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1499 | `0x389cfc` | **INT_RIGHT** | `(unique, 0x100015c2, 8)` | `(unique, 0x10001aee, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1500 | `0x389cfc` | **INT_RIGHT** | `(unique, 0x100015ca, 8)` | `(unique, 0x10001af6, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1501 | `0x389cfc` | **INT_RIGHT** | `(unique, 0x100015d2, 8)` | `(unique, 0x10001ade, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1502 | `0x389cfc` | **CAST** | `(unique, 0x10001ade, 8)` | `(register, 0x50c8, 8)` | Type cast without changing bit representation |
| 1503 | `0x389cfc` | **CAST** | `(unique, 0x10001aee, 8)` | `(register, 0x50c8, 8)` | Type cast without changing bit representation |
| 1504 | `0x389cfc` | **CAST** | `(unique, 0x10001af6, 8)` | `(register, 0x50c8, 8)` | Type cast without changing bit representation |
| 1505 | `0x389d00` | **PIECE** | `(register, 0x4800, 2)` | `(register, 0x5202, 1), (register, 0x5200, 1)` | Concatenate two values into a larger one |
| 1506 | `0x389d00` | **SUBPIECE** | `(register, 0x520a, 1)` | `(unique, 0x10000527, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1507 | `0x389d00` | **SUBPIECE** | `(register, 0x520c, 1)` | `(unique, 0x10000529, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1508 | `0x389d00` | **SUBPIECE** | `(register, 0x520e, 1)` | `(unique, 0x1000052b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1509 | `0x389d00` | **SUBPIECE** | `(unique, 0x10000785, 1)` | `(unique, 0x1000064c, 6), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1510 | `0x389d04` | **INT_AND** | `(register, 0x5040, 8)` | `(unique, 0x1000077d, 8), (const, 0xf8f8f8f8f8f8f8f8, 8)` | Bitwise AND |
| 1511 | `0x389d08` | **SUBPIECE** | `(register, 0x50c2, 1)` | `(unique, 0x100015da, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1512 | `0x389d08` | **SUBPIECE** | `(register, 0x50c4, 1)` | `(unique, 0x100015e2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1513 | `0x389d08` | **SUBPIECE** | `(register, 0x50c6, 1)` | `(unique, 0x100015ea, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1514 | `0x389d08` | **SUBPIECE** | `(register, 0x50c8, 1)` | `(register, 0x50c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1515 | `0x389d08` | **SUBPIECE** | `(register, 0x50ca, 1)` | `(unique, 0x100015f2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1516 | `0x389d08` | **SUBPIECE** | `(register, 0x50cc, 1)` | `(unique, 0x100015fa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1517 | `0x389d08` | **SUBPIECE** | `(register, 0x50ce, 1)` | `(unique, 0x10001602, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1518 | `0x389d08` | **SUBPIECE** | `(unique, 0x1000053d, 1)` | `(register, 0x50c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1519 | `0x389d08` | **INT_RIGHT** | `(unique, 0x100015da, 8)` | `(unique, 0x10001afe, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1520 | `0x389d08` | **INT_RIGHT** | `(unique, 0x100015e2, 8)` | `(unique, 0x10001b06, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1521 | `0x389d08` | **INT_RIGHT** | `(unique, 0x100015ea, 8)` | `(unique, 0x10001b0e, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1522 | `0x389d08` | **INT_RIGHT** | `(unique, 0x100015f2, 8)` | `(unique, 0x10001b16, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1523 | `0x389d08` | **INT_RIGHT** | `(unique, 0x100015fa, 8)` | `(unique, 0x10001b1e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1524 | `0x389d08` | **INT_RIGHT** | `(unique, 0x10001602, 8)` | `(unique, 0x10001b26, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1525 | `0x389d08` | **CAST** | `(unique, 0x10001afe, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 1526 | `0x389d08` | **CAST** | `(unique, 0x10001b06, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 1527 | `0x389d08` | **CAST** | `(unique, 0x10001b0e, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 1528 | `0x389d08` | **CAST** | `(unique, 0x10001b16, 8)` | `(register, 0x50c8, 8)` | Type cast without changing bit representation |
| 1529 | `0x389d08` | **CAST** | `(unique, 0x10001b1e, 8)` | `(register, 0x50c8, 8)` | Type cast without changing bit representation |
| 1530 | `0x389d08` | **CAST** | `(unique, 0x10001b26, 8)` | `(register, 0x50c8, 8)` | Type cast without changing bit representation |
| 1531 | `0x389d0c` | **INT_AND** | `(register, 0x5060, 8)` | `(unique, 0x100007fc, 8), (const, 0xfcfcfcfcfcfcfcfc, 8)` | Bitwise AND |
| 1532 | `0x389d0c` | **PIECE** | `(unique, 0x1000008f, 3)` | `(register, 0x5204, 1), (register, 0x4800, 2)` | Concatenate two values into a larger one |
| 1533 | `0x389d0c` | **PIECE** | `(unique, 0x10000092, 4)` | `(register, 0x5206, 1), (unique, 0x1000008f, 3)` | Concatenate two values into a larger one |
| 1534 | `0x389d0c` | **PIECE** | `(unique, 0x100007ea, 5)` | `(unique, 0x10000785, 1), (unique, 0x10000092, 4)` | Concatenate two values into a larger one |
| 1535 | `0x389d0c` | **PIECE** | `(unique, 0x100007ef, 6)` | `(register, 0x520a, 1), (unique, 0x100007ea, 5)` | Concatenate two values into a larger one |
| 1536 | `0x389d0c` | **PIECE** | `(unique, 0x100007f5, 7)` | `(register, 0x520c, 1), (unique, 0x100007ef, 6)` | Concatenate two values into a larger one |
| 1537 | `0x389d0c` | **PIECE** | `(unique, 0x100007fc, 8)` | `(register, 0x520e, 1), (unique, 0x100007f5, 7)` | Concatenate two values into a larger one |
| 1538 | `0x389d10` | **INT_LEFT** | `(register, 0x5080, 1)` | `(unique, 0x1000053d, 1), (const, 0x3, 1)` | Left bit shift |
| 1539 | `0x389d10` | **INT_LEFT** | `(register, 0x5081, 1)` | `(register, 0x50c2, 1), (const, 0x3, 1)` | Left bit shift |
| 1540 | `0x389d10` | **INT_LEFT** | `(register, 0x5082, 1)` | `(register, 0x50c4, 1), (const, 0x3, 1)` | Left bit shift |
| 1541 | `0x389d10` | **INT_LEFT** | `(register, 0x5083, 1)` | `(register, 0x50c6, 1), (const, 0x3, 1)` | Left bit shift |
| 1542 | `0x389d10` | **INT_LEFT** | `(register, 0x5084, 1)` | `(register, 0x50c8, 1), (const, 0x3, 1)` | Left bit shift |
| 1543 | `0x389d10` | **INT_LEFT** | `(register, 0x5085, 1)` | `(register, 0x50ca, 1), (const, 0x3, 1)` | Left bit shift |
| 1544 | `0x389d10` | **INT_LEFT** | `(register, 0x5086, 1)` | `(register, 0x50cc, 1), (const, 0x3, 1)` | Left bit shift |
| 1545 | `0x389d10` | **INT_LEFT** | `(register, 0x5087, 1)` | `(register, 0x50ce, 1), (const, 0x3, 1)` | Left bit shift |
| 1546 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b2e, 8), (register, 0x5040, 1)` | Store value to memory address |
| 1547 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5060, 1)` | Store value to memory address |
| 1548 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5080, 1)` | Store value to memory address |
| 1549 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1550 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b66, 8), (register, 0x5041, 1)` | Store value to memory address |
| 1551 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5061, 1)` | Store value to memory address |
| 1552 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1)` | Store value to memory address |
| 1553 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1554 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b9e, 8), (register, 0x5042, 1)` | Store value to memory address |
| 1555 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5062, 1)` | Store value to memory address |
| 1556 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1)` | Store value to memory address |
| 1557 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1558 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bd6, 8), (register, 0x5043, 1)` | Store value to memory address |
| 1559 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5063, 1)` | Store value to memory address |
| 1560 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1)` | Store value to memory address |
| 1561 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1562 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c0e, 8), (register, 0x5044, 1)` | Store value to memory address |
| 1563 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5064, 1)` | Store value to memory address |
| 1564 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1)` | Store value to memory address |
| 1565 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1566 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c46, 8), (register, 0x5045, 1)` | Store value to memory address |
| 1567 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5065, 1)` | Store value to memory address |
| 1568 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1)` | Store value to memory address |
| 1569 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1570 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c7e, 8), (register, 0x5046, 1)` | Store value to memory address |
| 1571 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5066, 1)` | Store value to memory address |
| 1572 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1)` | Store value to memory address |
| 1573 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1574 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cb6, 8), (register, 0x5047, 1)` | Store value to memory address |
| 1575 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5067, 1)` | Store value to memory address |
| 1576 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1)` | Store value to memory address |
| 1577 | `0x389d14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1578 | `0x389d14` | **SUBPIECE** | `(register, 0x5040, 1)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1579 | `0x389d14` | **SUBPIECE** | `(register, 0x5041, 1)` | `(unique, 0x1000160a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1580 | `0x389d14` | **SUBPIECE** | `(register, 0x5042, 1)` | `(unique, 0x10001612, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1581 | `0x389d14` | **SUBPIECE** | `(register, 0x5043, 1)` | `(unique, 0x1000161a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1582 | `0x389d14` | **SUBPIECE** | `(register, 0x5044, 1)` | `(unique, 0x10001622, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1583 | `0x389d14` | **SUBPIECE** | `(register, 0x5045, 1)` | `(unique, 0x1000162a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1584 | `0x389d14` | **SUBPIECE** | `(register, 0x5046, 1)` | `(unique, 0x10001632, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1585 | `0x389d14` | **SUBPIECE** | `(register, 0x5047, 1)` | `(unique, 0x1000163a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1586 | `0x389d14` | **SUBPIECE** | `(register, 0x5060, 1)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1587 | `0x389d14` | **SUBPIECE** | `(register, 0x5061, 1)` | `(unique, 0x10001642, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1588 | `0x389d14` | **SUBPIECE** | `(register, 0x5062, 1)` | `(unique, 0x1000164a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1589 | `0x389d14` | **SUBPIECE** | `(register, 0x5063, 1)` | `(unique, 0x10001652, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1590 | `0x389d14` | **SUBPIECE** | `(register, 0x5064, 1)` | `(unique, 0x1000165a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1591 | `0x389d14` | **SUBPIECE** | `(register, 0x5065, 1)` | `(unique, 0x10001662, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1592 | `0x389d14` | **SUBPIECE** | `(register, 0x5066, 1)` | `(unique, 0x1000166a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1593 | `0x389d14` | **SUBPIECE** | `(register, 0x5067, 1)` | `(unique, 0x10001672, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1594 | `0x389d14` | **PTRSUB** | `(unique, 0x10000ab9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1595 | `0x389d14` | **PTRSUB** | `(unique, 0x10000af1, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1596 | `0x389d14` | **PTRSUB** | `(unique, 0x10000b11, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x389d14` | **PTRSUB** | `(unique, 0x10000b31, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1598 | `0x389d14` | **PTRSUB** | `(unique, 0x10000fba, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x389d14` | **INT_ADD** | `(unique, 0x10001b76, 8)` | `(unique, 0x10001b6e, 8), (const, 0x1, 8)` | Integer addition |
| 1600 | `0x389d14` | **PTRSUB** | `(unique, 0x10000fca, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1601 | `0x389d14` | **INT_ADD** | `(unique, 0x10001b86, 8)` | `(unique, 0x10001b7e, 8), (const, 0x2, 8)` | Integer addition |
| 1602 | `0x389d14` | **PTRSUB** | `(unique, 0x10000fda, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x389d14` | **INT_ADD** | `(unique, 0x10001b96, 8)` | `(unique, 0x10001b8e, 8), (const, 0x3, 8)` | Integer addition |
| 1604 | `0x389d14` | **PTRADD** | `(unique, 0x10000ff2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1605 | `0x389d14` | **PTRSUB** | `(unique, 0x10000ffa, 8)` | `(unique, 0x10000ff2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x389d14` | **PTRADD** | `(unique, 0x1000100a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1607 | `0x389d14` | **PTRSUB** | `(unique, 0x10001012, 8)` | `(unique, 0x1000100a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1608 | `0x389d14` | **PTRADD** | `(unique, 0x10001022, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1609 | `0x389d14` | **PTRSUB** | `(unique, 0x1000102a, 8)` | `(unique, 0x10001022, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x389d14` | **PTRADD** | `(unique, 0x1000103a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1611 | `0x389d14` | **PTRSUB** | `(unique, 0x10001042, 8)` | `(unique, 0x1000103a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x389d14` | **INT_ADD** | `(unique, 0x10001be6, 8)` | `(unique, 0x10001bde, 8), (const, 0x1, 8)` | Integer addition |
| 1613 | `0x389d14` | **PTRADD** | `(unique, 0x10001052, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1614 | `0x389d14` | **PTRSUB** | `(unique, 0x1000105a, 8)` | `(unique, 0x10001052, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1615 | `0x389d14` | **INT_ADD** | `(unique, 0x10001bf6, 8)` | `(unique, 0x10001bee, 8), (const, 0x2, 8)` | Integer addition |
| 1616 | `0x389d14` | **PTRADD** | `(unique, 0x1000106a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1617 | `0x389d14` | **PTRSUB** | `(unique, 0x10001072, 8)` | `(unique, 0x1000106a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x389d14` | **INT_ADD** | `(unique, 0x10001c06, 8)` | `(unique, 0x10001bfe, 8), (const, 0x3, 8)` | Integer addition |
| 1619 | `0x389d14` | **PTRADD** | `(unique, 0x1000108a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1620 | `0x389d14` | **PTRSUB** | `(unique, 0x10001092, 8)` | `(unique, 0x1000108a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x389d14` | **PTRADD** | `(unique, 0x100010a2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1622 | `0x389d14` | **PTRSUB** | `(unique, 0x100010aa, 8)` | `(unique, 0x100010a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x389d14` | **PTRADD** | `(unique, 0x100010ba, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1624 | `0x389d14` | **PTRSUB** | `(unique, 0x100010c2, 8)` | `(unique, 0x100010ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x389d14` | **PTRADD** | `(unique, 0x100010d2, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1626 | `0x389d14` | **PTRSUB** | `(unique, 0x100010da, 8)` | `(unique, 0x100010d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1627 | `0x389d14` | **INT_ADD** | `(unique, 0x10001c56, 8)` | `(unique, 0x10001c4e, 8), (const, 0x1, 8)` | Integer addition |
| 1628 | `0x389d14` | **PTRADD** | `(unique, 0x100010ea, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1629 | `0x389d14` | **PTRSUB** | `(unique, 0x100010f2, 8)` | `(unique, 0x100010ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1630 | `0x389d14` | **INT_ADD** | `(unique, 0x10001c66, 8)` | `(unique, 0x10001c5e, 8), (const, 0x2, 8)` | Integer addition |
| 1631 | `0x389d14` | **PTRADD** | `(unique, 0x10001102, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1632 | `0x389d14` | **PTRSUB** | `(unique, 0x1000110a, 8)` | `(unique, 0x10001102, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x389d14` | **INT_ADD** | `(unique, 0x10001c76, 8)` | `(unique, 0x10001c6e, 8), (const, 0x3, 8)` | Integer addition |
| 1634 | `0x389d14` | **PTRADD** | `(unique, 0x10001122, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1635 | `0x389d14` | **PTRSUB** | `(unique, 0x1000112a, 8)` | `(unique, 0x10001122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x389d14` | **PTRADD** | `(unique, 0x1000113a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1637 | `0x389d14` | **PTRSUB** | `(unique, 0x10001142, 8)` | `(unique, 0x1000113a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x389d14` | **PTRADD** | `(unique, 0x10001152, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1639 | `0x389d14` | **PTRSUB** | `(unique, 0x1000115a, 8)` | `(unique, 0x10001152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x389d14` | **PTRADD** | `(unique, 0x1000116a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1641 | `0x389d14` | **PTRSUB** | `(unique, 0x10001172, 8)` | `(unique, 0x1000116a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1642 | `0x389d14` | **INT_ADD** | `(unique, 0x10001cc6, 8)` | `(unique, 0x10001cbe, 8), (const, 0x1, 8)` | Integer addition |
| 1643 | `0x389d14` | **PTRADD** | `(unique, 0x10001182, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1644 | `0x389d14` | **PTRSUB** | `(unique, 0x1000118a, 8)` | `(unique, 0x10001182, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x389d14` | **INT_ADD** | `(unique, 0x10001cd6, 8)` | `(unique, 0x10001cce, 8), (const, 0x2, 8)` | Integer addition |
| 1646 | `0x389d14` | **PTRADD** | `(unique, 0x1000119a, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1647 | `0x389d14` | **PTRSUB** | `(unique, 0x100011a2, 8)` | `(unique, 0x1000119a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1648 | `0x389d14` | **INT_ADD** | `(unique, 0x10001ce6, 8)` | `(unique, 0x10001cde, 8), (const, 0x3, 8)` | Integer addition |
| 1649 | `0x389d14` | **PTRSUB** | `(unique, 0x100011b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x389d14` | **PTRSUB** | `(unique, 0x100011c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x389d14` | **PTRSUB** | `(unique, 0x100011d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x389d14` | **PTRSUB** | `(register, 0x3104, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x389d14` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1654 | `0x389d14` | **PTRADD** | `(unique, 0x100011f2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1655 | `0x389d14` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100011f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1656 | `0x389d14` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1657 | `0x389d14` | **PTRADD** | `(unique, 0x1000120a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1658 | `0x389d14` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000120a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x389d14` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1660 | `0x389d14` | **PTRADD** | `(unique, 0x10001222, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1661 | `0x389d14` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10001222, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1662 | `0x389d14` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1663 | `0x389d14` | **INT_ADD** | `(unique, 0x10001bae, 8)` | `(unique, 0x10001ba6, 8), (const, 0x1, 8)` | Integer addition |
| 1664 | `0x389d14` | **INT_ADD** | `(unique, 0x10001bbe, 8)` | `(unique, 0x10001bb6, 8), (const, 0x2, 8)` | Integer addition |
| 1665 | `0x389d14` | **INT_ADD** | `(unique, 0x10001bce, 8)` | `(unique, 0x10001bc6, 8), (const, 0x3, 8)` | Integer addition |
| 1666 | `0x389d14` | **INT_ADD** | `(unique, 0x10001c1e, 8)` | `(unique, 0x10001c16, 8), (const, 0x1, 8)` | Integer addition |
| 1667 | `0x389d14` | **INT_ADD** | `(unique, 0x10001c2e, 8)` | `(unique, 0x10001c26, 8), (const, 0x2, 8)` | Integer addition |
| 1668 | `0x389d14` | **INT_ADD** | `(unique, 0x10001c3e, 8)` | `(unique, 0x10001c36, 8), (const, 0x3, 8)` | Integer addition |
| 1669 | `0x389d14` | **INT_ADD** | `(unique, 0x10001c8e, 8)` | `(unique, 0x10001c86, 8), (const, 0x1, 8)` | Integer addition |
| 1670 | `0x389d14` | **INT_ADD** | `(unique, 0x10001c9e, 8)` | `(unique, 0x10001c96, 8), (const, 0x2, 8)` | Integer addition |
| 1671 | `0x389d14` | **INT_ADD** | `(unique, 0x10001cae, 8)` | `(unique, 0x10001ca6, 8), (const, 0x3, 8)` | Integer addition |
| 1672 | `0x389d14` | **INT_ADD** | `(unique, 0x10001b3e, 8)` | `(unique, 0x10001b36, 8), (const, 0x1, 8)` | Integer addition |
| 1673 | `0x389d14` | **INT_ADD** | `(unique, 0x10001b4e, 8)` | `(unique, 0x10001b46, 8), (const, 0x2, 8)` | Integer addition |
| 1674 | `0x389d14` | **INT_ADD** | `(unique, 0x10001b5e, 8)` | `(unique, 0x10001b56, 8), (const, 0x3, 8)` | Integer addition |
| 1675 | `0x389d14` | **INT_RIGHT** | `(unique, 0x1000160a, 8)` | `(register, 0x5040, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1676 | `0x389d14` | **INT_RIGHT** | `(unique, 0x10001612, 8)` | `(register, 0x5040, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1677 | `0x389d14` | **INT_RIGHT** | `(unique, 0x1000161a, 8)` | `(register, 0x5040, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1678 | `0x389d14` | **INT_RIGHT** | `(unique, 0x10001622, 8)` | `(register, 0x5040, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1679 | `0x389d14` | **INT_RIGHT** | `(unique, 0x1000162a, 8)` | `(register, 0x5040, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1680 | `0x389d14` | **INT_RIGHT** | `(unique, 0x10001632, 8)` | `(register, 0x5040, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1681 | `0x389d14` | **INT_RIGHT** | `(unique, 0x1000163a, 8)` | `(register, 0x5040, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1682 | `0x389d14` | **INT_RIGHT** | `(unique, 0x10001642, 8)` | `(register, 0x5060, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1683 | `0x389d14` | **INT_RIGHT** | `(unique, 0x1000164a, 8)` | `(register, 0x5060, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 1684 | `0x389d14` | **INT_RIGHT** | `(unique, 0x10001652, 8)` | `(register, 0x5060, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 1685 | `0x389d14` | **INT_RIGHT** | `(unique, 0x1000165a, 8)` | `(register, 0x5060, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1686 | `0x389d14` | **INT_RIGHT** | `(unique, 0x10001662, 8)` | `(register, 0x5060, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 1687 | `0x389d14` | **INT_RIGHT** | `(unique, 0x1000166a, 8)` | `(register, 0x5060, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 1688 | `0x389d14` | **INT_RIGHT** | `(unique, 0x10001672, 8)` | `(register, 0x5060, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 1689 | `0x389d14` | **CAST** | `(unique, 0x10001b2e, 8)` | `(unique, 0x10000ab9, 8)` | Type cast without changing bit representation |
| 1690 | `0x389d14` | **CAST** | `(unique, 0x10001b36, 8)` | `(unique, 0x100011b2, 8)` | Type cast without changing bit representation |
| 1691 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001b3e, 8)` | Type cast without changing bit representation |
| 1692 | `0x389d14` | **CAST** | `(unique, 0x10001b46, 8)` | `(unique, 0x100011c2, 8)` | Type cast without changing bit representation |
| 1693 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001b4e, 8)` | Type cast without changing bit representation |
| 1694 | `0x389d14` | **CAST** | `(unique, 0x10001b56, 8)` | `(unique, 0x100011d2, 8)` | Type cast without changing bit representation |
| 1695 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001b5e, 8)` | Type cast without changing bit representation |
| 1696 | `0x389d14` | **CAST** | `(unique, 0x10001b66, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 1697 | `0x389d14` | **CAST** | `(unique, 0x10001b6e, 8)` | `(unique, 0x10000fba, 8)` | Type cast without changing bit representation |
| 1698 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001b76, 8)` | Type cast without changing bit representation |
| 1699 | `0x389d14` | **CAST** | `(unique, 0x10001b7e, 8)` | `(unique, 0x10000fca, 8)` | Type cast without changing bit representation |
| 1700 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001b86, 8)` | Type cast without changing bit representation |
| 1701 | `0x389d14` | **CAST** | `(unique, 0x10001b8e, 8)` | `(unique, 0x10000fda, 8)` | Type cast without changing bit representation |
| 1702 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001b96, 8)` | Type cast without changing bit representation |
| 1703 | `0x389d14` | **CAST** | `(unique, 0x10001b9e, 8)` | `(unique, 0x10000af1, 8)` | Type cast without changing bit representation |
| 1704 | `0x389d14` | **CAST** | `(unique, 0x10001ba6, 8)` | `(unique, 0x10000ffa, 8)` | Type cast without changing bit representation |
| 1705 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001bae, 8)` | Type cast without changing bit representation |
| 1706 | `0x389d14` | **CAST** | `(unique, 0x10001bb6, 8)` | `(unique, 0x10001012, 8)` | Type cast without changing bit representation |
| 1707 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001bbe, 8)` | Type cast without changing bit representation |
| 1708 | `0x389d14` | **CAST** | `(unique, 0x10001bc6, 8)` | `(unique, 0x1000102a, 8)` | Type cast without changing bit representation |
| 1709 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001bce, 8)` | Type cast without changing bit representation |
| 1710 | `0x389d14` | **CAST** | `(unique, 0x10001bd6, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 1711 | `0x389d14` | **CAST** | `(unique, 0x10001bde, 8)` | `(unique, 0x10001042, 8)` | Type cast without changing bit representation |
| 1712 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001be6, 8)` | Type cast without changing bit representation |
| 1713 | `0x389d14` | **CAST** | `(unique, 0x10001bee, 8)` | `(unique, 0x1000105a, 8)` | Type cast without changing bit representation |
| 1714 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001bf6, 8)` | Type cast without changing bit representation |
| 1715 | `0x389d14` | **CAST** | `(unique, 0x10001bfe, 8)` | `(unique, 0x10001072, 8)` | Type cast without changing bit representation |
| 1716 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001c06, 8)` | Type cast without changing bit representation |
| 1717 | `0x389d14` | **CAST** | `(unique, 0x10001c0e, 8)` | `(unique, 0x10000b11, 8)` | Type cast without changing bit representation |
| 1718 | `0x389d14` | **CAST** | `(unique, 0x10001c16, 8)` | `(unique, 0x10001092, 8)` | Type cast without changing bit representation |
| 1719 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001c1e, 8)` | Type cast without changing bit representation |
| 1720 | `0x389d14` | **CAST** | `(unique, 0x10001c26, 8)` | `(unique, 0x100010aa, 8)` | Type cast without changing bit representation |
| 1721 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001c2e, 8)` | Type cast without changing bit representation |
| 1722 | `0x389d14` | **CAST** | `(unique, 0x10001c36, 8)` | `(unique, 0x100010c2, 8)` | Type cast without changing bit representation |
| 1723 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001c3e, 8)` | Type cast without changing bit representation |
| 1724 | `0x389d14` | **CAST** | `(unique, 0x10001c46, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 1725 | `0x389d14` | **CAST** | `(unique, 0x10001c4e, 8)` | `(unique, 0x100010da, 8)` | Type cast without changing bit representation |
| 1726 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001c56, 8)` | Type cast without changing bit representation |
| 1727 | `0x389d14` | **CAST** | `(unique, 0x10001c5e, 8)` | `(unique, 0x100010f2, 8)` | Type cast without changing bit representation |
| 1728 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001c66, 8)` | Type cast without changing bit representation |
| 1729 | `0x389d14` | **CAST** | `(unique, 0x10001c6e, 8)` | `(unique, 0x1000110a, 8)` | Type cast without changing bit representation |
| 1730 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001c76, 8)` | Type cast without changing bit representation |
| 1731 | `0x389d14` | **CAST** | `(unique, 0x10001c7e, 8)` | `(unique, 0x10000b31, 8)` | Type cast without changing bit representation |
| 1732 | `0x389d14` | **CAST** | `(unique, 0x10001c86, 8)` | `(unique, 0x1000112a, 8)` | Type cast without changing bit representation |
| 1733 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001c8e, 8)` | Type cast without changing bit representation |
| 1734 | `0x389d14` | **CAST** | `(unique, 0x10001c96, 8)` | `(unique, 0x10001142, 8)` | Type cast without changing bit representation |
| 1735 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001c9e, 8)` | Type cast without changing bit representation |
| 1736 | `0x389d14` | **CAST** | `(unique, 0x10001ca6, 8)` | `(unique, 0x1000115a, 8)` | Type cast without changing bit representation |
| 1737 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001cae, 8)` | Type cast without changing bit representation |
| 1738 | `0x389d14` | **CAST** | `(unique, 0x10001cb6, 8)` | `(register, 0x3104, 8)` | Type cast without changing bit representation |
| 1739 | `0x389d14` | **CAST** | `(unique, 0x10001cbe, 8)` | `(unique, 0x10001172, 8)` | Type cast without changing bit representation |
| 1740 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001cc6, 8)` | Type cast without changing bit representation |
| 1741 | `0x389d14` | **CAST** | `(unique, 0x10001cce, 8)` | `(unique, 0x1000118a, 8)` | Type cast without changing bit representation |
| 1742 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001cd6, 8)` | Type cast without changing bit representation |
| 1743 | `0x389d14` | **CAST** | `(unique, 0x10001cde, 8)` | `(unique, 0x100011a2, 8)` | Type cast without changing bit representation |
| 1744 | `0x389d14` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001ce6, 8)` | Type cast without changing bit representation |
| 1745 | `0x389d18` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1746 | `0x389d18` | **CBRANCH** | `` | `(ram, 0x389cdc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1747 | `0x389d18` | **COPY** | `(unique, 0x100016c2, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 1748 | `0x389d1c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1749 | `0x389d1c` | **CBRANCH** | `` | `(ram, 0x389af0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1750 | `0x389d1c` | **COPY** | `(unique, 0x10001712, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1751 | `0x389d1c` | **COPY** | `(unique, 0x1000174a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1752 | `0x389d24` | **INT_MULT** | `(unique, 0x10000673, 8)` | `(register, 0x4068, 8), (const, 0x3, 8)` | Integer multiplication |
| 1753 | `0x389d2c` | **INT_ADD** | `(unique, 0x10001d7e, 8)` | `(unique, 0x10001d76, 8), (unique, 0x1000125a, 8)` | Integer addition |
| 1754 | `0x389d2c` | **INT_MULT** | `(unique, 0x1000125a, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Integer multiplication |
| 1755 | `0x389d2c` | **CAST** | `(unique, 0x10001d76, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1756 | `0x389d2c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001d7e, 8)` | Type cast without changing bit representation |
| 1757 | `0x389d30` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4068, 4)` | Integer subtraction |
| 1758 | `0x389d30` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1759 | `0x389d34` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (unique, 0x10000673, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1760 | `0x389d38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (unique, 0x10000b51, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1761 | `0x389d38` | **INT_ADD** | `(unique, 0x10000b51, 8)` | `(register, 0x4058, 8), (const, 0x40, 8)` | Integer addition |
| 1762 | `0x389d3c` | **COPY** | `(unique, 0x1000169a, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 1763 | `0x389d40` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x1000169a, 8), (unique, 0x100016a2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x389d40` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x389d40` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x389d44` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 1767 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1768 | `0x389d44` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1769 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1770 | `0x389d44` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1771 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1772 | `0x389d44` | **LOAD** | `(register, 0x5001, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1773 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1774 | `0x389d44` | **LOAD** | `(register, 0x5021, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1775 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1776 | `0x389d44` | **LOAD** | `(register, 0x5041, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1777 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1778 | `0x389d44` | **LOAD** | `(register, 0x5002, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1779 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1780 | `0x389d44` | **LOAD** | `(register, 0x5022, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1781 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1782 | `0x389d44` | **LOAD** | `(register, 0x5042, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1783 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1784 | `0x389d44` | **LOAD** | `(register, 0x5003, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1785 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1786 | `0x389d44` | **LOAD** | `(register, 0x5023, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1787 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1788 | `0x389d44` | **LOAD** | `(register, 0x5043, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1789 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1790 | `0x389d44` | **LOAD** | `(register, 0x5004, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1791 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1792 | `0x389d44` | **LOAD** | `(register, 0x5024, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1793 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1794 | `0x389d44` | **LOAD** | `(register, 0x5044, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1795 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1796 | `0x389d44` | **LOAD** | `(register, 0x5005, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1797 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1798 | `0x389d44` | **LOAD** | `(register, 0x5025, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1799 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1800 | `0x389d44` | **LOAD** | `(register, 0x5045, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1801 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1802 | `0x389d44` | **LOAD** | `(register, 0x5006, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1803 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1804 | `0x389d44` | **LOAD** | `(register, 0x5026, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1805 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1806 | `0x389d44` | **LOAD** | `(register, 0x5046, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1807 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1808 | `0x389d44` | **LOAD** | `(register, 0x5007, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1809 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1810 | `0x389d44` | **LOAD** | `(register, 0x5027, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1811 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1812 | `0x389d44` | **LOAD** | `(register, 0x5047, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1813 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1814 | `0x389d44` | **LOAD** | `(register, 0x5008, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1815 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1816 | `0x389d44` | **LOAD** | `(register, 0x5028, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1817 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1818 | `0x389d44` | **LOAD** | `(register, 0x5048, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1819 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1820 | `0x389d44` | **LOAD** | `(register, 0x5009, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1821 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1822 | `0x389d44` | **LOAD** | `(register, 0x5029, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1823 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1824 | `0x389d44` | **LOAD** | `(register, 0x5049, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1825 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1826 | `0x389d44` | **LOAD** | `(register, 0x500a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1827 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1828 | `0x389d44` | **LOAD** | `(register, 0x502a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1829 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1830 | `0x389d44` | **LOAD** | `(register, 0x504a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1831 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1832 | `0x389d44` | **LOAD** | `(register, 0x500b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1833 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1834 | `0x389d44` | **LOAD** | `(register, 0x502b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1835 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1836 | `0x389d44` | **LOAD** | `(register, 0x504b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1837 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1838 | `0x389d44` | **LOAD** | `(register, 0x500c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1839 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1840 | `0x389d44` | **LOAD** | `(register, 0x502c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1841 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1842 | `0x389d44` | **LOAD** | `(register, 0x504c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1843 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1844 | `0x389d44` | **LOAD** | `(register, 0x500d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1845 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1846 | `0x389d44` | **LOAD** | `(register, 0x502d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1847 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1848 | `0x389d44` | **LOAD** | `(register, 0x504d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1849 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1850 | `0x389d44` | **LOAD** | `(register, 0x500e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1851 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1852 | `0x389d44` | **LOAD** | `(register, 0x502e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1853 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1854 | `0x389d44` | **LOAD** | `(register, 0x504e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1855 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1856 | `0x389d44` | **LOAD** | `(register, 0x500f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1857 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1858 | `0x389d44` | **LOAD** | `(register, 0x502f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1859 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1860 | `0x389d44` | **LOAD** | `(register, 0x504f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1861 | `0x389d44` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1862 | `0x389d48` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1863 | `0x389d4c` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 1864 | `0x389d50` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x60, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1865 | `0x389d54` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1866 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1867 | `0x389d54` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1868 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1869 | `0x389d54` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1870 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1871 | `0x389d54` | **LOAD** | `(register, 0x5081, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1872 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1873 | `0x389d54` | **LOAD** | `(register, 0x50a1, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1874 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1875 | `0x389d54` | **LOAD** | `(register, 0x50c1, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1876 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1877 | `0x389d54` | **LOAD** | `(register, 0x5082, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1878 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1879 | `0x389d54` | **LOAD** | `(register, 0x50a2, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1880 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1881 | `0x389d54` | **LOAD** | `(register, 0x50c2, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1882 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1883 | `0x389d54` | **LOAD** | `(register, 0x5083, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1884 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1885 | `0x389d54` | **LOAD** | `(register, 0x50a3, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1886 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1887 | `0x389d54` | **LOAD** | `(register, 0x50c3, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1888 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1889 | `0x389d54` | **LOAD** | `(register, 0x5084, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1890 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1891 | `0x389d54` | **LOAD** | `(register, 0x50a4, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1892 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1893 | `0x389d54` | **LOAD** | `(register, 0x50c4, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1894 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1895 | `0x389d54` | **LOAD** | `(register, 0x5085, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1896 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1897 | `0x389d54` | **LOAD** | `(register, 0x50a5, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1898 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x41, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1899 | `0x389d54` | **LOAD** | `(register, 0x50c5, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1900 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x42, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1901 | `0x389d54` | **LOAD** | `(register, 0x5086, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1902 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x43, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1903 | `0x389d54` | **LOAD** | `(register, 0x50a6, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1904 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x44, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1905 | `0x389d54` | **LOAD** | `(register, 0x50c6, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1906 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x45, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1907 | `0x389d54` | **LOAD** | `(register, 0x5087, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1908 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x46, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1909 | `0x389d54` | **LOAD** | `(register, 0x50a7, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1910 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x47, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1911 | `0x389d54` | **LOAD** | `(register, 0x50c7, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1912 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x48, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1913 | `0x389d54` | **LOAD** | `(register, 0x5088, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1914 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x49, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1915 | `0x389d54` | **LOAD** | `(register, 0x50a8, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1916 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x4a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1917 | `0x389d54` | **LOAD** | `(register, 0x50c8, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1918 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x4b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1919 | `0x389d54` | **LOAD** | `(register, 0x5089, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1920 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x4c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1921 | `0x389d54` | **LOAD** | `(register, 0x50a9, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1922 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x4d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1923 | `0x389d54` | **LOAD** | `(register, 0x50c9, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1924 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x4e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1925 | `0x389d54` | **LOAD** | `(register, 0x508a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1926 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x4f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1927 | `0x389d54` | **LOAD** | `(register, 0x50aa, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1928 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x50, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1929 | `0x389d54` | **LOAD** | `(register, 0x50ca, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1930 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x51, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1931 | `0x389d54` | **LOAD** | `(register, 0x508b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1932 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x52, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1933 | `0x389d54` | **LOAD** | `(register, 0x50ab, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1934 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x53, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1935 | `0x389d54` | **LOAD** | `(register, 0x50cb, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1936 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x54, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1937 | `0x389d54` | **LOAD** | `(register, 0x508c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1938 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x55, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1939 | `0x389d54` | **LOAD** | `(register, 0x50ac, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1940 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x56, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1941 | `0x389d54` | **LOAD** | `(register, 0x50cc, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1942 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x57, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1943 | `0x389d54` | **LOAD** | `(register, 0x508d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1944 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x58, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1945 | `0x389d54` | **LOAD** | `(register, 0x50ad, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1946 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x59, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1947 | `0x389d54` | **LOAD** | `(register, 0x50cd, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1948 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1949 | `0x389d54` | **LOAD** | `(register, 0x508e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1950 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x5b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1951 | `0x389d54` | **LOAD** | `(register, 0x50ae, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1952 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x5c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1953 | `0x389d54` | **LOAD** | `(register, 0x50ce, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1954 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x5d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1955 | `0x389d54` | **LOAD** | `(register, 0x508f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1956 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x5e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1957 | `0x389d54` | **LOAD** | `(register, 0x50af, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1958 | `0x389d54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x5f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1959 | `0x389d54` | **LOAD** | `(register, 0x50cf, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1960 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x5000, 1)` | Store value to memory address |
| 1961 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1962 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5020, 1)` | Store value to memory address |
| 1963 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1964 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5040, 1)` | Store value to memory address |
| 1965 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1966 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1967 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1968 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5001, 1)` | Store value to memory address |
| 1969 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1970 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5021, 1)` | Store value to memory address |
| 1971 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1972 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5041, 1)` | Store value to memory address |
| 1973 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1974 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1975 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1976 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5002, 1)` | Store value to memory address |
| 1977 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1978 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5022, 1)` | Store value to memory address |
| 1979 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1980 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5042, 1)` | Store value to memory address |
| 1981 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffcb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1982 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1983 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1984 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5003, 1)` | Store value to memory address |
| 1985 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffcd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1986 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5023, 1)` | Store value to memory address |
| 1987 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffce, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1988 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5043, 1)` | Store value to memory address |
| 1989 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffcf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1990 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1991 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1992 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5004, 1)` | Store value to memory address |
| 1993 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1994 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5024, 1)` | Store value to memory address |
| 1995 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1996 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5044, 1)` | Store value to memory address |
| 1997 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1998 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1999 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2000 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5005, 1)` | Store value to memory address |
| 2001 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2002 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5025, 1)` | Store value to memory address |
| 2003 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2004 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5045, 1)` | Store value to memory address |
| 2005 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2006 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2007 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2008 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5006, 1)` | Store value to memory address |
| 2009 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2010 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5026, 1)` | Store value to memory address |
| 2011 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffda, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2012 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5046, 1)` | Store value to memory address |
| 2013 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffdb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2014 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2015 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffdc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2016 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5007, 1)` | Store value to memory address |
| 2017 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffdd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2018 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5027, 1)` | Store value to memory address |
| 2019 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffde, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2020 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5047, 1)` | Store value to memory address |
| 2021 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffdf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2022 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2023 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2024 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5008, 1)` | Store value to memory address |
| 2025 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2026 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5028, 1)` | Store value to memory address |
| 2027 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2028 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5048, 1)` | Store value to memory address |
| 2029 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2030 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2031 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2032 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5009, 1)` | Store value to memory address |
| 2033 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2034 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5029, 1)` | Store value to memory address |
| 2035 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2036 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5049, 1)` | Store value to memory address |
| 2037 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2038 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2039 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2040 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500a, 1)` | Store value to memory address |
| 2041 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2042 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502a, 1)` | Store value to memory address |
| 2043 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2044 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504a, 1)` | Store value to memory address |
| 2045 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2046 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2047 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2048 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500b, 1)` | Store value to memory address |
| 2049 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2050 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502b, 1)` | Store value to memory address |
| 2051 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2052 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504b, 1)` | Store value to memory address |
| 2053 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2054 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2055 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2056 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500c, 1)` | Store value to memory address |
| 2057 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2058 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502c, 1)` | Store value to memory address |
| 2059 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2060 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504c, 1)` | Store value to memory address |
| 2061 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2062 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2063 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2064 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500d, 1)` | Store value to memory address |
| 2065 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2066 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502d, 1)` | Store value to memory address |
| 2067 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2068 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504d, 1)` | Store value to memory address |
| 2069 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2070 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2071 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2072 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500e, 1)` | Store value to memory address |
| 2073 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2074 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502e, 1)` | Store value to memory address |
| 2075 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2076 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504e, 1)` | Store value to memory address |
| 2077 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2078 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2079 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2080 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x500f, 1)` | Store value to memory address |
| 2081 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2082 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x502f, 1)` | Store value to memory address |
| 2083 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2084 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x504f, 1)` | Store value to memory address |
| 2085 | `0x389d58` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2086 | `0x389d58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2087 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5080, 1)` | Store value to memory address |
| 2088 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2089 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 1)` | Store value to memory address |
| 2090 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2091 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c0, 1)` | Store value to memory address |
| 2092 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2093 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2094 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2095 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1)` | Store value to memory address |
| 2096 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2097 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a1, 1)` | Store value to memory address |
| 2098 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2099 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c1, 1)` | Store value to memory address |
| 2100 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2101 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2102 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2103 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1)` | Store value to memory address |
| 2104 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2105 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a2, 1)` | Store value to memory address |
| 2106 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2107 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c2, 1)` | Store value to memory address |
| 2108 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2109 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2110 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2111 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1)` | Store value to memory address |
| 2112 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2113 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a3, 1)` | Store value to memory address |
| 2114 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2115 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c3, 1)` | Store value to memory address |
| 2116 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2117 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2118 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2119 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1)` | Store value to memory address |
| 2120 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2121 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 1)` | Store value to memory address |
| 2122 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2123 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c4, 1)` | Store value to memory address |
| 2124 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2125 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2126 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2127 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1)` | Store value to memory address |
| 2128 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2129 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a5, 1)` | Store value to memory address |
| 2130 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2131 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c5, 1)` | Store value to memory address |
| 2132 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2133 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2134 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2135 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1)` | Store value to memory address |
| 2136 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2137 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a6, 1)` | Store value to memory address |
| 2138 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2139 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c6, 1)` | Store value to memory address |
| 2140 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2141 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2142 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2143 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1)` | Store value to memory address |
| 2144 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2145 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a7, 1)` | Store value to memory address |
| 2146 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2147 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c7, 1)` | Store value to memory address |
| 2148 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2149 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2150 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2151 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5088, 1)` | Store value to memory address |
| 2152 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2153 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a8, 1)` | Store value to memory address |
| 2154 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2155 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c8, 1)` | Store value to memory address |
| 2156 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2157 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2158 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2159 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5089, 1)` | Store value to memory address |
| 2160 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2161 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a9, 1)` | Store value to memory address |
| 2162 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2163 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c9, 1)` | Store value to memory address |
| 2164 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2165 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2166 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2167 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508a, 1)` | Store value to memory address |
| 2168 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2169 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50aa, 1)` | Store value to memory address |
| 2170 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2171 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ca, 1)` | Store value to memory address |
| 2172 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2173 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2174 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2175 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508b, 1)` | Store value to memory address |
| 2176 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2177 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ab, 1)` | Store value to memory address |
| 2178 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2179 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cb, 1)` | Store value to memory address |
| 2180 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2181 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2182 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2183 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508c, 1)` | Store value to memory address |
| 2184 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2185 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ac, 1)` | Store value to memory address |
| 2186 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2187 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cc, 1)` | Store value to memory address |
| 2188 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2189 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2190 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2191 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508d, 1)` | Store value to memory address |
| 2192 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2193 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ad, 1)` | Store value to memory address |
| 2194 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2195 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cd, 1)` | Store value to memory address |
| 2196 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2197 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2198 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2199 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508e, 1)` | Store value to memory address |
| 2200 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2201 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ae, 1)` | Store value to memory address |
| 2202 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2203 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ce, 1)` | Store value to memory address |
| 2204 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2205 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2206 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2207 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508f, 1)` | Store value to memory address |
| 2208 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2209 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50af, 1)` | Store value to memory address |
| 2210 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2211 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cf, 1)` | Store value to memory address |
| 2212 | `0x389d60` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2213 | `0x389d60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2214 | `0x389d64` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2215 | `0x389d68` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2216 | `0x389d68` | **CBRANCH** | `` | `(ram, 0x389d40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2217 | `0x389d68` | **COPY** | `(unique, 0x100016a2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2218 | `0x389d6c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2219 | `0x389d6c` | **CBRANCH** | `` | `(ram, 0x389b7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2220 | `0x389d6c` | **COPY** | `(unique, 0x100016da, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2221 | `0x389d74` | **INT_MULT** | `(unique, 0x1000067b, 8)` | `(register, 0x4068, 8), (const, 0x3, 8)` | Integer multiplication |
| 2222 | `0x389d7c` | **INT_ADD** | `(unique, 0x10001d56, 8)` | `(unique, 0x10001d4e, 8), (unique, 0x10001262, 8)` | Integer addition |
| 2223 | `0x389d7c` | **INT_MULT** | `(unique, 0x10001262, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Integer multiplication |
| 2224 | `0x389d7c` | **CAST** | `(unique, 0x10001d4e, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 2225 | `0x389d7c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001d56, 8)` | Type cast without changing bit representation |
| 2226 | `0x389d80` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4068, 4)` | Integer subtraction |
| 2227 | `0x389d80` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2228 | `0x389d84` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4010, 8), (unique, 0x1000067b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2229 | `0x389d88` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (unique, 0x10000b61, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2230 | `0x389d88` | **INT_ADD** | `(unique, 0x10000b61, 8)` | `(register, 0x4058, 8), (const, 0x40, 8)` | Integer addition |
| 2231 | `0x389d8c` | **COPY** | `(unique, 0x1000168a, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 2232 | `0x389d90` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x1000168a, 8), (unique, 0x10001692, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x389d90` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x389d90` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x389d94` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 2236 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2237 | `0x389d94` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2238 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2239 | `0x389d94` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2240 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2241 | `0x389d94` | **LOAD** | `(register, 0x5081, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2242 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2243 | `0x389d94` | **LOAD** | `(register, 0x50a1, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2244 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2245 | `0x389d94` | **LOAD** | `(register, 0x50c1, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2246 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2247 | `0x389d94` | **LOAD** | `(register, 0x5082, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2248 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2249 | `0x389d94` | **LOAD** | `(register, 0x50a2, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2250 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2251 | `0x389d94` | **LOAD** | `(register, 0x50c2, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2252 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2253 | `0x389d94` | **LOAD** | `(register, 0x5083, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2254 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2255 | `0x389d94` | **LOAD** | `(register, 0x50a3, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2256 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2257 | `0x389d94` | **LOAD** | `(register, 0x50c3, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2258 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2259 | `0x389d94` | **LOAD** | `(register, 0x5084, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2260 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2261 | `0x389d94` | **LOAD** | `(register, 0x50a4, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2262 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2263 | `0x389d94` | **LOAD** | `(register, 0x50c4, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2264 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2265 | `0x389d94` | **LOAD** | `(register, 0x5085, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2266 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2267 | `0x389d94` | **LOAD** | `(register, 0x50a5, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2268 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2269 | `0x389d94` | **LOAD** | `(register, 0x50c5, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2270 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2271 | `0x389d94` | **LOAD** | `(register, 0x5086, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2272 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2273 | `0x389d94` | **LOAD** | `(register, 0x50a6, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2274 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2275 | `0x389d94` | **LOAD** | `(register, 0x50c6, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2276 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2277 | `0x389d94` | **LOAD** | `(register, 0x5087, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2278 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2279 | `0x389d94` | **LOAD** | `(register, 0x50a7, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2280 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2281 | `0x389d94` | **LOAD** | `(register, 0x50c7, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2282 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2283 | `0x389d94` | **LOAD** | `(register, 0x5088, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2284 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2285 | `0x389d94` | **LOAD** | `(register, 0x50a8, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2286 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2287 | `0x389d94` | **LOAD** | `(register, 0x50c8, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2288 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2289 | `0x389d94` | **LOAD** | `(register, 0x5089, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2290 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2291 | `0x389d94` | **LOAD** | `(register, 0x50a9, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2292 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2293 | `0x389d94` | **LOAD** | `(register, 0x50c9, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2294 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2295 | `0x389d94` | **LOAD** | `(register, 0x508a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2296 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2297 | `0x389d94` | **LOAD** | `(register, 0x50aa, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2298 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2299 | `0x389d94` | **LOAD** | `(register, 0x50ca, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2300 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2301 | `0x389d94` | **LOAD** | `(register, 0x508b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2302 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2303 | `0x389d94` | **LOAD** | `(register, 0x50ab, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2304 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2305 | `0x389d94` | **LOAD** | `(register, 0x50cb, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2306 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2307 | `0x389d94` | **LOAD** | `(register, 0x508c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2308 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2309 | `0x389d94` | **LOAD** | `(register, 0x50ac, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2310 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2311 | `0x389d94` | **LOAD** | `(register, 0x50cc, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2312 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2313 | `0x389d94` | **LOAD** | `(register, 0x508d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2314 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2315 | `0x389d94` | **LOAD** | `(register, 0x50ad, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2316 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2317 | `0x389d94` | **LOAD** | `(register, 0x50cd, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2318 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2319 | `0x389d94` | **LOAD** | `(register, 0x508e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2320 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2321 | `0x389d94` | **LOAD** | `(register, 0x50ae, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2322 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2323 | `0x389d94` | **LOAD** | `(register, 0x50ce, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2324 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2325 | `0x389d94` | **LOAD** | `(register, 0x508f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2326 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2327 | `0x389d94` | **LOAD** | `(register, 0x50af, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2328 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2329 | `0x389d94` | **LOAD** | `(register, 0x50cf, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2330 | `0x389d94` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2331 | `0x389d98` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 2332 | `0x389d9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x60, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2333 | `0x389da0` | **LOAD** | `(register, 0x5200, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2334 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2335 | `0x389da0` | **LOAD** | `(register, 0x5220, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2336 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2337 | `0x389da0` | **LOAD** | `(register, 0x5240, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2338 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2339 | `0x389da0` | **LOAD** | `(register, 0x5201, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2340 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2341 | `0x389da0` | **LOAD** | `(register, 0x5221, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2342 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2343 | `0x389da0` | **LOAD** | `(register, 0x5241, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2344 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2345 | `0x389da0` | **LOAD** | `(register, 0x5202, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2346 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2347 | `0x389da0` | **LOAD** | `(register, 0x5222, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2348 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2349 | `0x389da0` | **LOAD** | `(register, 0x5242, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2350 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2351 | `0x389da0` | **LOAD** | `(register, 0x5203, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2352 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2353 | `0x389da0` | **LOAD** | `(register, 0x5223, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2354 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2355 | `0x389da0` | **LOAD** | `(register, 0x5243, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2356 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2357 | `0x389da0` | **LOAD** | `(register, 0x5204, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2358 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2359 | `0x389da0` | **LOAD** | `(register, 0x5224, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2360 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2361 | `0x389da0` | **LOAD** | `(register, 0x5244, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2362 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2363 | `0x389da0` | **LOAD** | `(register, 0x5205, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2364 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2365 | `0x389da0` | **LOAD** | `(register, 0x5225, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2366 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x41, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2367 | `0x389da0` | **LOAD** | `(register, 0x5245, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2368 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x42, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2369 | `0x389da0` | **LOAD** | `(register, 0x5206, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2370 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x43, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2371 | `0x389da0` | **LOAD** | `(register, 0x5226, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2372 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x44, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2373 | `0x389da0` | **LOAD** | `(register, 0x5246, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2374 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x45, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2375 | `0x389da0` | **LOAD** | `(register, 0x5207, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2376 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x46, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2377 | `0x389da0` | **LOAD** | `(register, 0x5227, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2378 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x47, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2379 | `0x389da0` | **LOAD** | `(register, 0x5247, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2380 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x48, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2381 | `0x389da0` | **LOAD** | `(register, 0x5208, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2382 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x49, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2383 | `0x389da0` | **LOAD** | `(register, 0x5228, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2384 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x4a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2385 | `0x389da0` | **LOAD** | `(register, 0x5248, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2386 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x4b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2387 | `0x389da0` | **LOAD** | `(register, 0x5209, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2388 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x4c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2389 | `0x389da0` | **LOAD** | `(register, 0x5229, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2390 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x4d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2391 | `0x389da0` | **LOAD** | `(register, 0x5249, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2392 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x4e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2393 | `0x389da0` | **LOAD** | `(register, 0x520a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2394 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x4f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2395 | `0x389da0` | **LOAD** | `(register, 0x522a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2396 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x50, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2397 | `0x389da0` | **LOAD** | `(register, 0x524a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2398 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x51, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2399 | `0x389da0` | **LOAD** | `(register, 0x520b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2400 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x52, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2401 | `0x389da0` | **LOAD** | `(register, 0x522b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2402 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x53, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2403 | `0x389da0` | **LOAD** | `(register, 0x524b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2404 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x54, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2405 | `0x389da0` | **LOAD** | `(register, 0x520c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2406 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x55, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2407 | `0x389da0` | **LOAD** | `(register, 0x522c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2408 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x56, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2409 | `0x389da0` | **LOAD** | `(register, 0x524c, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2410 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x57, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2411 | `0x389da0` | **LOAD** | `(register, 0x520d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2412 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x58, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2413 | `0x389da0` | **LOAD** | `(register, 0x522d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2414 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x59, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2415 | `0x389da0` | **LOAD** | `(register, 0x524d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2416 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2417 | `0x389da0` | **LOAD** | `(register, 0x520e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2418 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x5b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2419 | `0x389da0` | **LOAD** | `(register, 0x522e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2420 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x5c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2421 | `0x389da0` | **LOAD** | `(register, 0x524e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2422 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x5d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2423 | `0x389da0` | **LOAD** | `(register, 0x520f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2424 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x5e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2425 | `0x389da0` | **LOAD** | `(register, 0x522f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2426 | `0x389da0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4010, 8), (const, 0x5f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2427 | `0x389da0` | **LOAD** | `(register, 0x524f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 2428 | `0x389dbc` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2429 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x50c0, 1)` | Store value to memory address |
| 2430 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2431 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 1)` | Store value to memory address |
| 2432 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2433 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5080, 1)` | Store value to memory address |
| 2434 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2435 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2436 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2437 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c1, 1)` | Store value to memory address |
| 2438 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2439 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a1, 1)` | Store value to memory address |
| 2440 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2441 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1)` | Store value to memory address |
| 2442 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2443 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2444 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2445 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c2, 1)` | Store value to memory address |
| 2446 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2447 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a2, 1)` | Store value to memory address |
| 2448 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffca, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2449 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1)` | Store value to memory address |
| 2450 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffcb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2451 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2452 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2453 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c3, 1)` | Store value to memory address |
| 2454 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffcd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2455 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a3, 1)` | Store value to memory address |
| 2456 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffce, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2457 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1)` | Store value to memory address |
| 2458 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffcf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2459 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2460 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2461 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c4, 1)` | Store value to memory address |
| 2462 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2463 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 1)` | Store value to memory address |
| 2464 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2465 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1)` | Store value to memory address |
| 2466 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2467 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2468 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2469 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c5, 1)` | Store value to memory address |
| 2470 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2471 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a5, 1)` | Store value to memory address |
| 2472 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2473 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1)` | Store value to memory address |
| 2474 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2475 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2476 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2477 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c6, 1)` | Store value to memory address |
| 2478 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffd9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2479 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a6, 1)` | Store value to memory address |
| 2480 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffda, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2481 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1)` | Store value to memory address |
| 2482 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffdb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2483 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2484 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffdc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2485 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c7, 1)` | Store value to memory address |
| 2486 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffdd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2487 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a7, 1)` | Store value to memory address |
| 2488 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffde, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2489 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1)` | Store value to memory address |
| 2490 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffdf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2491 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2492 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2493 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c8, 1)` | Store value to memory address |
| 2494 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2495 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a8, 1)` | Store value to memory address |
| 2496 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2497 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5088, 1)` | Store value to memory address |
| 2498 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2499 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2500 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2501 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50c9, 1)` | Store value to memory address |
| 2502 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2503 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a9, 1)` | Store value to memory address |
| 2504 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2505 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5089, 1)` | Store value to memory address |
| 2506 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2507 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2508 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2509 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ca, 1)` | Store value to memory address |
| 2510 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2511 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50aa, 1)` | Store value to memory address |
| 2512 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2513 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508a, 1)` | Store value to memory address |
| 2514 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffeb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2515 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2516 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2517 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cb, 1)` | Store value to memory address |
| 2518 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2519 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ab, 1)` | Store value to memory address |
| 2520 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2521 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508b, 1)` | Store value to memory address |
| 2522 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2523 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2524 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2525 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cc, 1)` | Store value to memory address |
| 2526 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2527 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ac, 1)` | Store value to memory address |
| 2528 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2529 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508c, 1)` | Store value to memory address |
| 2530 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2531 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2532 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2533 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cd, 1)` | Store value to memory address |
| 2534 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2535 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ad, 1)` | Store value to memory address |
| 2536 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2537 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508d, 1)` | Store value to memory address |
| 2538 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2539 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2540 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2541 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ce, 1)` | Store value to memory address |
| 2542 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2543 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ae, 1)` | Store value to memory address |
| 2544 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2545 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508e, 1)` | Store value to memory address |
| 2546 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2547 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2548 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2549 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50cf, 1)` | Store value to memory address |
| 2550 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2551 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50af, 1)` | Store value to memory address |
| 2552 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2553 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508f, 1)` | Store value to memory address |
| 2554 | `0x389dc4` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2555 | `0x389dc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2556 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5240, 1)` | Store value to memory address |
| 2557 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2558 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5220, 1)` | Store value to memory address |
| 2559 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2560 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5200, 1)` | Store value to memory address |
| 2561 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2562 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2563 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2564 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5241, 1)` | Store value to memory address |
| 2565 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2566 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5221, 1)` | Store value to memory address |
| 2567 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2568 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5201, 1)` | Store value to memory address |
| 2569 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2570 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2571 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2572 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5242, 1)` | Store value to memory address |
| 2573 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2574 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5222, 1)` | Store value to memory address |
| 2575 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2576 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5202, 1)` | Store value to memory address |
| 2577 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2578 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2579 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2580 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5243, 1)` | Store value to memory address |
| 2581 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2582 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5223, 1)` | Store value to memory address |
| 2583 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2584 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5203, 1)` | Store value to memory address |
| 2585 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2586 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2587 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2588 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5244, 1)` | Store value to memory address |
| 2589 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2590 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5224, 1)` | Store value to memory address |
| 2591 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2592 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5204, 1)` | Store value to memory address |
| 2593 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2594 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2595 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2596 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5245, 1)` | Store value to memory address |
| 2597 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2598 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5225, 1)` | Store value to memory address |
| 2599 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2600 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5205, 1)` | Store value to memory address |
| 2601 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2602 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2603 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2604 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5246, 1)` | Store value to memory address |
| 2605 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2606 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5226, 1)` | Store value to memory address |
| 2607 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2608 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5206, 1)` | Store value to memory address |
| 2609 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2610 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2611 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2612 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5247, 1)` | Store value to memory address |
| 2613 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2614 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5227, 1)` | Store value to memory address |
| 2615 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2616 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5207, 1)` | Store value to memory address |
| 2617 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2618 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2619 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2620 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5248, 1)` | Store value to memory address |
| 2621 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2622 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5228, 1)` | Store value to memory address |
| 2623 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x22, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2624 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5208, 1)` | Store value to memory address |
| 2625 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x23, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2626 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2627 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2628 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5249, 1)` | Store value to memory address |
| 2629 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x25, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2630 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5229, 1)` | Store value to memory address |
| 2631 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x26, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2632 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5209, 1)` | Store value to memory address |
| 2633 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x27, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2634 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2635 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2636 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524a, 1)` | Store value to memory address |
| 2637 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x29, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2638 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522a, 1)` | Store value to memory address |
| 2639 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2640 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x520a, 1)` | Store value to memory address |
| 2641 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2642 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2643 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2644 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524b, 1)` | Store value to memory address |
| 2645 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2646 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522b, 1)` | Store value to memory address |
| 2647 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2648 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x520b, 1)` | Store value to memory address |
| 2649 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x2f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2650 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2651 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2652 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524c, 1)` | Store value to memory address |
| 2653 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x31, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2654 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522c, 1)` | Store value to memory address |
| 2655 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2656 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x520c, 1)` | Store value to memory address |
| 2657 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x33, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2658 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2659 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x34, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2660 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524d, 1)` | Store value to memory address |
| 2661 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x35, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2662 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522d, 1)` | Store value to memory address |
| 2663 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x36, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2664 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x520d, 1)` | Store value to memory address |
| 2665 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x37, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2666 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2667 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2668 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524e, 1)` | Store value to memory address |
| 2669 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x39, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2670 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522e, 1)` | Store value to memory address |
| 2671 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2672 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x520e, 1)` | Store value to memory address |
| 2673 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2674 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2675 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2676 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x524f, 1)` | Store value to memory address |
| 2677 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2678 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x522f, 1)` | Store value to memory address |
| 2679 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2680 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x520f, 1)` | Store value to memory address |
| 2681 | `0x389dc8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2682 | `0x389dc8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 2683 | `0x389dcc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2684 | `0x389dd0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2685 | `0x389dd0` | **CBRANCH** | `` | `(ram, 0x389d90, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2686 | `0x389dd0` | **COPY** | `(unique, 0x10001692, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2687 | `0x389dd4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2688 | `0x389dd4` | **CBRANCH** | `` | `(ram, 0x389c30, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2689 | `0x389dd4` | **COPY** | `(unique, 0x100016ca, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar111 | (register, 0x50c5, 1) | ? | — | 2259 | 2498 | 239 |
| RVar111 | (register, 0x5245, 1) | ? | — | 2930 | 3184 | 254 |
| RVar111 | (register, 0x5245, 1) | ? | — | 1516 | 1653 | 137 |
| RVar112 | (register, 0x50c6, 1) | ? | — | 2265 | 2506 | 241 |
| RVar112 | (register, 0x5246, 1) | ? | — | 2936 | 3192 | 256 |
| RVar112 | (register, 0x5246, 1) | ? | — | 1524 | 1661 | 137 |
| RVar109 | (register, 0x50c3, 1) | ? | — | 2247 | 2482 | 235 |
| RVar109 | (register, 0x5243, 1) | ? | — | 2918 | 3168 | 250 |
| RVar109 | (register, 0x5243, 1) | ? | — | 1500 | 1637 | 137 |
| RVar110 | (register, 0x50c4, 1) | ? | — | 2253 | 2490 | 237 |
| RVar110 | (register, 0x5244, 1) | ? | — | 2924 | 3176 | 252 |
| RVar110 | (register, 0x5244, 1) | ? | — | 1508 | 1645 | 137 |
| RVar115 | (register, 0x50c9, 1) | ? | — | 2283 | 2530 | 247 |
| RVar115 | (register, 0x5249, 1) | ? | — | 2954 | 3216 | 262 |
| RVar115 | (register, 0x5249, 1) | ? | — | 1548 | 1685 | 137 |
| RVar116 | (register, 0x50ca, 1) | ? | — | 2289 | 2538 | 249 |
| RVar116 | (register, 0x524a, 1) | ? | — | 2960 | 3224 | 264 |
| RVar116 | (register, 0x524a, 1) | ? | — | 1556 | 1693 | 137 |
| RVar113 | (register, 0x50c7, 1) | ? | — | 2271 | 2514 | 243 |
| RVar113 | (register, 0x5247, 1) | ? | — | 2942 | 3200 | 258 |
| RVar113 | (register, 0x5247, 1) | ? | — | 1532 | 1669 | 137 |
| RVar114 | (register, 0x50c8, 1) | ? | — | 2277 | 2522 | 245 |
| RVar114 | (register, 0x5248, 1) | ? | — | 2948 | 3208 | 260 |
| RVar114 | (register, 0x5248, 1) | ? | — | 1540 | 1677 | 137 |
| RVar119 | (register, 0x50cd, 1) | ? | — | 2307 | 2562 | 255 |
| RVar119 | (register, 0x524d, 1) | ? | — | 2978 | 3248 | 270 |
| RVar119 | (register, 0x524d, 1) | ? | — | 1580 | 1717 | 137 |
| RVar120 | (register, 0x50ce, 1) | ? | — | 2313 | 2570 | 257 |
| RVar120 | (register, 0x524e, 1) | ? | — | 2984 | 3256 | 272 |
| RVar120 | (register, 0x524e, 1) | ? | — | 1588 | 1725 | 137 |
| RVar117 | (register, 0x50cb, 1) | ? | — | 2295 | 2546 | 251 |
| RVar117 | (register, 0x524b, 1) | ? | — | 2966 | 3232 | 266 |
| RVar117 | (register, 0x524b, 1) | ? | — | 1564 | 1701 | 137 |
| RVar118 | (register, 0x50cc, 1) | ? | — | 2301 | 2554 | 253 |
| RVar118 | (register, 0x524c, 1) | ? | — | 2972 | 3240 | 268 |
| RVar118 | (register, 0x524c, 1) | ? | — | 1572 | 1709 | 137 |
| RVar121 | (register, 0x50cf, 1) | ? | — | 2319 | 2578 | 259 |
| RVar121 | (register, 0x524f, 1) | ? | — | 2990 | 3264 | 274 |
| RVar121 | (register, 0x524f, 1) | ? | — | 1596 | 1733 | 137 |
| image | (register, 0x4000, 8) | ? | — | 8489 | 8493 | 4 |
| y | (register, 0x4008, 4) | ? | — | 17 | 17 | 0 |
| cpSpan | (unique, 0x23700, 8) | ? | — | 687 | 8598 | 7911 |
| cpSpan | (unique, 0x23700, 8) | ? | — | 1910 | 4482 | 2572 |
| cpSpan | (unique, 0x23700, 8) | ? | — | 2727 | 4643 | 1916 |
| cpSpan | (unique, 0x24100, 8) | ? | — | 1325 | 4482 | 3157 |
| cpSpan | (unique, 0x10000573, 8) | ? | — | 381 | 8210 | 7829 |
| cpSpan | (unique, 0x10000b7e, 8) | ? | — | 664 | 8598 | 7934 |
| cpSpan | (unique, 0x10000b93, 8) | ? | — | 1130 | 8602 | 7472 |
| cpSpan | (unique, 0x100016ca, 8) | ? | — | 4634 | 8982 | 4348 |
| cpSpan | (unique, 0x100016d2, 8) | ? | — | 4644 | 8983 | 4339 |
| cpSpan | (unique, 0x100016da, 8) | ? | — | 4644 | 8984 | 4340 |
| cpSpan | (unique, 0x10001732, 8) | ? | — | 4703 | 8995 | 4292 |
| cpSpan | (unique, 0x1000173a, 8) | ? | — | 4703 | 8996 | 4293 |
| cpSpan | (unique, 0x10001742, 8) | ? | — | 4705 | 8997 | 4292 |
| cpSpan | (unique, 0x1000174a, 8) | ? | — | 4705 | 8998 | 4293 |
| cpSpan | (unique, 0x1000175a, 8) | ? | — | 8602 | 9000 | 398 |
| cpSpan | (register, 0x4010, 8) | ? | — | 611 | 7841 | 7230 |
| cpSpan | (register, 0x4010, 8) | ? | — | 95 | 7769 | 7674 |
| cpSpan | (register, 0x4010, 8) | ? | — | 1888 | 4482 | 2594 |
| cpSpan | (register, 0x4010, 8) | ? | — | 96 | 8980 | 8884 |
| cpSpan | (register, 0x4010, 8) | ? | — | 95 | 7769 | 7674 |
| cpSpan | (register, 0x4010, 8) | ? | — | 611 | 7841 | 7230 |
| cpSpan | (register, 0x4048, 8) | ? | — | 2033 | 4644 | 2611 |
| cpSpan | (register, 0x4048, 8) | ? | — | 2705 | 4643 | 1938 |
| cpSpan | (register, 0x4048, 8) | ? | — | 4634 | 4643 | 9 |
| cpSpan | (register, 0x4050, 8) | ? | — | 4705 | 9184 | 4479 |
| cpSpan | (register, 0x4050, 8) | ? | — | 4703 | 9093 | 4390 |
| cpSpan | (register, 0x4050, 8) | ? | — | 381 | 8210 | 7829 |
| depth | (register, 0x4018, 4) | ? | — | 18 | 18 | 0 |
| bRGB | (register, 0x4020, 4) | ? | — | 1927 | 1927 | 0 |
| pRVar15 | (unique, 0x24100, 8) | ? | — | 8986 | 9020 | 34 |
| pRVar15 | (unique, 0x24100, 8) | ? | — | 8991 | 9104 | 113 |
| pRVar15 | (unique, 0x100016e2, 8) | ? | — | 4646 | 8985 | 4339 |
| pRVar15 | (unique, 0x100016ea, 8) | ? | — | 4646 | 8986 | 4340 |
| pRVar15 | (unique, 0x100016f2, 8) | ? | — | 4646 | 8987 | 4341 |
| pRVar15 | (unique, 0x1000170a, 8) | ? | — | 4650 | 8990 | 4340 |
| pRVar15 | (unique, 0x10001712, 8) | ? | — | 4650 | 8991 | 4341 |
| pRVar15 | (unique, 0x1000171a, 8) | ? | — | 4650 | 8992 | 4342 |
| pRVar15 | (register, 0x4048, 8) | ? | — | 4646 | 8846 | 4200 |
| pRVar15 | (register, 0x4048, 8) | ? | — | 4650 | 8859 | 4209 |
| lVar16 | (unique, 0x8800, 8) | ? | — | 899 | 903 | 4 |
| lVar16 | (unique, 0x8800, 8) | ? | — | 3429 | 3433 | 4 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 558 | 4632 | 4074 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 301 | 4690 | 4389 |
| lVar16 | (register, 0x4048, 8) | ? | — | 558 | 8852 | 8294 |
| lVar16 | (register, 0x4048, 8) | ? | — | 377 | 4632 | 4255 |
| lVar16 | (register, 0x4050, 8) | ? | — | 301 | 8890 | 8589 |
| lVar16 | (register, 0x4050, 8) | ? | — | 98 | 4690 | 4592 |
| lVar16 | (register, 0x4058, 8) | ? | — | 22 | 8593 | 8571 |
| iVar13 | (register, 0x4048, 4) | ? | — | 411 | 4586 | 4175 |
| iVar13 | (register, 0x4050, 4) | ? | — | 126 | 4655 | 4529 |
| uVar14 | (register, 0x4048, 8) | ? | — | 757 | 812 | 55 |
| uVar14 | (register, 0x4048, 8) | ? | — | 3287 | 3342 | 55 |
| uVar14 | (register, 0x4048, 8) | ? | — | 2597 | 8222 | 5625 |
| uVar14 | (register, 0x4048, 8) | ? | — | 1932 | 8221 | 6289 |
| uVar14 | (register, 0x4068, 8) | ? | — | 1190 | 1264 | 74 |
| uVar14 | (register, 0x5020, 8) | ? | — | 1017 | 8930 | 7913 |
| uVar14 | (register, 0x5040, 8) | ? | — | 3551 | 8964 | 5413 |
| uVar19 | (register, 0x4802, 2) | ? | — | 4973 | 8237 | 3264 |
| uVar20 | (register, 0x4804, 2) | ? | — | 4988 | 8227 | 3239 |
| lVar17 | (register, 0x4060, 8) | ? | — | 1601 | 4822 | 3221 |
| lVar17 | (register, 0x4060, 8) | ? | — | 1225 | 8836 | 7611 |
| lVar17 | (register, 0x4060, 8) | ? | — | 1601 | 4822 | 3221 |
| lVar17 | (register, 0x4068, 8) | ? | — | 920 | 4862 | 3942 |
| lVar17 | (register, 0x4068, 8) | ? | — | 780 | 8837 | 8057 |
| lVar17 | (register, 0x4068, 8) | ? | — | 920 | 4862 | 3942 |
| lVar17 | (register, 0x4068, 8) | ? | — | 3454 | 4865 | 1411 |
| lVar17 | (register, 0x4068, 8) | ? | — | 3310 | 8838 | 5528 |
| lVar17 | (register, 0x4068, 8) | ? | — | 3454 | 4865 | 1411 |
| lVar17 | (register, 0x4068, 8) | ? | — | 2887 | 4858 | 1971 |
| lVar17 | (register, 0x4068, 8) | ? | — | 2620 | 8840 | 6220 |
| lVar17 | (register, 0x4068, 8) | ? | — | 2887 | 4858 | 1971 |
| lVar17 | (register, 0x4068, 8) | ? | — | 2216 | 4860 | 2644 |
| lVar17 | (register, 0x4068, 8) | ? | — | 1955 | 8839 | 6884 |
| lVar17 | (register, 0x4068, 8) | ? | — | 2216 | 4860 | 2644 |
| uVar18 | (unique, 0x4a700, 2) | ? | — | 853 | 8291 | 7438 |
| uVar18 | (unique, 0x4a700, 2) | ? | — | 3383 | 8911 | 5528 |
| uVar18 | (register, 0x4802, 2) | ? | — | 4972 | 8226 | 3254 |
| uVar18 | (register, 0x4802, 2) | ? | — | 4975 | 8257 | 3282 |
| uVar23 | (register, 0x4806, 2) | ? | — | 5013 | 8239 | 3226 |
| RVar24 | (unique, 0x4a100, 1) | ? | — | 2719 | 2733 | 14 |
| RVar24 | (unique, 0x4a100, 1) | ? | — | 2047 | 2061 | 14 |
| RVar24 | (unique, 0x4a100, 1) | ? | — | 1902 | 1916 | 14 |
| RVar24 | (register, 0x5001, 1) | ? | — | 2124 | 2330 | 206 |
| RVar24 | (register, 0x5020, 1) | ? | — | 1343 | 1738 | 395 |
| RVar24 | (register, 0x5080, 1) | ? | — | 2790 | 3019 | 229 |
| uVar21 | (register, 0x4804, 2) | ? | — | 4989 | 8238 | 3249 |
| uVar22 | (register, 0x4806, 2) | ? | — | 5012 | 8228 | 3216 |
| RVar27 | (register, 0x5004, 1) | ? | — | 2142 | 2354 | 212 |
| RVar27 | (register, 0x5023, 1) | ? | — | 1367 | 1762 | 395 |
| RVar27 | (register, 0x5083, 1) | ? | — | 2808 | 3043 | 235 |
| RVar28 | (register, 0x5005, 1) | ? | — | 2148 | 2362 | 214 |
| RVar28 | (register, 0x5024, 1) | ? | — | 1375 | 1770 | 395 |
| RVar28 | (register, 0x5084, 1) | ? | — | 2814 | 3051 | 237 |
| RVar25 | (register, 0x5002, 1) | ? | — | 2130 | 2338 | 208 |
| RVar25 | (register, 0x5021, 1) | ? | — | 1351 | 1746 | 395 |
| RVar25 | (register, 0x5081, 1) | ? | — | 2796 | 3027 | 231 |
| RVar26 | (register, 0x5003, 1) | ? | — | 2136 | 2346 | 210 |
| RVar26 | (register, 0x5022, 1) | ? | — | 1359 | 1754 | 395 |
| RVar26 | (register, 0x5082, 1) | ? | — | 2802 | 3035 | 233 |
| RVar31 | (register, 0x5008, 1) | ? | — | 2166 | 2386 | 220 |
| RVar31 | (register, 0x5027, 1) | ? | — | 1399 | 1794 | 395 |
| RVar31 | (register, 0x5087, 1) | ? | — | 2832 | 3075 | 243 |
| RVar32 | (register, 0x5009, 1) | ? | — | 2172 | 2394 | 222 |
| RVar32 | (register, 0x5028, 1) | ? | — | 1407 | 1802 | 395 |
| RVar32 | (register, 0x5088, 1) | ? | — | 2838 | 3083 | 245 |
| RVar29 | (register, 0x5006, 1) | ? | — | 2154 | 2370 | 216 |
| RVar29 | (register, 0x5025, 1) | ? | — | 1383 | 1778 | 395 |
| RVar29 | (register, 0x5085, 1) | ? | — | 2820 | 3059 | 239 |
| RVar30 | (register, 0x5007, 1) | ? | — | 2160 | 2378 | 218 |
| RVar30 | (register, 0x5026, 1) | ? | — | 1391 | 1786 | 395 |
| RVar30 | (register, 0x5086, 1) | ? | — | 2826 | 3067 | 241 |
| RVar35 | (register, 0x500c, 1) | ? | — | 2190 | 2418 | 228 |
| RVar35 | (register, 0x502b, 1) | ? | — | 1431 | 1826 | 395 |
| RVar35 | (register, 0x508b, 1) | ? | — | 2856 | 3107 | 251 |
| RVar36 | (register, 0x500d, 1) | ? | — | 2196 | 2426 | 230 |
| RVar36 | (register, 0x502c, 1) | ? | — | 1439 | 1834 | 395 |
| RVar36 | (register, 0x508c, 1) | ? | — | 2862 | 3115 | 253 |
| RVar33 | (register, 0x500a, 1) | ? | — | 2178 | 2402 | 224 |
| RVar33 | (register, 0x5029, 1) | ? | — | 1415 | 1810 | 395 |
| RVar33 | (register, 0x5089, 1) | ? | — | 2844 | 3091 | 247 |
| RVar34 | (register, 0x500b, 1) | ? | — | 2184 | 2410 | 226 |
| RVar34 | (register, 0x502a, 1) | ? | — | 1423 | 1818 | 395 |
| RVar34 | (register, 0x508a, 1) | ? | — | 2850 | 3099 | 249 |
| RVar39 | (register, 0x5020, 1) | ? | — | 2120 | 2324 | 204 |
| RVar39 | (register, 0x502f, 1) | ? | — | 1463 | 1858 | 395 |
| RVar39 | (register, 0x508f, 1) | ? | — | 2880 | 3139 | 259 |
| RVar40 | (register, 0x5021, 1) | ? | — | 2126 | 2332 | 206 |
| RVar40 | (register, 0x5040, 1) | ? | — | 1345 | 1740 | 395 |
| RVar40 | (register, 0x50a0, 1) | ? | — | 2792 | 3017 | 225 |
| RVar37 | (register, 0x500e, 1) | ? | — | 2202 | 2434 | 232 |
| RVar37 | (register, 0x502d, 1) | ? | — | 1447 | 1842 | 395 |
| RVar37 | (register, 0x508d, 1) | ? | — | 2868 | 3123 | 255 |
| RVar38 | (register, 0x500f, 1) | ? | — | 2208 | 2442 | 234 |
| RVar38 | (register, 0x502e, 1) | ? | — | 1455 | 1850 | 395 |
| RVar38 | (register, 0x508e, 1) | ? | — | 2874 | 3131 | 257 |
| RVar43 | (register, 0x5023, 1) | ? | — | 2138 | 2348 | 210 |
| RVar43 | (register, 0x5042, 1) | ? | — | 1361 | 1756 | 395 |
| RVar43 | (register, 0x50a2, 1) | ? | — | 2804 | 3033 | 229 |
| RVar44 | (register, 0x5024, 1) | ? | — | 2144 | 2356 | 212 |
| RVar44 | (register, 0x5043, 1) | ? | — | 1369 | 1764 | 395 |
| RVar44 | (register, 0x50a3, 1) | ? | — | 2810 | 3041 | 231 |
| uVar41 | (unique, 0x3b500, 8) | ? | — | 1225 | 4051 | 2826 |
| uVar41 | (unique, 0x1000167a, 8) | ? | — | 4051 | 8972 | 4921 |
| uVar41 | (unique, 0x10001682, 8) | ? | — | 4051 | 8973 | 4922 |
| uVar41 | (register, 0x5040, 8) | ? | — | 1040 | 8937 | 7897 |
| uVar41 | (register, 0x5060, 8) | ? | — | 3574 | 8971 | 5397 |
| RVar42 | (register, 0x5022, 1) | ? | — | 2132 | 2340 | 208 |
| RVar42 | (register, 0x5041, 1) | ? | — | 1353 | 1748 | 395 |
| RVar42 | (register, 0x50a1, 1) | ? | — | 2798 | 3025 | 227 |
| paVar1 | (unique, 0x24100, 8) | ? | — | 132 | 9013 | 8881 |
| bVar4 | (unique, 0x49f00, 1) | ? | — | 4678 | 8208 | 3530 |
| bVar4 | (unique, 0x49f00, 1) | ? | — | 612 | 7842 | 7230 |
| bVar4 | (unique, 0x49f00, 1) | ? | — | 649 | 7842 | 7193 |
| bVar4 | (unique, 0x49f00, 1) | ? | — | 553 | 7912 | 7359 |
| bVar4 | (unique, 0x49f00, 1) | ? | — | 4765 | 8205 | 3440 |
| bVar4 | (unique, 0x49f00, 1) | ? | — | 96 | 7770 | 7674 |
| bVar4 | (unique, 0x49f00, 1) | ? | — | 318 | 7770 | 7452 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 664 | 8216 | 7552 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 375 | 7912 | 7537 |
| bVar4 | (unique, 0x1000032e, 1) | ? | — | 546 | 8215 | 7669 |
| uVar5 | (unique, 0x24300, 4) | ? | — | 778 | 1124 | 346 |
| uVar5 | (unique, 0x24300, 4) | ? | — | 3308 | 3658 | 350 |
| uVar5 | (unique, 0x24300, 4) | ? | — | 2618 | 3281 | 663 |
| uVar5 | (unique, 0x24300, 4) | ? | — | 1953 | 2591 | 638 |
| uVar5 | (unique, 0x5a100, 4) | ? | — | 19 | 9014 | 8995 |
| pbVar2 | (unique, 0x24100, 8) | ? | — | 418 | 9012 | 8594 |
| pRVar3 | (unique, 0x48700, 8) | ? | — | 11 | 8532 | 8521 |
| lVar8 | (unique, 0x10000673, 8) | ? | — | 2100 | 8289 | 6189 |
| lVar8 | (unique, 0x1000067b, 8) | ? | — | 2772 | 8290 | 5518 |
| pvVar9 | (register, 0x4000, 8) | ? | — | 1151 | 4432 | 3281 |
| uVar6 | (unique, 0x10000467, 6) | ? | — | 8014 | 8233 | 219 |
| uVar6 | (unique, 0x10000501, 6) | ? | — | 8076 | 8948 | 872 |
| uVar7 | (unique, 0x1000047b, 6) | ? | — | 8018 | 8242 | 224 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 1311 | 4693 | 3382 |
| pRVar11 | (unique, 0x23700, 8) | ? | — | 1876 | 4693 | 2817 |
| pRVar11 | (unique, 0x1000168a, 8) | ? | — | 4473 | 8974 | 4501 |
| pRVar11 | (unique, 0x10001692, 8) | ? | — | 4473 | 8975 | 4502 |
| pRVar11 | (unique, 0x1000169a, 8) | ? | — | 4475 | 8976 | 4501 |
| pRVar11 | (unique, 0x100016a2, 8) | ? | — | 4475 | 8977 | 4502 |
| pRVar11 | (register, 0x4010, 8) | ? | — | 2790 | 4473 | 1683 |
| pRVar11 | (register, 0x4010, 8) | ? | — | 2118 | 4475 | 2357 |
| pRVar11 | (register, 0x4050, 8) | ? | — | 1341 | 4693 | 3352 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 15 | 9015 | 9000 |
| uVar12 | (unique, 0x78c00, 4) | ? | — | 1133 | 8599 | 7466 |
| uVar12 | (unique, 0x78c00, 4) | ? | — | 691 | 8595 | 7904 |
| uVar12 | (unique, 0x78c00, 4) | ? | — | 3385 | 8455 | 5070 |
| uVar12 | (unique, 0x78c00, 4) | ? | — | 2035 | 8449 | 6414 |
| uVar12 | (unique, 0x78c00, 4) | ? | — | 1890 | 8446 | 6556 |
| uVar12 | (unique, 0x78c00, 4) | ? | — | 855 | 8442 | 7587 |
| uVar12 | (unique, 0x78c00, 4) | ? | — | 643 | 8438 | 7795 |
| uVar12 | (unique, 0x78c00, 4) | ? | — | 2707 | 8452 | 5745 |
| uVar12 | (unique, 0x79a00, 4) | ? | — | 3427 | 8455 | 5028 |
| uVar12 | (unique, 0x79a00, 4) | ? | — | 2095 | 8449 | 6354 |
| uVar12 | (unique, 0x79a00, 4) | ? | — | 897 | 8442 | 7545 |
| uVar12 | (unique, 0x79a00, 4) | ? | — | 2767 | 8433 | 5666 |
| uVar12 | (unique, 0x79a00, 4) | ? | — | 1306 | 8446 | 7140 |
| uVar12 | (unique, 0x10000b71, 4) | ? | — | 661 | 8595 | 7934 |
| uVar12 | (unique, 0x10000b86, 4) | ? | — | 1127 | 8599 | 7472 |
| uVar12 | (register, 0x4040, 4) | ? | — | 3385 | 8455 | 5070 |
| uVar12 | (register, 0x4040, 4) | ? | — | 2707 | 8452 | 5745 |
| uVar12 | (register, 0x4040, 4) | ? | — | 2035 | 8449 | 6414 |
| uVar12 | (register, 0x4040, 4) | ? | — | 1890 | 8446 | 6556 |
| uVar12 | (register, 0x4040, 4) | ? | — | 855 | 8442 | 7587 |
| uVar12 | (register, 0x4040, 4) | ? | — | 627 | 8438 | 7811 |
| uVar12 | (register, 0x4040, 4) | ? | — | 8433 | 8452 | 19 |
| __dest | (unique, 0x23700, 8) | ? | — | 4440 | 8642 | 4202 |
| __dest | (unique, 0x23700, 8) | ? | — | 4440 | 9219 | 4779 |
| __dest | (unique, 0x23700, 8) | ? | — | 4440 | 9208 | 4768 |
| __dest | (unique, 0x23700, 8) | ? | — | 8596 | 9008 | 412 |
| __dest | (unique, 0x24100, 8) | ? | — | 800 | 9210 | 8410 |
| __dest | (unique, 0x24100, 8) | ? | — | 4440 | 9211 | 4771 |
| __dest | (unique, 0x24100, 8) | ? | — | 4440 | 9195 | 4755 |
| __dest | (unique, 0x24100, 8) | ? | — | 4440 | 9200 | 4760 |
| __dest | (unique, 0x10000b75, 8) | ? | — | 4440 | 8654 | 4214 |
| __dest | (unique, 0x10000b8a, 8) | ? | — | 4440 | 8855 | 4415 |
| __dest | (unique, 0x10001752, 8) | ? | — | 8600 | 8999 | 399 |
| __dest | (register, 0x3104, 8) | ? | — | 4438 | 8753 | 4315 |
| __dest | (register, 0x3104, 8) | ? | — | 4440 | 8834 | 4394 |
| __dest | (register, 0x4000, 8) | ? | — | 4447 | 8650 | 4203 |
| __dest | (register, 0x4000, 8) | ? | — | 4446 | 8670 | 4224 |
| __dest | (register, 0x4000, 8) | ? | — | 4444 | 8834 | 4390 |
| __dest | (register, 0x4000, 8) | ? | — | 4431 | 4440 | 9 |
| __dest | (register, 0x4000, 8) | ? | — | 4438 | 8753 | 4315 |
| __dest | (register, 0x4000, 8) | ? | — | 358 | 4440 | 4082 |
| __dest | (register, 0x4000, 8) | ? | — | 4440 | 8642 | 4202 |
| __dest | (register, 0x4000, 8) | ? | — | 4440 | 8487 | 4047 |
| __dest | (register, 0x4000, 8) | ? | — | 4440 | 8671 | 4231 |
| __dest | (register, 0x4000, 8) | ? | — | 4440 | 8488 | 4048 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 2779 | 4695 | 1916 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 3275 | 4695 | 1420 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 2107 | 4697 | 2590 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 2585 | 4697 | 2112 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 1332 | 4734 | 3402 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 1869 | 4734 | 2865 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 4700 | 9197 | 4497 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 2737 | 4700 | 1963 |
| pRVar10 | (unique, 0x48400, 8) | ? | — | 9 | 3360 | 3351 |
| pRVar10 | (unique, 0x100016aa, 8) | ? | — | 4477 | 8978 | 4501 |
| pRVar10 | (unique, 0x100016b2, 8) | ? | — | 4477 | 8979 | 4502 |
| pRVar10 | (unique, 0x100016ba, 8) | ? | — | 4480 | 8980 | 4500 |
| pRVar10 | (unique, 0x100016c2, 8) | ? | — | 4480 | 8981 | 4501 |
| pRVar10 | (register, 0x4010, 8) | ? | — | 916 | 9022 | 8106 |
| pRVar10 | (register, 0x4010, 8) | ? | — | 3450 | 9106 | 5656 |
| pRVar10 | (register, 0x4050, 8) | ? | — | 3010 | 4695 | 1685 |
| pRVar10 | (register, 0x4050, 8) | ? | — | 2215 | 4697 | 2482 |
| pRVar10 | (register, 0x4050, 8) | ? | — | 2710 | 4700 | 1990 |
| pRVar10 | (register, 0x4058, 8) | ? | — | 1600 | 4734 | 3134 |
| RVar79 | (register, 0x5085, 1) | ? | — | 2255 | 2494 | 239 |
| RVar79 | (register, 0x5205, 1) | ? | — | 2926 | 3188 | 262 |
| RVar79 | (register, 0x5205, 1) | ? | — | 1512 | 1649 | 137 |
| RVar80 | (register, 0x5086, 1) | ? | — | 2261 | 2502 | 241 |
| RVar80 | (register, 0x5206, 1) | ? | — | 2932 | 3196 | 264 |
| RVar80 | (register, 0x5206, 1) | ? | — | 1520 | 1657 | 137 |
| RVar77 | (register, 0x5083, 1) | ? | — | 2243 | 2478 | 235 |
| RVar77 | (register, 0x5203, 1) | ? | — | 2914 | 3172 | 258 |
| RVar77 | (register, 0x5203, 1) | ? | — | 1496 | 1633 | 137 |
| RVar78 | (register, 0x5084, 1) | ? | — | 2249 | 2486 | 237 |
| RVar78 | (register, 0x5204, 1) | ? | — | 2920 | 3180 | 260 |
| RVar78 | (register, 0x5204, 1) | ? | — | 1504 | 1641 | 137 |
| RVar83 | (register, 0x5089, 1) | ? | — | 2279 | 2526 | 247 |
| RVar83 | (register, 0x5209, 1) | ? | — | 2950 | 3220 | 270 |
| RVar83 | (register, 0x5209, 1) | ? | — | 1544 | 1681 | 137 |
| RVar84 | (register, 0x508a, 1) | ? | — | 2285 | 2534 | 249 |
| RVar84 | (register, 0x520a, 1) | ? | — | 2956 | 3228 | 272 |
| RVar84 | (register, 0x520a, 1) | ? | — | 1552 | 1689 | 137 |
| RVar81 | (register, 0x5087, 1) | ? | — | 2267 | 2510 | 243 |
| RVar81 | (register, 0x5207, 1) | ? | — | 2938 | 3204 | 266 |
| RVar81 | (register, 0x5207, 1) | ? | — | 1528 | 1665 | 137 |
| RVar82 | (register, 0x5088, 1) | ? | — | 2273 | 2518 | 245 |
| RVar82 | (register, 0x5208, 1) | ? | — | 2944 | 3212 | 268 |
| RVar82 | (register, 0x5208, 1) | ? | — | 1536 | 1673 | 137 |
| local_18 | (register, 0x4000, 4) | ? | — | 347 | 8421 | 8074 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 8421 | 8421 | 0 |
| RVar87 | (register, 0x508d, 1) | ? | — | 2303 | 2558 | 255 |
| RVar87 | (register, 0x520d, 1) | ? | — | 2974 | 3252 | 278 |
| RVar87 | (register, 0x520d, 1) | ? | — | 1576 | 1713 | 137 |
| RVar88 | (register, 0x508e, 1) | ? | — | 2309 | 2566 | 257 |
| RVar88 | (register, 0x520e, 1) | ? | — | 2980 | 3260 | 280 |
| RVar88 | (register, 0x520e, 1) | ? | — | 1584 | 1721 | 137 |
| RVar85 | (register, 0x508b, 1) | ? | — | 2291 | 2542 | 251 |
| RVar85 | (register, 0x520b, 1) | ? | — | 2962 | 3236 | 274 |
| RVar85 | (register, 0x520b, 1) | ? | — | 1560 | 1697 | 137 |
| RVar86 | (register, 0x508c, 1) | ? | — | 2297 | 2550 | 253 |
| RVar86 | (register, 0x520c, 1) | ? | — | 2968 | 3244 | 276 |
| RVar86 | (register, 0x520c, 1) | ? | — | 1568 | 1705 | 137 |
| RVar91 | (register, 0x50a1, 1) | ? | — | 2233 | 2464 | 231 |
| RVar91 | (register, 0x5221, 1) | ? | — | 2904 | 3154 | 250 |
| RVar91 | (register, 0x5221, 1) | ? | — | 1482 | 1619 | 137 |
| RVar92 | (register, 0x50a2, 1) | ? | — | 2239 | 2472 | 233 |
| RVar92 | (register, 0x5222, 1) | ? | — | 2910 | 3162 | 252 |
| RVar92 | (register, 0x5222, 1) | ? | — | 1490 | 1627 | 137 |
| RVar89 | (register, 0x508f, 1) | ? | — | 2315 | 2574 | 259 |
| RVar89 | (register, 0x520f, 1) | ? | — | 2986 | 3268 | 282 |
| RVar89 | (register, 0x520f, 1) | ? | — | 1592 | 1729 | 137 |
| RVar90 | (register, 0x50a0, 1) | ? | — | 2227 | 2456 | 229 |
| RVar90 | (register, 0x5220, 1) | ? | — | 2898 | 3146 | 248 |
| RVar90 | (register, 0x5220, 1) | ? | — | 1474 | 1611 | 137 |
| RVar95 | (register, 0x50a5, 1) | ? | — | 2257 | 2496 | 239 |
| RVar95 | (register, 0x5225, 1) | ? | — | 2928 | 3186 | 258 |
| RVar95 | (register, 0x5225, 1) | ? | — | 1514 | 1651 | 137 |
| RVar96 | (register, 0x50a6, 1) | ? | — | 2263 | 2504 | 241 |
| RVar96 | (register, 0x5226, 1) | ? | — | 2934 | 3194 | 260 |
| RVar96 | (register, 0x5226, 1) | ? | — | 1522 | 1659 | 137 |
| RVar93 | (register, 0x50a3, 1) | ? | — | 2245 | 2480 | 235 |
| RVar93 | (register, 0x5223, 1) | ? | — | 2916 | 3170 | 254 |
| RVar93 | (register, 0x5223, 1) | ? | — | 1498 | 1635 | 137 |
| RVar94 | (register, 0x50a4, 1) | ? | — | 2251 | 2488 | 237 |
| RVar94 | (register, 0x5224, 1) | ? | — | 2922 | 3178 | 256 |
| RVar94 | (register, 0x5224, 1) | ? | — | 1506 | 1643 | 137 |
| RVar99 | (register, 0x50a9, 1) | ? | — | 2281 | 2528 | 247 |
| RVar99 | (register, 0x5229, 1) | ? | — | 2952 | 3218 | 266 |
| RVar99 | (register, 0x5229, 1) | ? | — | 1546 | 1683 | 137 |
| RVar100 | (register, 0x50aa, 1) | ? | — | 2287 | 2536 | 249 |
| RVar100 | (register, 0x522a, 1) | ? | — | 2958 | 3226 | 268 |
| RVar100 | (register, 0x522a, 1) | ? | — | 1554 | 1691 | 137 |
| RVar97 | (register, 0x50a7, 1) | ? | — | 2269 | 2512 | 243 |
| RVar97 | (register, 0x5227, 1) | ? | — | 2940 | 3202 | 262 |
| RVar97 | (register, 0x5227, 1) | ? | — | 1530 | 1667 | 137 |
| RVar98 | (register, 0x50a8, 1) | ? | — | 2275 | 2520 | 245 |
| RVar98 | (register, 0x5228, 1) | ? | — | 2946 | 3210 | 264 |
| RVar98 | (register, 0x5228, 1) | ? | — | 1538 | 1675 | 137 |
| RVar103 | (register, 0x50ad, 1) | ? | — | 2305 | 2560 | 255 |
| RVar103 | (register, 0x522d, 1) | ? | — | 2976 | 3250 | 274 |
| RVar103 | (register, 0x522d, 1) | ? | — | 1578 | 1715 | 137 |
| RVar104 | (register, 0x50ae, 1) | ? | — | 2311 | 2568 | 257 |
| RVar104 | (register, 0x522e, 1) | ? | — | 2982 | 3258 | 276 |
| RVar104 | (register, 0x522e, 1) | ? | — | 1586 | 1723 | 137 |
| RVar101 | (register, 0x50ab, 1) | ? | — | 2293 | 2544 | 251 |
| RVar101 | (register, 0x522b, 1) | ? | — | 2964 | 3234 | 270 |
| RVar101 | (register, 0x522b, 1) | ? | — | 1562 | 1699 | 137 |
| RVar102 | (register, 0x50ac, 1) | ? | — | 2299 | 2552 | 253 |
| RVar102 | (register, 0x522c, 1) | ? | — | 2970 | 3242 | 272 |
| RVar102 | (register, 0x522c, 1) | ? | — | 1570 | 1707 | 137 |
| RVar107 | (register, 0x50c1, 1) | ? | — | 2235 | 2466 | 231 |
| RVar107 | (register, 0x5241, 1) | ? | — | 2906 | 3152 | 246 |
| RVar107 | (register, 0x5241, 1) | ? | — | 1484 | 1621 | 137 |
| RVar108 | (register, 0x50c2, 1) | ? | — | 2241 | 2474 | 233 |
| RVar108 | (register, 0x5242, 1) | ? | — | 2912 | 3160 | 248 |
| RVar108 | (register, 0x5242, 1) | ? | — | 1492 | 1629 | 137 |
| RVar105 | (register, 0x50af, 1) | ? | — | 2317 | 2576 | 259 |
| RVar105 | (register, 0x522f, 1) | ? | — | 2988 | 3266 | 278 |
| RVar105 | (register, 0x522f, 1) | ? | — | 1594 | 1731 | 137 |
| RVar106 | (register, 0x50c0, 1) | ? | — | 2229 | 2458 | 229 |
| RVar106 | (register, 0x5240, 1) | ? | — | 2900 | 3144 | 244 |
| RVar106 | (register, 0x5240, 1) | ? | — | 1476 | 1613 | 137 |
| RVar47 | (register, 0x5027, 1) | ? | — | 2162 | 2380 | 218 |
| RVar47 | (register, 0x5046, 1) | ? | — | 1393 | 1788 | 395 |
| RVar47 | (register, 0x50a6, 1) | ? | — | 2828 | 3065 | 237 |
| RVar48 | (register, 0x5028, 1) | ? | — | 2168 | 2388 | 220 |
| RVar48 | (register, 0x5047, 1) | ? | — | 1401 | 1796 | 395 |
| RVar48 | (register, 0x50a7, 1) | ? | — | 2834 | 3073 | 239 |
| RVar45 | (register, 0x5025, 1) | ? | — | 2150 | 2364 | 214 |
| RVar45 | (register, 0x5044, 1) | ? | — | 1377 | 1772 | 395 |
| RVar45 | (register, 0x50a4, 1) | ? | — | 2816 | 3049 | 233 |
| RVar46 | (register, 0x5026, 1) | ? | — | 2156 | 2372 | 216 |
| RVar46 | (register, 0x5045, 1) | ? | — | 1385 | 1780 | 395 |
| RVar46 | (register, 0x50a5, 1) | ? | — | 2822 | 3057 | 235 |
| RVar51 | (register, 0x502b, 1) | ? | — | 2186 | 2412 | 226 |
| RVar51 | (register, 0x504a, 1) | ? | — | 1425 | 1820 | 395 |
| RVar51 | (register, 0x50aa, 1) | ? | — | 2852 | 3097 | 245 |
| RVar52 | (register, 0x502c, 1) | ? | — | 2192 | 2420 | 228 |
| RVar52 | (register, 0x504b, 1) | ? | — | 1433 | 1828 | 395 |
| RVar52 | (register, 0x50ab, 1) | ? | — | 2858 | 3105 | 247 |
| RVar49 | (register, 0x5029, 1) | ? | — | 2174 | 2396 | 222 |
| RVar49 | (register, 0x5048, 1) | ? | — | 1409 | 1804 | 395 |
| RVar49 | (register, 0x50a8, 1) | ? | — | 2840 | 3081 | 241 |
| RVar50 | (register, 0x502a, 1) | ? | — | 2180 | 2404 | 224 |
| RVar50 | (register, 0x5049, 1) | ? | — | 1417 | 1812 | 395 |
| RVar50 | (register, 0x50a9, 1) | ? | — | 2846 | 3089 | 243 |
| RVar55 | (register, 0x502f, 1) | ? | — | 2210 | 2444 | 234 |
| RVar55 | (register, 0x504e, 1) | ? | — | 1457 | 1852 | 395 |
| RVar55 | (register, 0x50ae, 1) | ? | — | 2876 | 3129 | 253 |
| RVar56 | (register, 0x5040, 1) | ? | — | 2122 | 2326 | 204 |
| RVar56 | (register, 0x504f, 1) | ? | — | 1465 | 1860 | 395 |
| RVar56 | (register, 0x50af, 1) | ? | — | 2882 | 3137 | 255 |
| RVar53 | (register, 0x502d, 1) | ? | — | 2198 | 2428 | 230 |
| RVar53 | (register, 0x504c, 1) | ? | — | 1441 | 1836 | 395 |
| RVar53 | (register, 0x50ac, 1) | ? | — | 2864 | 3113 | 249 |
| RVar54 | (register, 0x502e, 1) | ? | — | 2204 | 2436 | 232 |
| RVar54 | (register, 0x504d, 1) | ? | — | 1449 | 1844 | 395 |
| RVar54 | (register, 0x50ad, 1) | ? | — | 2870 | 3121 | 251 |
| RVar59 | (register, 0x5043, 1) | ? | — | 2140 | 2350 | 210 |
| RVar59 | (register, 0x5062, 1) | ? | — | 1363 | 1758 | 395 |
| RVar59 | (register, 0x50c3, 1) | ? | — | 2812 | 3039 | 227 |
| RVar60 | (register, 0x5044, 1) | ? | — | 2146 | 2358 | 212 |
| RVar60 | (register, 0x5063, 1) | ? | — | 1371 | 1766 | 395 |
| RVar60 | (register, 0x50c4, 1) | ? | — | 2818 | 3047 | 229 |
| RVar57 | (register, 0x5041, 1) | ? | — | 2128 | 2334 | 206 |
| RVar57 | (register, 0x5060, 1) | ? | — | 1347 | 1742 | 395 |
| RVar57 | (register, 0x50c1, 1) | ? | — | 2800 | 3023 | 223 |
| RVar58 | (register, 0x5042, 1) | ? | — | 2134 | 2342 | 208 |
| RVar58 | (register, 0x5061, 1) | ? | — | 1355 | 1750 | 395 |
| RVar58 | (register, 0x50c2, 1) | ? | — | 2806 | 3031 | 225 |
| RVar63 | (register, 0x5047, 1) | ? | — | 2164 | 2382 | 218 |
| RVar63 | (register, 0x5066, 1) | ? | — | 1395 | 1790 | 395 |
| RVar63 | (register, 0x50c7, 1) | ? | — | 2836 | 3071 | 235 |
| RVar64 | (register, 0x5048, 1) | ? | — | 2170 | 2390 | 220 |
| RVar64 | (register, 0x5067, 1) | ? | — | 1403 | 1798 | 395 |
| RVar64 | (register, 0x50c8, 1) | ? | — | 2842 | 3079 | 237 |
| RVar61 | (register, 0x5045, 1) | ? | — | 2152 | 2366 | 214 |
| RVar61 | (register, 0x5064, 1) | ? | — | 1379 | 1774 | 395 |
| RVar61 | (register, 0x50c5, 1) | ? | — | 2824 | 3055 | 231 |
| RVar62 | (register, 0x5046, 1) | ? | — | 2158 | 2374 | 216 |
| RVar62 | (register, 0x5065, 1) | ? | — | 1387 | 1782 | 395 |
| RVar62 | (register, 0x50c6, 1) | ? | — | 2830 | 3063 | 233 |
| RVar67 | (register, 0x504b, 1) | ? | — | 2188 | 2414 | 226 |
| RVar67 | (register, 0x506a, 1) | ? | — | 1427 | 1822 | 395 |
| RVar67 | (register, 0x50cb, 1) | ? | — | 2860 | 3103 | 243 |
| RVar68 | (register, 0x504c, 1) | ? | — | 2194 | 2422 | 228 |
| RVar68 | (register, 0x506b, 1) | ? | — | 1435 | 1830 | 395 |
| RVar68 | (register, 0x50cc, 1) | ? | — | 2866 | 3111 | 245 |
| RVar65 | (register, 0x5049, 1) | ? | — | 2176 | 2398 | 222 |
| RVar65 | (register, 0x5068, 1) | ? | — | 1411 | 1806 | 395 |
| RVar65 | (register, 0x50c9, 1) | ? | — | 2848 | 3087 | 239 |
| RVar66 | (register, 0x504a, 1) | ? | — | 2182 | 2406 | 224 |
| RVar66 | (register, 0x5069, 1) | ? | — | 1419 | 1814 | 395 |
| RVar66 | (register, 0x50ca, 1) | ? | — | 2854 | 3095 | 241 |
| RVar71 | (register, 0x504f, 1) | ? | — | 2212 | 2446 | 234 |
| RVar71 | (register, 0x506e, 1) | ? | — | 1459 | 1854 | 395 |
| RVar71 | (register, 0x50cf, 1) | ? | — | 2884 | 3135 | 251 |
| RVar72 | (register, 0x506f, 1) | ? | — | 1467 | 1862 | 395 |
| RVar72 | (register, 0x5080, 1) | ? | — | 2225 | 2454 | 229 |
| RVar72 | (register, 0x5200, 1) | ? | — | 2896 | 3148 | 252 |
| RVar69 | (register, 0x504d, 1) | ? | — | 2200 | 2430 | 230 |
| RVar69 | (register, 0x506c, 1) | ? | — | 1443 | 1838 | 395 |
| RVar69 | (register, 0x50cd, 1) | ? | — | 2872 | 3119 | 247 |
| RVar70 | (register, 0x504e, 1) | ? | — | 2206 | 2438 | 232 |
| RVar70 | (register, 0x506d, 1) | ? | — | 1451 | 1846 | 395 |
| RVar70 | (register, 0x50ce, 1) | ? | — | 2878 | 3127 | 249 |
| RVar75 | (register, 0x5081, 1) | ? | — | 2231 | 2462 | 231 |
| RVar75 | (register, 0x5201, 1) | ? | — | 2902 | 3156 | 254 |
| RVar75 | (register, 0x5201, 1) | ? | — | 1480 | 1617 | 137 |
| RVar76 | (register, 0x5082, 1) | ? | — | 2237 | 2470 | 233 |
| RVar76 | (register, 0x5202, 1) | ? | — | 2908 | 3164 | 256 |
| RVar76 | (register, 0x5202, 1) | ? | — | 1488 | 1625 | 137 |
| uVar73 | (register, 0x50a0, 8) | ? | — | 3688 | 9031 | 5343 |
| uVar73 | (register, 0x50c0, 8) | ? | — | 3693 | 9122 | 5429 |
| uVar74 | (register, 0x50a8, 8) | ? | — | 3687 | 9034 | 5347 |
| uVar74 | (register, 0x50c8, 8) | ? | — | 3692 | 9125 | 5433 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |
| y | typedef RwInt32 sdword | 1 |
| cpSpan | RwUInt8 * | 27 |
| depth | typedef RwInt32 sdword | 1 |
| bRGB | typedef RwBool RwInt32 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_18 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cpSpan | (unique, 0x10000573, 8) | 0x3899b4 | PTRADD@0x389994 |
| cpSpan | (unique, 0x10000b7e, 8) | 0x389a44 | LOAD@0x389a48, PTRADD@0x389a60 |
| cpSpan | (unique, 0x10000b93, 8) | 0x389a88 | PTRADD@0x389a8c, LOAD@0x389a8c |
| cpSpan | (register, 0x4010, 8) | 0x389850 | PTRADD@0x38984c |
| cpSpan | (register, 0x4010, 8) | 0x3896d4 | PTRADD@0x3896b0 |
| cpSpan | (register, 0x4010, 8) | 0x389958 | LOAD@0x389958, PTRADD@0x389964, PTRADD@0x38996c, PTRADD@0x389974 |
| cpSpan | (register, 0x4048, 8) | 0x389b80 | LOAD@0x389b80, PTRADD@0x389b8c, PTRADD@0x389b94, PTRADD@0x389b9c |
| cpSpan | (register, 0x4048, 8) | 0x389c38 | LOAD@0x389c38, PTRADD@0x389c44, PTRADD@0x389c4c, PTRADD@0x389c54 |
| cpSpan | (register, 0x4048, 8) | 0x389c30 | MULTIEQUAL@0x389c38 |
| cpSpan | (register, 0x4050, 8) | 0x389af4 | CAST@0x389af4, CAST@0x389af4 |
| cpSpan | (register, 0x4050, 8) | 0x3897f8 | CAST@0x3897f8, CAST@0x3897f8 |
| pRVar15 | (register, 0x4048, 8) | 0x3897f8 | PTRSUB@0x389800, PTRSUB@0x389818, PTRSUB@0x38981c, PTRSUB@0x389820, PTRSUB@0x389824 |
| pRVar15 | (register, 0x4048, 8) | 0x389af4 | PTRSUB@0x389afc, PTRSUB@0x389b14, PTRSUB@0x389b18, PTRSUB@0x389b1c, PTRSUB@0x389b20 |
| lVar16 | (register, 0x4048, 8) | 0x3899b4 | INT_ADD@0x3899b4, SUBPIECE@0x3899bc, INT_ADD@0x389a34 |
| lVar16 | (register, 0x4050, 8) | 0x3896d4 | PTRADD@0x3896dc, SUBPIECE@0x3896e0, INT_ADD@0x38976c |
| lVar17 | (register, 0x4060, 8) | 0x389920 | INT_ADD@0x389930 |
| lVar17 | (register, 0x4068, 8) | 0x389c7c | INT_ADD@0x389c80 |
| lVar17 | (register, 0x4068, 8) | 0x389cdc | INT_ADD@0x389ce0 |
| lVar17 | (register, 0x4068, 8) | 0x389d90 | INT_ADD@0x389d98 |
| lVar17 | (register, 0x4068, 8) | 0x389d40 | INT_ADD@0x389d4c |
| uVar41 | (unique, 0x3b500, 8) | 0x3898c8 | INT_SUB@0x3898cc, INT_EQUAL@0x389950 |
| bVar4 | (unique, 0x49f00, 1) | 0x389850 | INT_RIGHT@0x389850, INT_ZEXT@0x389864 |
| bVar4 | (unique, 0x49f00, 1) | 0x3896d4 | INT_RIGHT@0x3896d4, INT_RIGHT@0x3896ec, INT_RIGHT@0x389700, INT_RIGHT@0x389714, INT_RIG... |
| bVar4 | (unique, 0x1000032e, 1) | 0x3899b4 | INT_RIGHT@0x3899b8, INT_RIGHT@0x3899c8, INT_RIGHT@0x3899d8, INT_RIGHT@0x3899e8, INT_RIG... |
| pRVar11 | (register, 0x4010, 8) | 0x389d90 | LOAD@0x389d94, PTRADD@0x389d94, PTRADD@0x389d94, PTRADD@0x389d94, PTRADD@0x389d94, PTRA... |
| pRVar11 | (register, 0x4010, 8) | 0x389d40 | LOAD@0x389d44, PTRADD@0x389d44, PTRADD@0x389d44, PTRADD@0x389d44, PTRADD@0x389d44, PTRA... |
| pRVar11 | (register, 0x4050, 8) | 0x389920 | PTRADD@0x389920, LOAD@0x389924, PTRADD@0x389924, PTRADD@0x389924, PTRADD@0x389924, PTRA... |
| uVar12 | (unique, 0x10000b71, 4) | 0x389a44 | INT_NOTEQUAL@0x389a44, INT_EQUAL@0x389a4c, INT_SUB@0x389a64 |
| uVar12 | (unique, 0x10000b86, 4) | 0x389a88 | INT_NOTEQUAL@0x389a88, INT_SUB@0x389a90 |
| uVar12 | (register, 0x4040, 4) | 0x389af4 | INT_SUB@0x389af8 |
| uVar12 | (register, 0x4040, 4) | 0x389c38 | INT_SUB@0x389c3c |
| uVar12 | (register, 0x4040, 4) | 0x389b80 | INT_SUB@0x389b84 |
| uVar12 | (register, 0x4040, 4) | 0x389958 | INT_SUB@0x38995c |
| uVar12 | (register, 0x4040, 4) | 0x3897f8 | INT_SUB@0x3897fc |
| uVar12 | (register, 0x4040, 4) | 0x389850 | INT_EQUAL@0x389858, INT_SUB@0x38986c |
| uVar12 | (register, 0x4040, 4) | 0x389c30 | MULTIEQUAL@0x389c38 |
| __dest | (unique, 0x10000b75, 8) | 0x389a44 | PTRSUB@0x389a54, PTRSUB@0x389a68, PTRSUB@0x389a6c, MULTIEQUAL@0x389be0, MULTIEQUAL@0x38... |
| __dest | (unique, 0x10000b8a, 8) | 0x389a88 | PTRSUB@0x389a98, PTRSUB@0x389a98, MULTIEQUAL@0x389be0 |
| __dest | (register, 0x4000, 8) | 0x389958 | PTRSUB@0x389960, PTRSUB@0x389968, PTRSUB@0x389970, PTRSUB@0x389978, PTRSUB@0x38997c |
| __dest | (register, 0x4000, 8) | 0x389b80 | PTRSUB@0x389b88, PTRSUB@0x389b90, PTRSUB@0x389b98, PTRSUB@0x389ba0, PTRSUB@0x389ba4 |
| __dest | (register, 0x4000, 8) | 0x389cdc | PTRSUB@0x389d14, PTRSUB@0x389d14, PTRSUB@0x389d14, PTRSUB@0x389d14, PTRSUB@0x389d14, PT... |
| __dest | (register, 0x4000, 8) | 0x389be0 | SUBPIECE@0x389be0 |
| __dest | (register, 0x4000, 8) | 0x389c7c | PTRSUB@0x389cb4, PTRSUB@0x389cb4, PTRSUB@0x389cb4, PTRSUB@0x389cb4, PTRSUB@0x389cb4, PT... |
| __dest | (register, 0x4000, 8) | 0x389850 | PTRSUB@0x38985c, PTRSUB@0x389870, PTRADD@0x389878, MULTIEQUAL@0x389be0 |
| __dest | (register, 0x4000, 8) | 0x3897f8 | MULTIEQUAL@0x3897f8, MULTIEQUAL@0x389be0 |
| __dest | (register, 0x4000, 8) | 0x389c30 | PTRSUB@0x389c30, MULTIEQUAL@0x389be0 |
| __dest | (register, 0x4000, 8) | 0x389af4 | MULTIEQUAL@0x389af4, MULTIEQUAL@0x389be0 |
| pRVar10 | (register, 0x4010, 8) | 0x389c7c | PTRADD@0x389c7c, PTRADD@0x389c7c, CAST@0x389c7c |
| pRVar10 | (register, 0x4010, 8) | 0x389cdc | PTRADD@0x389cdc, PTRADD@0x389cdc, CAST@0x389cdc |
| pRVar10 | (register, 0x4050, 8) | 0x389d90 | PTRADD@0x389dbc, PTRADD@0x389dc4, PTRADD@0x389dc4, PTRADD@0x389dc4, PTRADD@0x389dc4, PT... |
| pRVar10 | (register, 0x4050, 8) | 0x389d40 | PTRADD@0x389d48, PTRADD@0x389d58, PTRADD@0x389d58, PTRADD@0x389d58, PTRADD@0x389d58, PT... |
| pRVar10 | (register, 0x4050, 8) | 0x389c38 | PTRADD@0x389c40, PTRADD@0x389c48, STORE@0x389c50, PTRADD@0x389c58, PTRADD@0x389c5c |
| pRVar10 | (register, 0x4058, 8) | 0x389920 | PTRADD@0x38992c, PTRADD@0x38993c, PTRADD@0x38993c, PTRADD@0x38993c, PTRADD@0x38993c, PT... |

### SSA Def-Use Graph

Nodes: 480 | Edges: 2139

## Decompiler AST

Nodes: 5477 | Edges: 5476

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x389664 | — |
| block_1 | BlockNode | B1 | 0x38968c | — |
| block_2 | BlockNode | B2 | 0x389830 | — |
| block_3 | BlockNode | B3 | 0x389838 | — |
| block_4 | BlockNode | B4 | 0x389a44 | — |
| block_5 | BlockNode | B5 | 0x389a48 | — |
| block_6 | BlockNode | B6 | 0x389a5c | — |
| block_7 | BlockNode | B7 | 0x389840 | — |
| block_8 | BlockNode | B8 | 0x389848 | — |
| block_9 | BlockNode | B9 | 0x38984c | — |
| block_10 | BlockNode | B10 | 0x389850 | — |
| block_11 | BlockNode | B11 | 0x389864 | — |
| block_12 | BlockNode | B12 | 0x389694 | — |
| block_13 | BlockNode | B13 | 0x38969c | — |
| block_14 | BlockNode | B14 | 0x389988 | — |
| block_15 | BlockNode | B15 | 0x38998c | — |
| block_16 | BlockNode | B16 | 0x3899b4 | — |
| block_17 | BlockNode | B17 | 0x3899c8 | — |
| block_18 | BlockNode | B18 | 0x3899d8 | — |
| block_19 | BlockNode | B19 | 0x3899e8 | — |
| block_20 | BlockNode | B20 | 0x3899f8 | — |
| block_21 | BlockNode | B21 | 0x389a08 | — |
| block_22 | BlockNode | B22 | 0x389a18 | — |
| block_23 | BlockNode | B23 | 0x389a28 | — |
| block_24 | BlockNode | B24 | 0x3896a4 | — |
| block_25 | BlockNode | B25 | 0x3896ac | — |
| block_26 | BlockNode | B26 | 0x3896b0 | — |
| block_27 | BlockNode | B27 | 0x3896d4 | — |
| block_28 | BlockNode | B28 | 0x3896ec | — |
| block_29 | BlockNode | B29 | 0x389700 | — |
| block_30 | BlockNode | B30 | 0x389714 | — |
| block_31 | BlockNode | B31 | 0x389728 | — |
| block_32 | BlockNode | B32 | 0x38973c | — |
| block_33 | BlockNode | B33 | 0x389750 | — |
| block_34 | BlockNode | B34 | 0x389764 | — |
| block_35 | BlockNode | B35 | 0x389784 | — |
| block_36 | BlockNode | B36 | 0x389790 | — |
| block_37 | BlockNode | B37 | 0x389a78 | — |
| block_38 | BlockNode | B38 | 0x389798 | — |
| block_39 | BlockNode | B39 | 0x389a88 | — |
| block_40 | BlockNode | B40 | 0x389a8c | — |
| block_41 | BlockNode | B41 | 0x3897a0 | — |
| block_42 | BlockNode | B42 | 0x3897a8 | — |
| block_43 | BlockNode | B43 | 0x3897ac | — |
| block_44 | BlockNode | B44 | 0x3897bc | — |
| block_45 | BlockNode | B45 | 0x3897c8 | — |
| block_46 | BlockNode | B46 | 0x3897d8 | — |
| block_47 | BlockNode | B47 | 0x389c68 | — |
| block_48 | BlockNode | B48 | 0x389c7c | — |
| block_49 | BlockNode | B49 | 0x389cbc | — |
| block_50 | BlockNode | B50 | 0x3897f8 | — |
| block_51 | BlockNode | B51 | 0x389884 | — |
| block_52 | BlockNode | B52 | 0x389aa4 | — |
| block_53 | BlockNode | B53 | 0x389aa8 | — |
| block_54 | BlockNode | B54 | 0x389ab8 | — |
| block_55 | BlockNode | B55 | 0x389ac4 | — |
| block_56 | BlockNode | B56 | 0x389ad4 | — |
| block_57 | BlockNode | B57 | 0x389cc4 | — |
| block_58 | BlockNode | B58 | 0x389cdc | — |
| block_59 | BlockNode | B59 | 0x389d1c | — |
| block_60 | BlockNode | B60 | 0x389af4 | — |
| block_61 | BlockNode | B61 | 0x389890 | — |
| block_62 | BlockNode | B62 | 0x389b2c | — |
| block_63 | BlockNode | B63 | 0x389be4 | — |
| block_64 | BlockNode | B64 | 0x389be8 | — |
| block_65 | BlockNode | B65 | 0x389bf8 | — |
| block_66 | BlockNode | B66 | 0x389c04 | — |
| block_67 | BlockNode | B67 | 0x389c18 | — |
| block_68 | BlockNode | B68 | 0x389d74 | — |
| block_69 | BlockNode | B69 | 0x389d90 | — |
| block_70 | BlockNode | B70 | 0x389dd4 | — |
| block_71 | BlockNode | B71 | 0x389c30 | — |
| block_72 | BlockNode | B72 | 0x389c38 | — |
| block_73 | BlockNode | B73 | 0x389b30 | — |
| block_74 | BlockNode | B74 | 0x389b34 | — |
| block_75 | BlockNode | B75 | 0x389b44 | — |
| block_76 | BlockNode | B76 | 0x389b50 | — |
| block_77 | BlockNode | B77 | 0x389b64 | — |
| block_78 | BlockNode | B78 | 0x389d24 | — |
| block_79 | BlockNode | B79 | 0x389d40 | — |
| block_80 | BlockNode | B80 | 0x389d6c | — |
| block_81 | BlockNode | B81 | 0x389b80 | — |
| block_82 | BlockNode | B82 | 0x38989c | — |
| block_83 | BlockNode | B83 | 0x3898a8 | — |
| block_84 | BlockNode | B84 | 0x3898ac | — |
| block_85 | BlockNode | B85 | 0x3898bc | — |
| block_86 | BlockNode | B86 | 0x3898c8 | — |
| block_87 | BlockNode | B87 | 0x3898c8 | — |
| block_88 | BlockNode | B88 | 0x3898d4 | — |
| block_89 | BlockNode | B89 | 0x3898e8 | — |
| block_90 | BlockNode | B90 | 0x389900 | — |
| block_91 | BlockNode | B91 | 0x389920 | — |
| block_92 | BlockNode | B92 | 0x389950 | — |
| block_93 | BlockNode | B93 | 0x389958 | — |
| block_94 | BlockNode | B94 | 0x389bb0 | — |
| block_95 | BlockNode | B95 | 0x389be0 | — |
| stmt_0 | StmtNode | load | 0x389664 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x389664 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x389664 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x389664 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x389668 | 4 |
| expr_9 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x389668 | 5 |
| expr_11 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x389668 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x389668 | 7 |
| expr_15 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | load | 0x38966c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x38966c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x389670 | 10 |
| expr_21 | ExprNode | (register, 0x4068, 8) (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x389674 | 11 |
| expr_23 | ExprNode | (unique, 0x7d00, 4) (register, 0x4018, 4), (const, 0x8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x389674 | 12 |
| expr_25 | ExprNode | (unique, 0x5a100, 4) (unique, 0x47c00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x389678 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (unique, 0x48000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38967c | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4068, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x389684 | 15 |
| expr_31 | ExprNode | (unique, 0x10001762, 8) (unique, 0x48400, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_32 | StmtNode | assignment | 0x389684 | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (unique, 0x10001762, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x389688 | 17 |
| expr_35 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000176a, 4), (const, 0x808, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x389688 | 18 |
| expr_37 | ExprNode | None (ram, 0x389784, 1), (unique, 0x2800, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x389688 | 19 |
| expr_39 | ExprNode | (unique, 0x1000176a, 4) (unique, 0x5a100, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x389690 | 20 |
| expr_41 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000176e, 4), (const, 0x404, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x389690 | 21 |
| expr_43 | ExprNode | None (ram, 0x389830, 1), (unique, 0x2800, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x389690 | 22 |
| expr_45 | ExprNode | (unique, 0x1000176e, 4) (unique, 0x5a100, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x389694 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x5a100, 4), (const, 0x104, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x389698 | 24 |
| expr_49 | ExprNode | None (ram, 0x389988, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x38969c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x5a100, 4), (const, 0x108, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3896a0 | 26 |
| expr_53 | ExprNode | None (ram, 0x389988, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3896a4 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x5a100, 4), (const, 0x120, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3896a8 | 28 |
| expr_57 | ExprNode | None (ram, 0x389bb0, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3896ac | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3896ac | 30 |
| expr_61 | ExprNode | None (ram, 0x389be0, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3896b0 | 31 |
| expr_63 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3896b0 | 32 |
| expr_65 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3896b4 | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3896b8 | 34 |
| expr_69 | ExprNode | (register, 0x4058, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3896bc | 35 |
| expr_71 | ExprNode | (register, 0x4068, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3896c0 | 36 |
| expr_73 | ExprNode | (register, 0x4070, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3896c4 | 37 |
| expr_75 | ExprNode | (register, 0x4078, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3896c8 | 38 |
| expr_77 | ExprNode | (register, 0x4080, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3896cc | 39 |
| expr_79 | ExprNode | (register, 0x4088, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3896d0 | 40 |
| expr_81 | ExprNode | (register, 0x4090, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3896d4 | 41 |
| expr_83 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x10000567, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3896d4 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3896d4 | 43 |
| expr_87 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3896d4 | 44 |
| expr_89 | ExprNode | (unique, 0x49f00, 1) (unique, 0x49f00, 1), (unique, 0x49f00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3896d4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000567, 1) (unique, 0x49f00, 1), (const, 0x7, 4) | — | — |
| stmt_92 | StmtNode | load | 0x3896d8 | 46 |
| expr_93 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000144a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3896d8 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0x100001b2, 8), (const, 0x... | — | — |
| stmt_96 | StmtNode | assignment | 0x3896d8 | 48 |
| expr_97 | ExprNode | (unique, 0x100013ea, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3896d8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000144a, 8) (unique, 0x100013ea, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3896dc | 50 |
| expr_101 | ExprNode | (unique, 0x1000126a, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3896dc | 51 |
| expr_103 | ExprNode | (unique, 0x100017b2, 8) (unique, 0x1000126a, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_104 | StmtNode | assignment | 0x3896dc | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (unique, 0x100017b2, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3896e0 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (register, 0x4050, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3896e0 | 54 |
| expr_109 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | store | 0x3896e4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x49a00, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3896e8 | 56 |
| expr_113 | ExprNode | None (ram, 0x389be0, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3896ec | 57 |
| expr_115 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000568, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3896ec | 58 |
| expr_117 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3896ec | 59 |
| expr_119 | ExprNode | (unique, 0x10000568, 1) (unique, 0x49f00, 1), (const, 0x6, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3896f0 | 60 |
| expr_121 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_122 | StmtNode | load | 0x3896f0 | 61 |
| expr_123 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10001452, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3896f0 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3896f0 | 63 |
| expr_127 | ExprNode | (unique, 0x100013fa, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3896f0 | 64 |
| expr_129 | ExprNode | (unique, 0x10001452, 8) (unique, 0x100013fa, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3896f4 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (register, 0x4050, 4) | — | — |
| stmt_132 | StmtNode | store | 0x3896f8 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3896f8 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x3896fc | 68 |
| expr_137 | ExprNode | None (ram, 0x389be0, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x389700 | 69 |
| expr_139 | ExprNode | (unique, 0x81900, 4) (unique, 0x100001d6, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x389700 | 70 |
| expr_141 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x389700 | 71 |
| expr_143 | ExprNode | (unique, 0x100001d6, 1) (unique, 0x49f00, 1), (const, 0x5, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x389704 | 72 |
| expr_145 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_146 | StmtNode | load | 0x389704 | 73 |
| expr_147 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000145a, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x389704 | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x389704 | 75 |
| expr_151 | ExprNode | (unique, 0x10001402, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x389704 | 76 |
| expr_153 | ExprNode | (unique, 0x1000145a, 8) (unique, 0x10001402, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x389708 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4070, 4), (register, 0x4050, 4) | — | — |
| stmt_156 | StmtNode | store | 0x38970c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x38970c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x389710 | 80 |
| expr_161 | ExprNode | None (ram, 0x389be0, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x389714 | 81 |
| expr_163 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000569, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x389714 | 82 |
| expr_165 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x389714 | 83 |
| expr_167 | ExprNode | (unique, 0x10000569, 1) (unique, 0x49f00, 1), (const, 0x4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x389718 | 84 |
| expr_169 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_170 | StmtNode | load | 0x389718 | 85 |
| expr_171 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10001462, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x389718 | 86 |
| expr_173 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x389718 | 87 |
| expr_175 | ExprNode | (unique, 0x1000140a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x389718 | 88 |
| expr_177 | ExprNode | (unique, 0x10001462, 8) (unique, 0x1000140a, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x38971c | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (register, 0x4078, 4), (register, 0x4050, 4) | — | — |
| stmt_180 | StmtNode | store | 0x389720 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x389720 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x389724 | 92 |
| expr_185 | ExprNode | None (ram, 0x389be0, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x389728 | 93 |
| expr_187 | ExprNode | (unique, 0x81900, 4) (unique, 0x100001f7, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x389728 | 94 |
| expr_189 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x389728 | 95 |
| expr_191 | ExprNode | (unique, 0x100001f7, 1) (unique, 0x49f00, 1), (const, 0x3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x38972c | 96 |
| expr_193 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_194 | StmtNode | load | 0x38972c | 97 |
| expr_195 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000146a, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x38972c | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x38972c | 99 |
| expr_199 | ExprNode | (unique, 0x10001412, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x38972c | 100 |
| expr_201 | ExprNode | (unique, 0x1000146a, 8) (unique, 0x10001412, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x389730 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (register, 0x4080, 4), (register, 0x4050, 4) | — | — |
| stmt_204 | StmtNode | store | 0x389734 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x389734 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x389738 | 104 |
| expr_209 | ExprNode | None (ram, 0x389be0, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x38973c | 105 |
| expr_211 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000208, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x38973c | 106 |
| expr_213 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x38973c | 107 |
| expr_215 | ExprNode | (unique, 0x10000208, 1) (unique, 0x49f00, 1), (const, 0x2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x389740 | 108 |
| expr_217 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_218 | StmtNode | load | 0x389740 | 109 |
| expr_219 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10001472, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x389740 | 110 |
| expr_221 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x389740 | 111 |
| expr_223 | ExprNode | (unique, 0x1000141a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x389740 | 112 |
| expr_225 | ExprNode | (unique, 0x10001472, 8) (unique, 0x1000141a, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x389744 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4088, 4), (register, 0x4050, 4) | — | — |
| stmt_228 | StmtNode | store | 0x389748 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x389748 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x38974c | 116 |
| expr_233 | ExprNode | None (ram, 0x389be0, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x389750 | 117 |
| expr_235 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000219, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x389750 | 118 |
| expr_237 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x389750 | 119 |
| expr_239 | ExprNode | (unique, 0x10000219, 1) (unique, 0x49f00, 1), (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x389754 | 120 |
| expr_241 | ExprNode | (unique, 0xab00, 8) (unique, 0x81f00, 4) | — | — |
| stmt_242 | StmtNode | load | 0x389754 | 121 |
| expr_243 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000147a, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x389754 | 122 |
| expr_245 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x389754 | 123 |
| expr_247 | ExprNode | (unique, 0x10001422, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x389754 | 124 |
| expr_249 | ExprNode | (unique, 0x1000147a, 8) (unique, 0x10001422, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x389758 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (register, 0x4090, 4), (register, 0x4050, 4) | — | — |
| stmt_252 | StmtNode | store | 0x38975c | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x38975c | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x389760 | 128 |
| expr_257 | ExprNode | None (ram, 0x389be0, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x389764 | 129 |
| expr_259 | ExprNode | (unique, 0x24300, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x389764 | 130 |
| expr_261 | ExprNode | (register, 0x4060, 4) (unique, 0x49f00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x389768 | 131 |
| expr_263 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_264 | StmtNode | load | 0x389768 | 132 |
| expr_265 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10001482, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x389768 | 133 |
| expr_267 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x389768 | 134 |
| expr_269 | ExprNode | (unique, 0x1000142a, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x389768 | 135 |
| expr_271 | ExprNode | (unique, 0x10001482, 8) (unique, 0x1000142a, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x38976c | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x389770 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x389770 | 138 |
| expr_277 | ExprNode | (register, 0x4050, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | store | 0x389774 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x389774 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | load | 0x389778 | 141 |
| expr_283 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x38977c | 142 |
| expr_285 | ExprNode | None (ram, 0x3896d4, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x38978c | 143 |
| expr_287 | ExprNode | (unique, 0x2800, 1) (unique, 0x100017ba, 4), (const, 0x1020, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x38978c | 144 |
| expr_289 | ExprNode | None (ram, 0x389884, 1), (unique, 0x2800, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x38978c | 145 |
| expr_291 | ExprNode | (unique, 0x100017ba, 4) (unique, 0x5a100, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x389790 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (unique, 0x5a100, 4), (const, 0x808, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x389794 | 147 |
| expr_295 | ExprNode | None (ram, 0x389a78, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x389798 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (unique, 0x5a100, 4), (const, 0x820, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x38979c | 149 |
| expr_299 | ExprNode | None (ram, 0x389a88, 1), (register, 0x108, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3897a0 | 150 |
| expr_301 | ExprNode | (register, 0x108, 1) (unique, 0x5a100, 4), (const, 0xf20, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x3897a4 | 151 |
| expr_303 | ExprNode | None (ram, 0x389bb0, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3897a8 | 152 |
| expr_305 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x3897a8 | 153 |
| expr_307 | ExprNode | None (ram, 0x389be0, 1), (unique, 0x31500, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3897ac | 154 |
| expr_309 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3897ac | 155 |
| expr_311 | ExprNode | (register, 0x4048, 8) (unique, 0x78c00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3897b0 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3897b8 | 157 |
| expr_315 | ExprNode | (unique, 0x2000, 1) (const, 0x7, 8), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x3897b8 | 158 |
| expr_317 | ExprNode | None (ram, 0x3897ec, 1), (unique, 0x2000, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x3897b8 | 159 |
| expr_319 | ExprNode | (unique, 0x100016f2, 8) (unique, 0x24100, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3897bc | 160 |
| expr_321 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3897bc | 161 |
| expr_323 | ExprNode | (register, 0x4060, 8) (unique, 0x24300, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3897c0 | 162 |
| expr_325 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (register, 0x4060, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3897c4 | 163 |
| expr_327 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x3897c4 | 164 |
| expr_329 | ExprNode | None (ram, 0x3897ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3897c8 | 165 |
| expr_331 | ExprNode | (unique, 0xb900, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3897cc | 166 |
| expr_333 | ExprNode | (unique, 0x100017ce, 8) (register, 0x4010, 8), (unique, 0x100008d1, 8), (cons... | — | — |
| stmt_334 | StmtNode | assignment | 0x3897cc | 167 |
| expr_335 | ExprNode | (unique, 0x100008d1, 8) (unique, 0xb900, 8), (const, 0x2, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3897cc | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (unique, 0x100017ce, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3897d0 | 169 |
| expr_339 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x3897d4 | 170 |
| expr_341 | ExprNode | None (ram, 0x389c68, 1), (register, 0x105, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x3897d8 | 171 |
| expr_343 | ExprNode | (unique, 0xb900, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3897d8 | 172 |
| expr_345 | ExprNode | (unique, 0x22800, 8) (register, 0x4058, 8), (unique, 0xb900, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3897e0 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (unique, 0x48400, 8), (unique, 0x100008d9, 8), (const, 0... | — | — |
| stmt_348 | StmtNode | assignment | 0x3897e0 | 174 |
| expr_349 | ExprNode | (unique, 0x100008d9, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3897e8 | 175 |
| expr_351 | ExprNode | (unique, 0x2000, 1) (unique, 0x23700, 8), (register, 0x4010, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x3897e8 | 176 |
| expr_353 | ExprNode | None (ram, 0x389c68, 1), (unique, 0x2000, 1) | — | — |
| stmt_354 | StmtNode | load | 0x3897f8 | 177 |
| expr_355 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x10001a26, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3897f8 | 178 |
| expr_357 | ExprNode | (register, 0x4048, 8) (unique, 0x100016e2, 8), (unique, 0x100016ea, 8), (uniq... | — | — |
| stmt_358 | StmtNode | assignment | 0x3897f8 | 179 |
| expr_359 | ExprNode | (register, 0x4050, 8) (unique, 0x10001732, 8), (unique, 0x1000173a, 8), (regi... | — | — |
| stmt_360 | StmtNode | assignment | 0x3897f8 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 4) (unique, 0x78c00, 4), (unique, 0x79a00, 4), (unique, 0x... | — | — |
| stmt_362 | StmtNode | assignment | 0x3897f8 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x3104, 8), (unique, ... | — | — |
| stmt_364 | StmtNode | assignment | 0x3897f8 | 182 |
| expr_365 | ExprNode | (unique, 0x10001a1e, 8) (unique, 0x10001a16, 8), (const, 0x2, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3897f8 | 183 |
| expr_367 | ExprNode | (unique, 0x10001a16, 8) (register, 0x4050, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3897f8 | 184 |
| expr_369 | ExprNode | (register, 0x4050, 8) (unique, 0x10001a1e, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3897f8 | 185 |
| expr_371 | ExprNode | (unique, 0x10001a26, 8) (register, 0x4050, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3897fc | 186 |
| expr_373 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_374 | StmtNode | store | 0x389800 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x389800 | 188 |
| expr_377 | ExprNode | (unique, 0x10000bea, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x389800 | 189 |
| expr_379 | ExprNode | (unique, 0x10001a36, 8) (unique, 0x10001a2e, 8), (const, 0x3, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x389800 | 190 |
| expr_381 | ExprNode | (unique, 0x10001a2e, 8) (unique, 0x10000bea, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x389800 | 191 |
| expr_383 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10001a36, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x389804 | 192 |
| expr_385 | ExprNode | (unique, 0x1000056a, 2) (unique, 0x4a700, 2), (const, 0x7, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x389808 | 193 |
| expr_387 | ExprNode | (unique, 0x1000056c, 2) (unique, 0x4a700, 2), (const, 0x2, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x38980c | 194 |
| expr_389 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000683, 1), (const, 0x3, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x389810 | 195 |
| expr_391 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000684, 1), (const, 0xf8, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x389814 | 196 |
| expr_393 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000686, 1), (const, 0xf8, 1) | — | — |
| stmt_394 | StmtNode | store | 0x389818 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x389818 | 198 |
| expr_397 | ExprNode | (unique, 0x10000683, 1) (unique, 0x4a700, 2), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x389818 | 199 |
| expr_399 | ExprNode | (unique, 0x10000bfa, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x389818 | 200 |
| expr_401 | ExprNode | (unique, 0x10001a46, 8) (unique, 0x10001a3e, 8), (const, 0x2, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x389818 | 201 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x389664 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x389664 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x389664 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 3 | 0x389664 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x389668 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x389668 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 6 | 0x389668 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x389668 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x38966c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x38966c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 10 | 0x389670 | (register, 0x4068, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4068, 8) | (register, 0x4008, 4) | inferred |
| 11 | 0x389674 | (unique, 0x7d00, 4) = int_left((register, 0x4018, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (register, 0x4018, 4), (const, 0x8, 4) | inferred |
| 12 | 0x389674 | (unique, 0x5a100, 4) = int_or((unique, 0x47c00, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x47c00, 4), (unique, 0x7d00, 4) | inferred |
| 13 | 0x389678 | (register, 0x4058, 8) = int_sext((unique, 0x48000, 4)) | (register, 0x4058, 8) | (unique, 0x48000, 4) | inferred |
| 14 | 0x38967c | (register, 0x4058, 8) = int_mult((register, 0x4058, 8), (register, 0x4068, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4068, 8) | inferred |
| 15 | 0x389684 | (unique, 0x10001762, 8) = ptradd((unique, 0x48400, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x10001762, 8) | (unique, 0x48400, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 16 | 0x389684 | (unique, 0x24100, 8) = cast((unique, 0x10001762, 8)) | (unique, 0x24100, 8) | (unique, 0x10001762, 8) | inferred |
| 17 | 0x389688 | (unique, 0x2800, 1) = int_sless((unique, 0x1000176a, 4), (const, 0x808, 4)) | (unique, 0x2800, 1) | (unique, 0x1000176a, 4), (const, 0x808, 4) | inferred |
| 18 | 0x389688 | if ((unique, 0x2800, 1)) goto (ram, 0x389784, 1) |  | (ram, 0x389784, 1), (unique, 0x2800, 1) | inferred |
| 19 | 0x389688 | (unique, 0x1000176a, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x1000176a, 4) | (unique, 0x5a100, 4) | inferred |
| 20 | 0x389690 | (unique, 0x2800, 1) = int_sless((unique, 0x1000176e, 4), (const, 0x404, 4)) | (unique, 0x2800, 1) | (unique, 0x1000176e, 4), (const, 0x404, 4) | inferred |
| 21 | 0x389690 | if ((unique, 0x2800, 1)) goto (ram, 0x389830, 1) |  | (ram, 0x389830, 1), (unique, 0x2800, 1) | inferred |
| 22 | 0x389690 | (unique, 0x1000176e, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x1000176e, 4) | (unique, 0x5a100, 4) | inferred |
| 23 | 0x389694 | (register, 0x108, 1) = int_equal((unique, 0x5a100, 4), (const, 0x104, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (const, 0x104, 4) | inferred |
| 24 | 0x389698 | if ((register, 0x108, 1)) goto (ram, 0x389988, 1) |  | (ram, 0x389988, 1), (register, 0x108, 1) | inferred |
| 25 | 0x38969c | (register, 0x108, 1) = int_equal((unique, 0x5a100, 4), (const, 0x108, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (const, 0x108, 4) | inferred |
| 26 | 0x3896a0 | if ((register, 0x108, 1)) goto (ram, 0x389988, 1) |  | (ram, 0x389988, 1), (register, 0x108, 1) | inferred |
| 27 | 0x3896a4 | (register, 0x108, 1) = int_equal((unique, 0x5a100, 4), (const, 0x120, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (const, 0x120, 4) | inferred |
| 28 | 0x3896a8 | if ((register, 0x108, 1)) goto (ram, 0x389bb0, 1) |  | (ram, 0x389bb0, 1), (register, 0x108, 1) | inferred |
| 29 | 0x3896ac | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x3896ac | if ((unique, 0x31500, 1)) goto (ram, 0x389be0, 1) |  | (ram, 0x389be0, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x3896b0 | (register, 0x4010, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 32 | 0x3896b0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 33 | 0x3896b4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x3896b8 | (register, 0x4058, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (register, 0x4058, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 35 | 0x3896bc | (register, 0x4068, 4) = (unique, 0x48f00, 4) - (const, 0x2, 4) | (register, 0x4068, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 36 | 0x3896c0 | (register, 0x4070, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (register, 0x4070, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 37 | 0x3896c4 | (register, 0x4078, 4) = (unique, 0x48f00, 4) - (const, 0x4, 4) | (register, 0x4078, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 38 | 0x3896c8 | (register, 0x4080, 4) = (unique, 0x48f00, 4) - (const, 0x5, 4) | (register, 0x4080, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | exact |
| 39 | 0x3896cc | (register, 0x4088, 4) = (unique, 0x48f00, 4) - (const, 0x6, 4) | (register, 0x4088, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | exact |
| 40 | 0x3896d0 | (register, 0x4090, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (register, 0x4090, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 41 | 0x3896d4 | (unique, 0x100001b2, 8) = int_zext((unique, 0x10000567, 1)) | (unique, 0x100001b2, 8) | (unique, 0x10000567, 1) | inferred |
| 42 | 0x3896d4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x3896d4 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 44 | 0x3896d4 | (unique, 0x49f00, 1) = phi((unique, 0x49f00, 1), (unique, 0x49f00, 1)) | (unique, 0x49f00, 1) | (unique, 0x49f00, 1), (unique, 0x49f00, 1) | inferred |
| 45 | 0x3896d4 | (unique, 0x10000567, 1) = int_right((unique, 0x49f00, 1), (const, 0x7, 4)) | (unique, 0x10000567, 1) | (unique, 0x49f00, 1), (const, 0x7, 4) | inferred |
| 46 | 0x3896d8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000144a, 8) | exact |
| 47 | 0x3896d8 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x100001b2, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x100001b2, 8), (const, 0x4, 8) | inferred |
| 48 | 0x3896d8 | (unique, 0x100013ea, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100013ea, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 49 | 0x3896d8 | (unique, 0x1000144a, 8) = ptrsub((unique, 0x100013ea, 8), (const, 0x0, 8)) | (unique, 0x1000144a, 8) | (unique, 0x100013ea, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3896dc | (unique, 0x1000126a, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000126a, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 51 | 0x3896dc | (unique, 0x100017b2, 8) = ptradd((unique, 0x1000126a, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100017b2, 8) | (unique, 0x1000126a, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 52 | 0x3896dc | (unique, 0x24100, 8) = cast((unique, 0x100017b2, 8)) | (unique, 0x24100, 8) | (unique, 0x100017b2, 8) | inferred |
| 53 | 0x3896e0 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x4050, 4) | inferred |
| 54 | 0x3896e0 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 55 | 0x3896e4 | *((unique, 0x24100, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x49a00, 4) | exact |
| 56 | 0x3896e8 | if ((register, 0x108, 1)) goto (ram, 0x389be0, 1) |  | (ram, 0x389be0, 1), (register, 0x108, 1) | inferred |
| 57 | 0x3896ec | (unique, 0x81900, 4) = int_zext((unique, 0x10000568, 1)) | (unique, 0x81900, 4) | (unique, 0x10000568, 1) | inferred |
| 58 | 0x3896ec | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 59 | 0x3896ec | (unique, 0x10000568, 1) = int_right((unique, 0x49f00, 1), (const, 0x6, 4)) | (unique, 0x10000568, 1) | (unique, 0x49f00, 1), (const, 0x6, 4) | inferred |
| 60 | 0x3896f0 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 61 | 0x3896f0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10001452, 8) | exact |
| 62 | 0x3896f0 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 63 | 0x3896f0 | (unique, 0x100013fa, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100013fa, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 64 | 0x3896f0 | (unique, 0x10001452, 8) = ptrsub((unique, 0x100013fa, 8), (const, 0x0, 8)) | (unique, 0x10001452, 8) | (unique, 0x100013fa, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3896f4 | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (register, 0x4050, 4) | inferred |
| 66 | 0x3896f8 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 67 | 0x3896f8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 68 | 0x3896fc | if ((register, 0x108, 1)) goto (ram, 0x389be0, 1) |  | (ram, 0x389be0, 1), (register, 0x108, 1) | inferred |
| 69 | 0x389700 | (unique, 0x81900, 4) = int_zext((unique, 0x100001d6, 1)) | (unique, 0x81900, 4) | (unique, 0x100001d6, 1) | inferred |
| 70 | 0x389700 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 71 | 0x389700 | (unique, 0x100001d6, 1) = int_right((unique, 0x49f00, 1), (const, 0x5, 4)) | (unique, 0x100001d6, 1) | (unique, 0x49f00, 1), (const, 0x5, 4) | inferred |
| 72 | 0x389704 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 73 | 0x389704 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000145a, 8) | exact |
| 74 | 0x389704 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 75 | 0x389704 | (unique, 0x10001402, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10001402, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 76 | 0x389704 | (unique, 0x1000145a, 8) = ptrsub((unique, 0x10001402, 8), (const, 0x0, 8)) | (unique, 0x1000145a, 8) | (unique, 0x10001402, 8), (const, 0x0, 8) | inferred |
| 77 | 0x389708 | (register, 0x108, 1) = int_equal((register, 0x4070, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4070, 4), (register, 0x4050, 4) | inferred |
| 78 | 0x38970c | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 79 | 0x38970c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 80 | 0x389710 | if ((register, 0x108, 1)) goto (ram, 0x389be0, 1) |  | (ram, 0x389be0, 1), (register, 0x108, 1) | inferred |
| 81 | 0x389714 | (unique, 0x81900, 4) = int_zext((unique, 0x10000569, 1)) | (unique, 0x81900, 4) | (unique, 0x10000569, 1) | inferred |
| 82 | 0x389714 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 83 | 0x389714 | (unique, 0x10000569, 1) = int_right((unique, 0x49f00, 1), (const, 0x4, 4)) | (unique, 0x10000569, 1) | (unique, 0x49f00, 1), (const, 0x4, 4) | inferred |
| 84 | 0x389718 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 85 | 0x389718 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10001462, 8) | exact |
| 86 | 0x389718 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 87 | 0x389718 | (unique, 0x1000140a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000140a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 88 | 0x389718 | (unique, 0x10001462, 8) = ptrsub((unique, 0x1000140a, 8), (const, 0x0, 8)) | (unique, 0x10001462, 8) | (unique, 0x1000140a, 8), (const, 0x0, 8) | inferred |
| 89 | 0x38971c | (register, 0x108, 1) = int_equal((register, 0x4078, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4078, 4), (register, 0x4050, 4) | inferred |
| 90 | 0x389720 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 91 | 0x389720 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 92 | 0x389724 | if ((register, 0x108, 1)) goto (ram, 0x389be0, 1) |  | (ram, 0x389be0, 1), (register, 0x108, 1) | inferred |
| 93 | 0x389728 | (unique, 0x81900, 4) = int_zext((unique, 0x100001f7, 1)) | (unique, 0x81900, 4) | (unique, 0x100001f7, 1) | inferred |
| 94 | 0x389728 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 95 | 0x389728 | (unique, 0x100001f7, 1) = int_right((unique, 0x49f00, 1), (const, 0x3, 4)) | (unique, 0x100001f7, 1) | (unique, 0x49f00, 1), (const, 0x3, 4) | inferred |
| 96 | 0x38972c | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 97 | 0x38972c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000146a, 8) | exact |
| 98 | 0x38972c | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 99 | 0x38972c | (unique, 0x10001412, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10001412, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 100 | 0x38972c | (unique, 0x1000146a, 8) = ptrsub((unique, 0x10001412, 8), (const, 0x0, 8)) | (unique, 0x1000146a, 8) | (unique, 0x10001412, 8), (const, 0x0, 8) | inferred |
| 101 | 0x389730 | (register, 0x108, 1) = int_equal((register, 0x4080, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4080, 4), (register, 0x4050, 4) | inferred |
| 102 | 0x389734 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 103 | 0x389734 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 104 | 0x389738 | if ((register, 0x108, 1)) goto (ram, 0x389be0, 1) |  | (ram, 0x389be0, 1), (register, 0x108, 1) | inferred |
| 105 | 0x38973c | (unique, 0x81900, 4) = int_zext((unique, 0x10000208, 1)) | (unique, 0x81900, 4) | (unique, 0x10000208, 1) | inferred |
| 106 | 0x38973c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 107 | 0x38973c | (unique, 0x10000208, 1) = int_right((unique, 0x49f00, 1), (const, 0x2, 4)) | (unique, 0x10000208, 1) | (unique, 0x49f00, 1), (const, 0x2, 4) | inferred |
| 108 | 0x389740 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 109 | 0x389740 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10001472, 8) | exact |
| 110 | 0x389740 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 111 | 0x389740 | (unique, 0x1000141a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000141a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 112 | 0x389740 | (unique, 0x10001472, 8) = ptrsub((unique, 0x1000141a, 8), (const, 0x0, 8)) | (unique, 0x10001472, 8) | (unique, 0x1000141a, 8), (const, 0x0, 8) | inferred |
| 113 | 0x389744 | (register, 0x108, 1) = int_equal((register, 0x4088, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4088, 4), (register, 0x4050, 4) | inferred |
| 114 | 0x389748 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 115 | 0x389748 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 116 | 0x38974c | if ((register, 0x108, 1)) goto (ram, 0x389be0, 1) |  | (ram, 0x389be0, 1), (register, 0x108, 1) | inferred |
| 117 | 0x389750 | (unique, 0x81900, 4) = int_zext((unique, 0x10000219, 1)) | (unique, 0x81900, 4) | (unique, 0x10000219, 1) | inferred |
| 118 | 0x389750 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 119 | 0x389750 | (unique, 0x10000219, 1) = int_right((unique, 0x49f00, 1), (const, 0x1, 4)) | (unique, 0x10000219, 1) | (unique, 0x49f00, 1), (const, 0x1, 4) | inferred |
| 120 | 0x389754 | (unique, 0xab00, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0xab00, 8) | (unique, 0x81f00, 4) | inferred |
| 121 | 0x389754 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000147a, 8) | exact |
| 122 | 0x389754 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 123 | 0x389754 | (unique, 0x10001422, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10001422, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 124 | 0x389754 | (unique, 0x1000147a, 8) = ptrsub((unique, 0x10001422, 8), (const, 0x0, 8)) | (unique, 0x1000147a, 8) | (unique, 0x10001422, 8), (const, 0x0, 8) | inferred |
| 125 | 0x389758 | (register, 0x108, 1) = int_equal((register, 0x4090, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4090, 4), (register, 0x4050, 4) | inferred |
| 126 | 0x38975c | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 127 | 0x38975c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 128 | 0x389760 | if ((register, 0x108, 1)) goto (ram, 0x389be0, 1) |  | (ram, 0x389be0, 1), (register, 0x108, 1) | inferred |
| 129 | 0x389764 | (unique, 0x24300, 4) = int_and((register, 0x4060, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4060, 4), (const, 0x1, 4) | inferred |
| 130 | 0x389764 | (register, 0x4060, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4060, 4) | (unique, 0x49f00, 1) | inferred |
| 131 | 0x389768 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 132 | 0x389768 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10001482, 8) | exact |
| 133 | 0x389768 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 134 | 0x389768 | (unique, 0x1000142a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000142a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 135 | 0x389768 | (unique, 0x10001482, 8) = ptrsub((unique, 0x1000142a, 8), (const, 0x0, 8)) | (unique, 0x10001482, 8) | (unique, 0x1000142a, 8), (const, 0x0, 8) | inferred |
| 136 | 0x38976c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8) | exact |
| 137 | 0x389770 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 138 | 0x389770 | (register, 0x4050, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 139 | 0x389774 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 140 | 0x389774 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 141 | 0x389778 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 142 | 0x38977c | if ((register, 0x108, 1)) goto (ram, 0x3896d4, 1) |  | (ram, 0x3896d4, 1), (register, 0x108, 1) | inferred |
| 143 | 0x38978c | (unique, 0x2800, 1) = int_sless((unique, 0x100017ba, 4), (const, 0x1020, 4)) | (unique, 0x2800, 1) | (unique, 0x100017ba, 4), (const, 0x1020, 4) | inferred |
| 144 | 0x38978c | if ((unique, 0x2800, 1)) goto (ram, 0x389884, 1) |  | (ram, 0x389884, 1), (unique, 0x2800, 1) | inferred |
| 145 | 0x38978c | (unique, 0x100017ba, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x100017ba, 4) | (unique, 0x5a100, 4) | inferred |
| 146 | 0x389790 | (register, 0x108, 1) = int_equal((unique, 0x5a100, 4), (const, 0x808, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (const, 0x808, 4) | inferred |
| 147 | 0x389794 | if ((register, 0x108, 1)) goto (ram, 0x389a78, 1) |  | (ram, 0x389a78, 1), (register, 0x108, 1) | inferred |
| 148 | 0x389798 | (register, 0x108, 1) = int_equal((unique, 0x5a100, 4), (const, 0x820, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (const, 0x820, 4) | inferred |
| 149 | 0x38979c | if ((register, 0x108, 1)) goto (ram, 0x389a88, 1) |  | (ram, 0x389a88, 1), (register, 0x108, 1) | inferred |
| 150 | 0x3897a0 | (register, 0x108, 1) = int_equal((unique, 0x5a100, 4), (const, 0xf20, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (const, 0xf20, 4) | inferred |
| 151 | 0x3897a4 | if ((register, 0x108, 1)) goto (ram, 0x389bb0, 1) |  | (ram, 0x389bb0, 1), (register, 0x108, 1) | inferred |
| 152 | 0x3897a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 153 | 0x3897a8 | if ((unique, 0x31500, 1)) goto (ram, 0x389be0, 1) |  | (ram, 0x389be0, 1), (unique, 0x31500, 1) | inferred |
| 154 | 0x3897ac | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 155 | 0x3897ac | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 156 | 0x3897b0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 157 | 0x3897b8 | (unique, 0x2000, 1) = int_less((const, 0x7, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (const, 0x7, 8), (unique, 0x23700, 8) | inferred |
| 158 | 0x3897b8 | if ((unique, 0x2000, 1)) goto (ram, 0x3897ec, 1) |  | (ram, 0x3897ec, 1), (unique, 0x2000, 1) | inferred |
| 159 | 0x3897b8 | (unique, 0x100016f2, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100016f2, 8) | (unique, 0x24100, 8) | inferred |
| 160 | 0x3897bc | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 161 | 0x3897bc | (register, 0x4060, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4060, 8) | (unique, 0x24300, 4) | inferred |
| 162 | 0x3897c0 | (register, 0x4068, 8) = (unique, 0x23700, 8) - (register, 0x4060, 8) | (register, 0x4068, 8) | (unique, 0x23700, 8), (register, 0x4060, 8) | exact |
| 163 | 0x3897c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 164 | 0x3897c4 | if ((unique, 0x31600, 1)) goto (ram, 0x3897ec, 1) |  | (ram, 0x3897ec, 1), (unique, 0x31600, 1) | inferred |
| 165 | 0x3897c8 | (unique, 0xb900, 8) = int_mult((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 166 | 0x3897cc | (unique, 0x100017ce, 8) = ptradd((register, 0x4010, 8), (unique, 0x100008d1, 8), (const, 0x1, 8)) | (unique, 0x100017ce, 8) | (register, 0x4010, 8), (unique, 0x100008d1, 8), (const, 0x1, 8) | inferred |
| 167 | 0x3897cc | (unique, 0x100008d1, 8) = (unique, 0xb900, 8) + (const, 0x2, 8) | (unique, 0x100008d1, 8) | (unique, 0xb900, 8), (const, 0x2, 8) | exact |
| 168 | 0x3897cc | (unique, 0x23700, 8) = cast((unique, 0x100017ce, 8)) | (unique, 0x23700, 8) | (unique, 0x100017ce, 8) | inferred |
| 169 | 0x3897d0 | (register, 0x105, 1) = int_lessequal((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 170 | 0x3897d4 | if ((register, 0x105, 1)) goto (ram, 0x389c68, 1) |  | (ram, 0x389c68, 1), (register, 0x105, 1) | inferred |
| 171 | 0x3897d8 | (unique, 0xb900, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 172 | 0x3897d8 | (unique, 0x22800, 8) = (register, 0x4058, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4058, 8), (unique, 0xb900, 8) | exact |
| 173 | 0x3897e0 | (unique, 0x23700, 8) = ptradd((unique, 0x48400, 8), (unique, 0x100008d9, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x48400, 8), (unique, 0x100008d9, 8), (const, 0x1, 8) | inferred |
| 174 | 0x3897e0 | (unique, 0x100008d9, 8) = (unique, 0x22800, 8) + (const, 0x4, 8) | (unique, 0x100008d9, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | exact |
| 175 | 0x3897e8 | (unique, 0x2000, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4010, 8)) | (unique, 0x2000, 1) | (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 176 | 0x3897e8 | if ((unique, 0x2000, 1)) goto (ram, 0x389c68, 1) |  | (ram, 0x389c68, 1), (unique, 0x2000, 1) | inferred |
| 177 | 0x3897f8 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x10001a26, 8) | exact |
| 178 | 0x3897f8 | (register, 0x4048, 8) = phi((unique, 0x100016e2, 8), (unique, 0x100016ea, 8), (unique, 0x100016f2, 8), (unique, 0x100016f2, 8), (unique, 0x100016f2, 8)) | (register, 0x4048, 8) | (unique, 0x100016e2, 8), (unique, 0x100016ea, 8), (unique, 0x100016... | inferred |
| 179 | 0x3897f8 | (register, 0x4050, 8) = phi((unique, 0x10001732, 8), (unique, 0x1000173a, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4050, 8) | (unique, 0x10001732, 8), (unique, 0x1000173a, 8), (register, 0x4010... | inferred |
| 180 | 0x3897f8 | (register, 0x4040, 4) = phi((unique, 0x78c00, 4), (unique, 0x79a00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x78c00, 4), (unique, 0x79a00, 4), (unique, 0x48f00, 4), (... | inferred |
| 181 | 0x3897f8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x3104, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x3104, 8), (unique, 0x24100, 8),... | inferred |
| 182 | 0x3897f8 | (unique, 0x10001a1e, 8) = (unique, 0x10001a16, 8) + (const, 0x2, 8) | (unique, 0x10001a1e, 8) | (unique, 0x10001a16, 8), (const, 0x2, 8) | exact |
| 183 | 0x3897f8 | (unique, 0x10001a16, 8) = cast((register, 0x4050, 8)) | (unique, 0x10001a16, 8) | (register, 0x4050, 8) | inferred |
| 184 | 0x3897f8 | (register, 0x4050, 8) = cast((unique, 0x10001a1e, 8)) | (register, 0x4050, 8) | (unique, 0x10001a1e, 8) | inferred |
| 185 | 0x3897f8 | (unique, 0x10001a26, 8) = cast((register, 0x4050, 8)) | (unique, 0x10001a26, 8) | (register, 0x4050, 8) | inferred |
| 186 | 0x3897fc | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 187 | 0x389800 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 188 | 0x389800 | (unique, 0x10000bea, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000bea, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 189 | 0x389800 | (unique, 0x10001a36, 8) = (unique, 0x10001a2e, 8) + (const, 0x3, 8) | (unique, 0x10001a36, 8) | (unique, 0x10001a2e, 8), (const, 0x3, 8) | exact |
| 190 | 0x389800 | (unique, 0x10001a2e, 8) = cast((unique, 0x10000bea, 8)) | (unique, 0x10001a2e, 8) | (unique, 0x10000bea, 8) | inferred |
| 191 | 0x389800 | (unique, 0xbc00, 8) = cast((unique, 0x10001a36, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001a36, 8) | inferred |
| 192 | 0x389804 | (unique, 0x1000056a, 2) = int_right((unique, 0x4a700, 2), (const, 0x7, 4)) | (unique, 0x1000056a, 2) | (unique, 0x4a700, 2), (const, 0x7, 4) | inferred |
| 193 | 0x389808 | (unique, 0x1000056c, 2) = int_right((unique, 0x4a700, 2), (const, 0x2, 4)) | (unique, 0x1000056c, 2) | (unique, 0x4a700, 2), (const, 0x2, 4) | inferred |
| 194 | 0x38980c | (unique, 0x74700, 1) = int_left((unique, 0x10000683, 1), (const, 0x3, 4)) | (unique, 0x74700, 1) | (unique, 0x10000683, 1), (const, 0x3, 4) | inferred |
| 195 | 0x389810 | (unique, 0x74700, 1) = int_and((unique, 0x10000684, 1), (const, 0xf8, 1)) | (unique, 0x74700, 1) | (unique, 0x10000684, 1), (const, 0xf8, 1) | inferred |
| 196 | 0x389814 | (unique, 0x74700, 1) = int_and((unique, 0x10000686, 1), (const, 0xf8, 1)) | (unique, 0x74700, 1) | (unique, 0x10000686, 1), (const, 0xf8, 1) | inferred |
| 197 | 0x389818 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 198 | 0x389818 | (unique, 0x10000683, 1) = subpiece((unique, 0x4a700, 2), (const, 0x0, 4)) | (unique, 0x10000683, 1) | (unique, 0x4a700, 2), (const, 0x0, 4) | inferred |
| 199 | 0x389818 | (unique, 0x10000bfa, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000bfa, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 200 | 0x389818 | (unique, 0x10001a46, 8) = (unique, 0x10001a3e, 8) + (const, 0x2, 8) | (unique, 0x10001a46, 8) | (unique, 0x10001a3e, 8), (const, 0x2, 8) | exact |
| 201 | 0x389818 | (unique, 0x10001a3e, 8) = cast((unique, 0x10000bfa, 8)) | (unique, 0x10001a3e, 8) | (unique, 0x10000bfa, 8) | inferred |
| 202 | 0x389818 | (unique, 0xbc00, 8) = cast((unique, 0x10001a46, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001a46, 8) | inferred |
| 203 | 0x38981c | *((unique, 0x10001a4e, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10001a4e, 8), (unique, 0x74700, 1) | exact |
| 204 | 0x38981c | (unique, 0x10000684, 1) = subpiece((unique, 0x1000056a, 2), (const, 0x0, 4)) | (unique, 0x10000684, 1) | (unique, 0x1000056a, 2), (const, 0x0, 4) | inferred |
| 205 | 0x38981c | (unique, 0x100008f9, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100008f9, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 206 | 0x38981c | (unique, 0x10001a4e, 8) = cast((unique, 0x100008f9, 8)) | (unique, 0x10001a4e, 8) | (unique, 0x100008f9, 8) | inferred |
| 207 | 0x389820 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 208 | 0x389820 | (unique, 0x10000686, 1) = subpiece((unique, 0x1000056c, 2), (const, 0x0, 4)) | (unique, 0x10000686, 1) | (unique, 0x1000056c, 2), (const, 0x0, 4) | inferred |
| 209 | 0x389820 | (unique, 0x10000c12, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000c12, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 210 | 0x389820 | (unique, 0x10001a5e, 8) = (unique, 0x10001a56, 8) + (const, 0x1, 8) | (unique, 0x10001a5e, 8) | (unique, 0x10001a56, 8), (const, 0x1, 8) | exact |
| 211 | 0x389820 | (unique, 0x10001a56, 8) = cast((unique, 0x10000c12, 8)) | (unique, 0x10001a56, 8) | (unique, 0x10000c12, 8) | inferred |
| 212 | 0x389820 | (unique, 0xbc00, 8) = cast((unique, 0x10001a5e, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001a5e, 8) | inferred |
| 213 | 0x389824 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 214 | 0x389828 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 215 | 0x389828 | if ((unique, 0x31300, 1)) goto (ram, 0x3897f8, 1) |  | (ram, 0x3897f8, 1), (unique, 0x31300, 1) | inferred |
| 216 | 0x389828 | (unique, 0x100016e2, 8) = copy((unique, 0x10001a66, 8)) | (unique, 0x100016e2, 8) | (unique, 0x10001a66, 8) | inferred |
| 217 | 0x389828 | (unique, 0x10001732, 8) = copy((register, 0x4050, 8)) | (unique, 0x10001732, 8) | (register, 0x4050, 8) | inferred |
| 218 | 0x389828 | (unique, 0x10001a66, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001a66, 8) | (unique, 0x23700, 8) | inferred |
| 219 | 0x389830 | (register, 0x108, 1) = int_equal((unique, 0x5a100, 4), (const, 0x404, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (const, 0x404, 4) | inferred |
| 220 | 0x389834 | if ((register, 0x108, 1)) goto (ram, 0x389a44, 1) |  | (ram, 0x389a44, 1), (register, 0x108, 1) | inferred |
| 221 | 0x389838 | (register, 0x108, 1) = int_equal((unique, 0x5a100, 4), (const, 0x408, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (const, 0x408, 4) | inferred |
| 222 | 0x38983c | if ((register, 0x108, 1)) goto (ram, 0x389a44, 1) |  | (ram, 0x389a44, 1), (register, 0x108, 1) | inferred |
| 223 | 0x389840 | (register, 0x108, 1) = int_equal((unique, 0x5a100, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (const, 0x420, 4) | inferred |
| 224 | 0x389844 | if ((register, 0x108, 1)) goto (ram, 0x389bb0, 1) |  | (ram, 0x389bb0, 1), (register, 0x108, 1) | inferred |
| 225 | 0x389848 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 226 | 0x389848 | if ((unique, 0x31500, 1)) goto (ram, 0x389be0, 1) |  | (ram, 0x389be0, 1), (unique, 0x31500, 1) | inferred |
| 227 | 0x38984c | (register, 0x4010, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 228 | 0x38984c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 229 | 0x389850 | (unique, 0x1000028a, 8) = int_zext((unique, 0x1000056e, 1)) | (unique, 0x1000028a, 8) | (unique, 0x1000056e, 1) | inferred |
| 230 | 0x389850 | (register, 0x4000, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 231 | 0x389850 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 232 | 0x389850 | (unique, 0x49f00, 1) = phi((unique, 0x49f00, 1), (unique, 0x49f00, 1)) | (unique, 0x49f00, 1) | (unique, 0x49f00, 1), (unique, 0x49f00, 1) | inferred |
| 233 | 0x389850 | (unique, 0x1000056e, 1) = int_right((unique, 0x49f00, 1), (const, 0x4, 4)) | (unique, 0x1000056e, 1) | (unique, 0x49f00, 1), (const, 0x4, 4) | inferred |
| 234 | 0x389850 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 235 | 0x389854 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000148a, 8) | exact |
| 236 | 0x389854 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0x1000028a, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0x1000028a, 8), (const, 0x4, 8) | inferred |
| 237 | 0x389854 | (unique, 0x10001432, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10001432, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 238 | 0x389854 | (unique, 0x1000148a, 8) = ptrsub((unique, 0x10001432, 8), (const, 0x0, 8)) | (unique, 0x1000148a, 8) | (unique, 0x10001432, 8), (const, 0x0, 8) | inferred |
| 239 | 0x389858 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 240 | 0x38985c | *((unique, 0x10000c22, 8)) = (unique, 0x1000179a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c22, 8), (unique, 0x1000179a, 4) | exact |
| 241 | 0x38985c | (unique, 0x10000c22, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000c22, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x38985c | (unique, 0x1000179a, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x1000179a, 4) | (unique, 0x49a00, 4) | inferred |
| 243 | 0x389860 | if ((register, 0x108, 1)) goto (ram, 0x389be0, 1) |  | (ram, 0x389be0, 1), (register, 0x108, 1) | inferred |
| 244 | 0x389864 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xf, 4) | inferred |
| 245 | 0x389864 | (register, 0x4050, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4050, 4) | (unique, 0x49f00, 1) | inferred |
| 246 | 0x389868 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 247 | 0x389868 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000143a, 8) | exact |
| 248 | 0x389868 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 249 | 0x389868 | (unique, 0x1000129a, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000129a, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 250 | 0x389868 | (unique, 0x1000143a, 8) = ptrsub((unique, 0x1000129a, 8), (const, 0x0, 8)) | (unique, 0x1000143a, 8) | (unique, 0x1000129a, 8), (const, 0x0, 8) | inferred |
| 251 | 0x38986c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 252 | 0x389870 | *((unique, 0xc000, 8)) = (unique, 0x1000179e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000179e, 4) | exact |
| 253 | 0x389870 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 254 | 0x389870 | (unique, 0x1000179e, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x1000179e, 4) | (unique, 0x49a00, 4) | inferred |
| 255 | 0x389874 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 256 | 0x389878 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 257 | 0x38987c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 258 | 0x38987c | if ((unique, 0x31300, 1)) goto (ram, 0x389850, 1) |  | (ram, 0x389850, 1), (unique, 0x31300, 1) | inferred |
| 259 | 0x389888 | (register, 0x108, 1) = int_equal((unique, 0x5a100, 4), (const, 0x1020, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (const, 0x1020, 4) | inferred |
| 260 | 0x38988c | if ((register, 0x108, 1)) goto (ram, 0x389aa4, 1) |  | (ram, 0x389aa4, 1), (register, 0x108, 1) | inferred |
| 261 | 0x389894 | (register, 0x108, 1) = int_equal((unique, 0x5a100, 4), (const, 0x1820, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (const, 0x1820, 4) | inferred |
| 262 | 0x389898 | if ((register, 0x108, 1)) goto (ram, 0x389b2c, 1) |  | (ram, 0x389b2c, 1), (register, 0x108, 1) | inferred |
| 263 | 0x3898a0 | (register, 0x108, 1) = int_equal((unique, 0x5a100, 4), (const, 0x2020, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (const, 0x2020, 4) | inferred |
| 264 | 0x3898a4 | if ((register, 0x108, 1)) goto (ram, 0x389bb0, 1) |  | (ram, 0x389bb0, 1), (register, 0x108, 1) | inferred |
| 265 | 0x3898a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 266 | 0x3898a8 | if ((unique, 0x31500, 1)) goto (ram, 0x389be0, 1) |  | (ram, 0x389be0, 1), (unique, 0x31500, 1) | inferred |
| 267 | 0x3898ac | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 268 | 0x3898ac | (register, 0x4068, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4068, 8) | (unique, 0x78c00, 4) | inferred |
| 269 | 0x3898b0 | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 270 | 0x3898b8 | (unique, 0x2000, 1) = int_less((const, 0x1f, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (const, 0x1f, 8), (unique, 0x23700, 8) | inferred |
| 271 | 0x3898b8 | if ((unique, 0x2000, 1)) goto (ram, 0x389954, 1) |  | (ram, 0x389954, 1), (unique, 0x2000, 1) | inferred |
| 272 | 0x3898bc | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 273 | 0x3898bc | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 274 | 0x3898c0 | (register, 0x108, 1) = int_notequal((unique, 0x1000056f, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x1000056f, 4), (const, 0x0, 4) | inferred |
| 275 | 0x3898c0 | (unique, 0x1000056f, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x1000056f, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 276 | 0x3898c8 | (unique, 0x3b500, 8) = copy((const, 0x20, 8)) | (unique, 0x3b500, 8) | (const, 0x20, 8) | inferred |
| 277 | 0x3898c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 278 | 0x3898c8 | (unique, 0x3b500, 8) = phi((unique, 0x1000167a, 8), (unique, 0x10001682, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000167a, 8), (unique, 0x10001682, 8) | inferred |
| 279 | 0x3898c8 | (unique, 0x1000167a, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000167a, 8) | (unique, 0x3b500, 8) | inferred |
| 280 | 0x3898c8 | (unique, 0x10001682, 8) = copy((register, 0x4048, 8)) | (unique, 0x10001682, 8) | (register, 0x4048, 8) | inferred |
| 281 | 0x3898cc | (register, 0x4060, 8) = (unique, 0x23700, 8) - (unique, 0x3b500, 8) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x3b500, 8) | exact |
| 282 | 0x3898d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 283 | 0x3898d0 | if ((unique, 0x31600, 1)) goto (ram, 0x389954, 1) |  | (ram, 0x389954, 1), (unique, 0x31600, 1) | inferred |
| 284 | 0x3898d8 | (unique, 0x29400, 8) = int_left((register, 0x4068, 8), (const, 0x2, 8)) | (unique, 0x29400, 8) | (register, 0x4068, 8), (const, 0x2, 8) | inferred |
| 285 | 0x3898d8 | (unique, 0x29600, 8) = int_or((unique, 0x29400, 8), (const, 0x3, 8)) | (unique, 0x29600, 8) | (unique, 0x29400, 8), (const, 0x3, 8) | inferred |
| 286 | 0x3898dc | (unique, 0x10001dc6, 8) = ptradd((register, 0x4010, 8), (unique, 0x29600, 8), (const, 0x1, 8)) | (unique, 0x10001dc6, 8) | (register, 0x4010, 8), (unique, 0x29600, 8), (const, 0x1, 8) | inferred |
| 287 | 0x3898dc | (unique, 0x24100, 8) = cast((unique, 0x10001dc6, 8)) | (unique, 0x24100, 8) | (unique, 0x10001dc6, 8) | inferred |
| 288 | 0x3898e0 | (register, 0x105, 1) = int_lessequal((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 289 | 0x3898e4 | if ((register, 0x105, 1)) goto (ram, 0x389900, 1) |  | (ram, 0x389900, 1), (register, 0x105, 1) | inferred |
| 290 | 0x3898e8 | (register, 0x4068, 8) = int_mult((register, 0x4068, 8), (const, 0x4, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 291 | 0x3898ec | (unique, 0x24100, 8) = (register, 0x4068, 8) + (register, 0x4058, 8) | (unique, 0x24100, 8) | (register, 0x4068, 8), (register, 0x4058, 8) | exact |
| 292 | 0x3898f4 | (unique, 0x23700, 8) = ptradd((unique, 0x48400, 8), (unique, 0x10000931, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x48400, 8), (unique, 0x10000931, 8), (const, 0x1, 8) | inferred |
| 293 | 0x3898f4 | (unique, 0x10000931, 8) = (unique, 0x24100, 8) + (const, 0x4, 8) | (unique, 0x10000931, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | exact |
| 294 | 0x3898fc | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23700, 8), (register, 0x4010, 8)) | (unique, 0x1d00, 1) | (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 295 | 0x3898fc | if ((unique, 0x1d00, 1)) goto (ram, 0x389954, 1) |  | (ram, 0x389954, 1), (unique, 0x1d00, 1) | inferred |
| 296 | 0x389900 | (register, 0x4068, 8) = int_mult((register, 0x4060, 8), (const, 0x4, 8)) | (register, 0x4068, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 297 | 0x389908 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (register, 0x4060, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (register, 0x4060, 4) | exact |
| 298 | 0x389908 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 299 | 0x38990c | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 300 | 0x389910 | (unique, 0x10001dd6, 8) = (unique, 0x10001dce, 8) + (unique, 0x10001242, 8) | (unique, 0x10001dd6, 8) | (unique, 0x10001dce, 8), (unique, 0x10001242, 8) | exact |
| 301 | 0x389910 | (unique, 0x10001242, 8) = int_mult((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x10001242, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 302 | 0x389910 | (unique, 0x10001dce, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10001dce, 8) | (unique, 0x24100, 8) | inferred |
| 303 | 0x389910 | (unique, 0x24100, 8) = cast((unique, 0x10001dd6, 8)) | (unique, 0x24100, 8) | (unique, 0x10001dd6, 8) | inferred |
| 304 | 0x389914 | (unique, 0x24100, 8) = ptradd((register, 0x4010, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4010, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 305 | 0x389918 | (unique, 0x23700, 8) = ptradd((unique, 0x48400, 8), (unique, 0x10000939, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x48400, 8), (unique, 0x10000939, 8), (const, 0x1, 8) | inferred |
| 306 | 0x389918 | (unique, 0x10000939, 8) = (register, 0x4058, 8) + (const, 0x40, 8) | (unique, 0x10000939, 8) | (register, 0x4058, 8), (const, 0x40, 8) | exact |
| 307 | 0x389920 | (register, 0x4068, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8) | inferred |
| 308 | 0x389920 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 309 | 0x389920 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 310 | 0x389920 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 311 | 0x389924 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 312 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 313 | 0x389924 | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 314 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 315 | 0x389924 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 316 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 317 | 0x389924 | (register, 0x5021, 1) = *((const, 0x1b1, 4)) | (register, 0x5021, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 318 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 319 | 0x389924 | (register, 0x5041, 1) = *((const, 0x1b1, 4)) | (register, 0x5041, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 320 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 321 | 0x389924 | (register, 0x5061, 1) = *((const, 0x1b1, 4)) | (register, 0x5061, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 322 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 323 | 0x389924 | (register, 0x5022, 1) = *((const, 0x1b1, 4)) | (register, 0x5022, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 324 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 325 | 0x389924 | (register, 0x5042, 1) = *((const, 0x1b1, 4)) | (register, 0x5042, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 326 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 327 | 0x389924 | (register, 0x5062, 1) = *((const, 0x1b1, 4)) | (register, 0x5062, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 328 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 329 | 0x389924 | (register, 0x5023, 1) = *((const, 0x1b1, 4)) | (register, 0x5023, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 330 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 331 | 0x389924 | (register, 0x5043, 1) = *((const, 0x1b1, 4)) | (register, 0x5043, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 332 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 333 | 0x389924 | (register, 0x5063, 1) = *((const, 0x1b1, 4)) | (register, 0x5063, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 334 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 335 | 0x389924 | (register, 0x5024, 1) = *((const, 0x1b1, 4)) | (register, 0x5024, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 336 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x11, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 337 | 0x389924 | (register, 0x5044, 1) = *((const, 0x1b1, 4)) | (register, 0x5044, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 338 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x12, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 339 | 0x389924 | (register, 0x5064, 1) = *((const, 0x1b1, 4)) | (register, 0x5064, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 340 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 341 | 0x389924 | (register, 0x5025, 1) = *((const, 0x1b1, 4)) | (register, 0x5025, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 342 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x15, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 343 | 0x389924 | (register, 0x5045, 1) = *((const, 0x1b1, 4)) | (register, 0x5045, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 344 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x16, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 345 | 0x389924 | (register, 0x5065, 1) = *((const, 0x1b1, 4)) | (register, 0x5065, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 346 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 347 | 0x389924 | (register, 0x5026, 1) = *((const, 0x1b1, 4)) | (register, 0x5026, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 348 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x19, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 349 | 0x389924 | (register, 0x5046, 1) = *((const, 0x1b1, 4)) | (register, 0x5046, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 350 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 351 | 0x389924 | (register, 0x5066, 1) = *((const, 0x1b1, 4)) | (register, 0x5066, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 352 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 353 | 0x389924 | (register, 0x5027, 1) = *((const, 0x1b1, 4)) | (register, 0x5027, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 354 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 355 | 0x389924 | (register, 0x5047, 1) = *((const, 0x1b1, 4)) | (register, 0x5047, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 356 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 357 | 0x389924 | (register, 0x5067, 1) = *((const, 0x1b1, 4)) | (register, 0x5067, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 358 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 359 | 0x389924 | (register, 0x5028, 1) = *((const, 0x1b1, 4)) | (register, 0x5028, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 360 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x21, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x21, 8), (const, 0x1, 8) | inferred |
| 361 | 0x389924 | (register, 0x5048, 1) = *((const, 0x1b1, 4)) | (register, 0x5048, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 362 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x22, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x22, 8), (const, 0x1, 8) | inferred |
| 363 | 0x389924 | (register, 0x5068, 1) = *((const, 0x1b1, 4)) | (register, 0x5068, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 364 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x24, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 365 | 0x389924 | (register, 0x5029, 1) = *((const, 0x1b1, 4)) | (register, 0x5029, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 366 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x25, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x25, 8), (const, 0x1, 8) | inferred |
| 367 | 0x389924 | (register, 0x5049, 1) = *((const, 0x1b1, 4)) | (register, 0x5049, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 368 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x26, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x26, 8), (const, 0x1, 8) | inferred |
| 369 | 0x389924 | (register, 0x5069, 1) = *((const, 0x1b1, 4)) | (register, 0x5069, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 370 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x28, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 371 | 0x389924 | (register, 0x502a, 1) = *((const, 0x1b1, 4)) | (register, 0x502a, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 372 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x29, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x29, 8), (const, 0x1, 8) | inferred |
| 373 | 0x389924 | (register, 0x504a, 1) = *((const, 0x1b1, 4)) | (register, 0x504a, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 374 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x2a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x2a, 8), (const, 0x1, 8) | inferred |
| 375 | 0x389924 | (register, 0x506a, 1) = *((const, 0x1b1, 4)) | (register, 0x506a, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 376 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x2c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x2c, 8), (const, 0x1, 8) | inferred |
| 377 | 0x389924 | (register, 0x502b, 1) = *((const, 0x1b1, 4)) | (register, 0x502b, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 378 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x2d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x2d, 8), (const, 0x1, 8) | inferred |
| 379 | 0x389924 | (register, 0x504b, 1) = *((const, 0x1b1, 4)) | (register, 0x504b, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 380 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x2e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x2e, 8), (const, 0x1, 8) | inferred |
| 381 | 0x389924 | (register, 0x506b, 1) = *((const, 0x1b1, 4)) | (register, 0x506b, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 382 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x30, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 383 | 0x389924 | (register, 0x502c, 1) = *((const, 0x1b1, 4)) | (register, 0x502c, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 384 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x31, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x31, 8), (const, 0x1, 8) | inferred |
| 385 | 0x389924 | (register, 0x504c, 1) = *((const, 0x1b1, 4)) | (register, 0x504c, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 386 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x32, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x32, 8), (const, 0x1, 8) | inferred |
| 387 | 0x389924 | (register, 0x506c, 1) = *((const, 0x1b1, 4)) | (register, 0x506c, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 388 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x34, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x34, 8), (const, 0x1, 8) | inferred |
| 389 | 0x389924 | (register, 0x502d, 1) = *((const, 0x1b1, 4)) | (register, 0x502d, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 390 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x35, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x35, 8), (const, 0x1, 8) | inferred |
| 391 | 0x389924 | (register, 0x504d, 1) = *((const, 0x1b1, 4)) | (register, 0x504d, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 392 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x36, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x36, 8), (const, 0x1, 8) | inferred |
| 393 | 0x389924 | (register, 0x506d, 1) = *((const, 0x1b1, 4)) | (register, 0x506d, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 394 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x38, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 395 | 0x389924 | (register, 0x502e, 1) = *((const, 0x1b1, 4)) | (register, 0x502e, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 396 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x39, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x39, 8), (const, 0x1, 8) | inferred |
| 397 | 0x389924 | (register, 0x504e, 1) = *((const, 0x1b1, 4)) | (register, 0x504e, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 398 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x3a, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x3a, 8), (const, 0x1, 8) | inferred |
| 399 | 0x389924 | (register, 0x506e, 1) = *((const, 0x1b1, 4)) | (register, 0x506e, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 400 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x3c, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x3c, 8), (const, 0x1, 8) | inferred |
| 401 | 0x389924 | (register, 0x502f, 1) = *((const, 0x1b1, 4)) | (register, 0x502f, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 402 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x3d, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x3d, 8), (const, 0x1, 8) | inferred |
| 403 | 0x389924 | (register, 0x504f, 1) = *((const, 0x1b1, 4)) | (register, 0x504f, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 404 | 0x389924 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x3e, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x3e, 8), (const, 0x1, 8) | inferred |
| 405 | 0x389924 | (register, 0x506f, 1) = *((const, 0x1b1, 4)) | (register, 0x506f, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 406 | 0x389928 | (register, 0x5200, 1) = *((const, 0x1b1, 4)) | (register, 0x5200, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 407 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffc1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffc1, 8), (const, 0x1, 8) | inferred |
| 408 | 0x389928 | (register, 0x5220, 1) = *((const, 0x1b1, 4)) | (register, 0x5220, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 409 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffc2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffc2, 8), (const, 0x1, 8) | inferred |
| 410 | 0x389928 | (register, 0x5240, 1) = *((const, 0x1b1, 4)) | (register, 0x5240, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 411 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffc4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffc4, 8), (const, 0x1, 8) | inferred |
| 412 | 0x389928 | (register, 0x5201, 1) = *((const, 0x1b1, 4)) | (register, 0x5201, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 413 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffc5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffc5, 8), (const, 0x1, 8) | inferred |
| 414 | 0x389928 | (register, 0x5221, 1) = *((const, 0x1b1, 4)) | (register, 0x5221, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 415 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffc6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffc6, 8), (const, 0x1, 8) | inferred |
| 416 | 0x389928 | (register, 0x5241, 1) = *((const, 0x1b1, 4)) | (register, 0x5241, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 417 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffc8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffc8, 8), (const, 0x1, 8) | inferred |
| 418 | 0x389928 | (register, 0x5202, 1) = *((const, 0x1b1, 4)) | (register, 0x5202, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 419 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffc9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffc9, 8), (const, 0x1, 8) | inferred |
| 420 | 0x389928 | (register, 0x5222, 1) = *((const, 0x1b1, 4)) | (register, 0x5222, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 421 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffca, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffca, 8), (const, 0x1, 8) | inferred |
| 422 | 0x389928 | (register, 0x5242, 1) = *((const, 0x1b1, 4)) | (register, 0x5242, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 423 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8) | inferred |
| 424 | 0x389928 | (register, 0x5203, 1) = *((const, 0x1b1, 4)) | (register, 0x5203, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 425 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffcd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffcd, 8), (const, 0x1, 8) | inferred |
| 426 | 0x389928 | (register, 0x5223, 1) = *((const, 0x1b1, 4)) | (register, 0x5223, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 427 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffce, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffce, 8), (const, 0x1, 8) | inferred |
| 428 | 0x389928 | (register, 0x5243, 1) = *((const, 0x1b1, 4)) | (register, 0x5243, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 429 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffd0, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffd0, 8), (const, 0x1, 8) | inferred |
| 430 | 0x389928 | (register, 0x5204, 1) = *((const, 0x1b1, 4)) | (register, 0x5204, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 431 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffd1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffd1, 8), (const, 0x1, 8) | inferred |
| 432 | 0x389928 | (register, 0x5224, 1) = *((const, 0x1b1, 4)) | (register, 0x5224, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 433 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffd2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffd2, 8), (const, 0x1, 8) | inferred |
| 434 | 0x389928 | (register, 0x5244, 1) = *((const, 0x1b1, 4)) | (register, 0x5244, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 435 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffd4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffd4, 8), (const, 0x1, 8) | inferred |
| 436 | 0x389928 | (register, 0x5205, 1) = *((const, 0x1b1, 4)) | (register, 0x5205, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 437 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffd5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffd5, 8), (const, 0x1, 8) | inferred |
| 438 | 0x389928 | (register, 0x5225, 1) = *((const, 0x1b1, 4)) | (register, 0x5225, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 439 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffd6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffd6, 8), (const, 0x1, 8) | inferred |
| 440 | 0x389928 | (register, 0x5245, 1) = *((const, 0x1b1, 4)) | (register, 0x5245, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 441 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffd8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffd8, 8), (const, 0x1, 8) | inferred |
| 442 | 0x389928 | (register, 0x5206, 1) = *((const, 0x1b1, 4)) | (register, 0x5206, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 443 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffd9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffd9, 8), (const, 0x1, 8) | inferred |
| 444 | 0x389928 | (register, 0x5226, 1) = *((const, 0x1b1, 4)) | (register, 0x5226, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 445 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffda, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffda, 8), (const, 0x1, 8) | inferred |
| 446 | 0x389928 | (register, 0x5246, 1) = *((const, 0x1b1, 4)) | (register, 0x5246, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 447 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffdc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffdc, 8), (const, 0x1, 8) | inferred |
| 448 | 0x389928 | (register, 0x5207, 1) = *((const, 0x1b1, 4)) | (register, 0x5207, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 449 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffdd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffdd, 8), (const, 0x1, 8) | inferred |
| 450 | 0x389928 | (register, 0x5227, 1) = *((const, 0x1b1, 4)) | (register, 0x5227, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 451 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffde, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffde, 8), (const, 0x1, 8) | inferred |
| 452 | 0x389928 | (register, 0x5247, 1) = *((const, 0x1b1, 4)) | (register, 0x5247, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 453 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe0, 8), (const, 0x1, 8) | inferred |
| 454 | 0x389928 | (register, 0x5208, 1) = *((const, 0x1b1, 4)) | (register, 0x5208, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 455 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe1, 8), (const, 0x1, 8) | inferred |
| 456 | 0x389928 | (register, 0x5228, 1) = *((const, 0x1b1, 4)) | (register, 0x5228, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 457 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe2, 8), (const, 0x1, 8) | inferred |
| 458 | 0x389928 | (register, 0x5248, 1) = *((const, 0x1b1, 4)) | (register, 0x5248, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 459 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8) | inferred |
| 460 | 0x389928 | (register, 0x5209, 1) = *((const, 0x1b1, 4)) | (register, 0x5209, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 461 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8) | inferred |
| 462 | 0x389928 | (register, 0x5229, 1) = *((const, 0x1b1, 4)) | (register, 0x5229, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 463 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8) | inferred |
| 464 | 0x389928 | (register, 0x5249, 1) = *((const, 0x1b1, 4)) | (register, 0x5249, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 465 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 466 | 0x389928 | (register, 0x520a, 1) = *((const, 0x1b1, 4)) | (register, 0x520a, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 467 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8) | inferred |
| 468 | 0x389928 | (register, 0x522a, 1) = *((const, 0x1b1, 4)) | (register, 0x522a, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 469 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8) | inferred |
| 470 | 0x389928 | (register, 0x524a, 1) = *((const, 0x1b1, 4)) | (register, 0x524a, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 471 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8) | inferred |
| 472 | 0x389928 | (register, 0x520b, 1) = *((const, 0x1b1, 4)) | (register, 0x520b, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 473 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffed, 8), (const, 0x1, 8) | inferred |
| 474 | 0x389928 | (register, 0x522b, 1) = *((const, 0x1b1, 4)) | (register, 0x522b, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 475 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffee, 8), (const, 0x1, 8) | inferred |
| 476 | 0x389928 | (register, 0x524b, 1) = *((const, 0x1b1, 4)) | (register, 0x524b, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 477 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff0, 8), (const, 0x1, 8) | inferred |
| 478 | 0x389928 | (register, 0x520c, 1) = *((const, 0x1b1, 4)) | (register, 0x520c, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 479 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8) | inferred |
| 480 | 0x389928 | (register, 0x522c, 1) = *((const, 0x1b1, 4)) | (register, 0x522c, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 481 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8) | inferred |
| 482 | 0x389928 | (register, 0x524c, 1) = *((const, 0x1b1, 4)) | (register, 0x524c, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 483 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 484 | 0x389928 | (register, 0x520d, 1) = *((const, 0x1b1, 4)) | (register, 0x520d, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 485 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8) | inferred |
| 486 | 0x389928 | (register, 0x522d, 1) = *((const, 0x1b1, 4)) | (register, 0x522d, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 487 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8) | inferred |
| 488 | 0x389928 | (register, 0x524d, 1) = *((const, 0x1b1, 4)) | (register, 0x524d, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 489 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 490 | 0x389928 | (register, 0x520e, 1) = *((const, 0x1b1, 4)) | (register, 0x520e, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 491 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 492 | 0x389928 | (register, 0x522e, 1) = *((const, 0x1b1, 4)) | (register, 0x522e, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 493 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 494 | 0x389928 | (register, 0x524e, 1) = *((const, 0x1b1, 4)) | (register, 0x524e, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 495 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 496 | 0x389928 | (register, 0x520f, 1) = *((const, 0x1b1, 4)) | (register, 0x520f, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 497 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 498 | 0x389928 | (register, 0x522f, 1) = *((const, 0x1b1, 4)) | (register, 0x522f, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 499 | 0x389928 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 96 | **Edges:** 175

```mermaid
flowchart TD
    BB0["Block 0\n0x389664\n0x389688"]
    BB1["Block 1\n0x38968c\n0x389690"]
    BB2["Block 2\n0x389830\n0x389834"]
    BB3["Block 3\n0x389838\n0x38983c"]
    BB4["Block 4\n0x389a44\n0x389a44"]
    BB5["Block 5\n0x389a48\n0x389a58"]
    BB6["Block 6\n0x389a5c\n0x389a70"]
    BB7["Block 7\n0x389840\n0x389844"]
    BB8["Block 8\n0x389848\n0x389848"]
    BB9["Block 9\n0x38984c\n0x38984c"]
    BB10["Block 10\n0x389850\n0x389860"]
    BB11["Block 11\n0x389864\n0x38987c"]
    BB12["Block 12\n0x389694\n0x389698"]
    BB13["Block 13\n0x38969c\n0x3896a0"]
    BB14["Block 14\n0x389988\n0x389988"]
    BB15["Block 15\n0x38998c\n0x3899b0"]
    BB16["Block 16\n0x3899b4\n0x3899c4"]
    BB17["Block 17\n0x3899c8\n0x3899d4"]
    BB18["Block 18\n0x3899d8\n0x3899e4"]
    BB19["Block 19\n0x3899e8\n0x3899f4"]
    BB20["Block 20\n0x3899f8\n0x389a04"]
    BB21["Block 21\n0x389a08\n0x389a14"]
    BB22["Block 22\n0x389a18\n0x389a24"]
    BB23["Block 23\n0x389a28\n0x389a3c"]
    BB24["Block 24\n0x3896a4\n0x3896a8"]
    BB25["Block 25\n0x3896ac\n0x3896ac"]
    BB26["Block 26\n0x3896b0\n0x3896d0"]
    BB27["Block 27\n0x3896d4\n0x3896e8"]
    BB28["Block 28\n0x3896ec\n0x3896fc"]
    BB29["Block 29\n0x389700\n0x389710"]
    BB30["Block 30\n0x389714\n0x389724"]
    BB31["Block 31\n0x389728\n0x389738"]
    BB32["Block 32\n0x38973c\n0x38974c"]
    BB33["Block 33\n0x389750\n0x389760"]
    BB34["Block 34\n0x389764\n0x38977c"]
    BB35["Block 35\n0x389784\n0x38978c"]
    BB36["Block 36\n0x389790\n0x389794"]
    BB37["Block 37\n0x389a78\n0x389a84"]
    BB38["Block 38\n0x389798\n0x38979c"]
    BB39["Block 39\n0x389a88\n0x389a88"]
    BB40["Block 40\n0x389a8c\n0x389a9c"]
    BB41["Block 41\n0x3897a0\n0x3897a4"]
    BB42["Block 42\n0x3897a8\n0x3897a8"]
    BB43["Block 43\n0x3897ac\n0x3897b8"]
    BB44["Block 44\n0x3897bc\n0x3897c4"]
    BB45["Block 45\n0x3897c8\n0x3897d4"]
    BB46["Block 46\n0x3897d8\n0x3897e8"]
    BB47["Block 47\n0x389c68\n0x389c78"]
    BB48["Block 48\n0x389c7c\n0x389cb8"]
    BB49["Block 49\n0x389cbc\n0x389cbc"]
    BB50["Block 50\n0x3897f8\n0x389828"]
    BB51["Block 51\n0x389884\n0x38988c"]
    BB52["Block 52\n0x389aa4\n0x389aa4"]
    BB53["Block 53\n0x389aa8\n0x389ab4"]
    BB54["Block 54\n0x389ab8\n0x389ac0"]
    BB55["Block 55\n0x389ac4\n0x389ad0"]
    BB56["Block 56\n0x389ad4\n0x389ae4"]
    BB57["Block 57\n0x389cc4\n0x389cd8"]
    BB58["Block 58\n0x389cdc\n0x389d18"]
    BB59["Block 59\n0x389d1c\n0x389d1c"]
    BB60["Block 60\n0x389af4\n0x389b24"]
    BB61["Block 61\n0x389890\n0x389898"]
    BB62["Block 62\n0x389b2c\n0x389b2c"]
    BB63["Block 63\n0x389be4\n0x389be4"]
    BB64["Block 64\n0x389be8\n0x389bf4"]
    BB65["Block 65\n0x389bf8\n0x389c00"]
    BB66["Block 66\n0x389c04\n0x389c14"]
    BB67["Block 67\n0x389c18\n0x389c28"]
    BB68["Block 68\n0x389d74\n0x389d8c"]
    BB69["Block 69\n0x389d90\n0x389dd0"]
    BB70["Block 70\n0x389dd4\n0x389dd4"]
    BB71["Block 71\n0x389c30\n0x389c34"]
    BB72["Block 72\n0x389c38\n0x389c60"]
    BB73["Block 73\n0x389b30\n0x389b30"]
    BB74["Block 74\n0x389b34\n0x389b40"]
    BB75["Block 75\n0x389b44\n0x389b4c"]
    BB76["Block 76\n0x389b50\n0x389b60"]
    BB77["Block 77\n0x389b64\n0x389b74"]
    BB78["Block 78\n0x389d24\n0x389d3c"]
    BB79["Block 79\n0x389d40\n0x389d68"]
    BB80["Block 80\n0x389d6c\n0x389d6c"]
    BB81["Block 81\n0x389b80\n0x389ba8"]
    BB82["Block 82\n0x38989c\n0x3898a4"]
    BB83["Block 83\n0x3898a8\n0x3898a8"]
    BB84["Block 84\n0x3898ac\n0x3898b8"]
    BB85["Block 85\n0x3898bc\n0x3898c8"]
    BB86["Block 86\n0x3898c8\n0x3898c8"]
    BB87["Block 87\n0x3898c8\n0x3898d0"]
    BB88["Block 88\n0x3898d4\n0x3898e4"]
    BB89["Block 89\n0x3898e8\n0x3898fc"]
    BB90["Block 90\n0x389900\n0x38991c"]
    BB91["Block 91\n0x389920\n0x38994c"]
    BB92["Block 92\n0x389950\n0x389950"]
    BB93["Block 93\n0x389958\n0x389980"]
    BB94["Block 94\n0x389bb0\n0x389bdc"]
    BB95["Block 95\n0x389be0\n0x389be0"]
    BB0 -->|"branch false"| BB35
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB95
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB95
    BB6 -->|"fallthrough"| BB4
    BB7 -->|"branch false"| BB94
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB95
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB95
    BB11 -->|"branch false"| BB95
    BB11 -->|"branch true"| BB10
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB24
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB95
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB95
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB95
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB95
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB95
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB95
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB95
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB95
    BB23 -->|"branch false"| BB95
    BB23 -->|"branch true"| BB16
    BB24 -->|"branch false"| BB94
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB95
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB95
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB95
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB95
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB95
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB95
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB95
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB95
    BB34 -->|"branch false"| BB95
    BB34 -->|"branch true"| BB27
    BB35 -->|"branch false"| BB51
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB95
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB39
    BB41 -->|"branch false"| BB94
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB95
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB50
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB50
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB50
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB48
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB95
    BB50 -->|"branch false"| BB95
    BB50 -->|"branch true"| BB50
    BB51 -->|"branch false"| BB61
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB95
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB60
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB60
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"branch false"| BB60
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB58
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB95
    BB60 -->|"branch false"| BB95
    BB60 -->|"branch true"| BB60
    BB61 -->|"branch false"| BB82
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB73
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB95
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB71
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB71
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB68
    BB67 -->|"branch false"| BB71
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB69
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB95
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB95
    BB72 -->|"branch true"| BB72
    BB73 -->|"branch false"| BB95
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB81
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB81
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB78
    BB77 -->|"branch false"| BB81
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB79
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB95
    BB81 -->|"branch false"| BB95
    BB81 -->|"branch true"| BB81
    BB82 -->|"branch false"| BB94
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB95
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB93
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB87
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB93
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB90
    BB89 -->|"branch false"| BB93
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB91
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB95
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB93
    BB94 -->|"fallthrough"| BB95
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x389664 | 0x389688 | 0 | 2 |
| 1 | 0x38968c | 0x389690 | 1 | 2 |
| 2 | 0x389830 | 0x389834 | 1 | 2 |
| 3 | 0x389838 | 0x38983c | 1 | 2 |
| 4 | 0x389a44 | 0x389a44 | 3 | 2 |
| 5 | 0x389a48 | 0x389a58 | 1 | 2 |
| 6 | 0x389a5c | 0x389a70 | 1 | 1 |
| 7 | 0x389840 | 0x389844 | 1 | 2 |
| 8 | 0x389848 | 0x389848 | 1 | 2 |
| 9 | 0x38984c | 0x38984c | 1 | 1 |
| 10 | 0x389850 | 0x389860 | 2 | 2 |
| 11 | 0x389864 | 0x38987c | 1 | 2 |
| 12 | 0x389694 | 0x389698 | 1 | 2 |
| 13 | 0x38969c | 0x3896a0 | 1 | 2 |
| 14 | 0x389988 | 0x389988 | 2 | 2 |
| 15 | 0x38998c | 0x3899b0 | 1 | 1 |
| 16 | 0x3899b4 | 0x3899c4 | 2 | 2 |
| 17 | 0x3899c8 | 0x3899d4 | 1 | 2 |
| 18 | 0x3899d8 | 0x3899e4 | 1 | 2 |
| 19 | 0x3899e8 | 0x3899f4 | 1 | 2 |
| 20 | 0x3899f8 | 0x389a04 | 1 | 2 |
| 21 | 0x389a08 | 0x389a14 | 1 | 2 |
| 22 | 0x389a18 | 0x389a24 | 1 | 2 |
| 23 | 0x389a28 | 0x389a3c | 1 | 2 |
| 24 | 0x3896a4 | 0x3896a8 | 1 | 2 |
| 25 | 0x3896ac | 0x3896ac | 1 | 2 |
| 26 | 0x3896b0 | 0x3896d0 | 1 | 1 |
| 27 | 0x3896d4 | 0x3896e8 | 2 | 2 |
| 28 | 0x3896ec | 0x3896fc | 1 | 2 |
| 29 | 0x389700 | 0x389710 | 1 | 2 |
| 30 | 0x389714 | 0x389724 | 1 | 2 |
| 31 | 0x389728 | 0x389738 | 1 | 2 |
| 32 | 0x38973c | 0x38974c | 1 | 2 |
| 33 | 0x389750 | 0x389760 | 1 | 2 |
| 34 | 0x389764 | 0x38977c | 1 | 2 |
| 35 | 0x389784 | 0x38978c | 1 | 2 |
| 36 | 0x389790 | 0x389794 | 1 | 2 |
| 37 | 0x389a78 | 0x389a84 | 1 | 0 |
| 38 | 0x389798 | 0x38979c | 1 | 2 |
| 39 | 0x389a88 | 0x389a88 | 2 | 2 |
| 40 | 0x389a8c | 0x389a9c | 1 | 1 |
| 41 | 0x3897a0 | 0x3897a4 | 1 | 2 |
| 42 | 0x3897a8 | 0x3897a8 | 1 | 2 |
| 43 | 0x3897ac | 0x3897b8 | 1 | 2 |
| 44 | 0x3897bc | 0x3897c4 | 1 | 2 |
| 45 | 0x3897c8 | 0x3897d4 | 1 | 2 |
| 46 | 0x3897d8 | 0x3897e8 | 1 | 2 |
| 47 | 0x389c68 | 0x389c78 | 2 | 1 |
| 48 | 0x389c7c | 0x389cb8 | 2 | 2 |
| 49 | 0x389cbc | 0x389cbc | 1 | 2 |
| 50 | 0x3897f8 | 0x389828 | 5 | 2 |
| 51 | 0x389884 | 0x38988c | 1 | 2 |
| 52 | 0x389aa4 | 0x389aa4 | 1 | 2 |
| 53 | 0x389aa8 | 0x389ab4 | 1 | 2 |
| 54 | 0x389ab8 | 0x389ac0 | 1 | 2 |
| 55 | 0x389ac4 | 0x389ad0 | 1 | 2 |
| 56 | 0x389ad4 | 0x389ae4 | 1 | 2 |
| 57 | 0x389cc4 | 0x389cd8 | 2 | 1 |
| 58 | 0x389cdc | 0x389d18 | 2 | 2 |
| 59 | 0x389d1c | 0x389d1c | 1 | 2 |
| 60 | 0x389af4 | 0x389b24 | 5 | 2 |
| 61 | 0x389890 | 0x389898 | 1 | 2 |
| 62 | 0x389b2c | 0x389b2c | 1 | 2 |
| 63 | 0x389be4 | 0x389be4 | 1 | 2 |
| 64 | 0x389be8 | 0x389bf4 | 1 | 2 |
| 65 | 0x389bf8 | 0x389c00 | 1 | 2 |
| 66 | 0x389c04 | 0x389c14 | 1 | 2 |
| 67 | 0x389c18 | 0x389c28 | 1 | 2 |
| 68 | 0x389d74 | 0x389d8c | 2 | 1 |
| 69 | 0x389d90 | 0x389dd0 | 2 | 2 |
| 70 | 0x389dd4 | 0x389dd4 | 1 | 2 |
| 71 | 0x389c30 | 0x389c34 | 4 | 1 |
| 72 | 0x389c38 | 0x389c60 | 2 | 2 |
| 73 | 0x389b30 | 0x389b30 | 1 | 2 |
| 74 | 0x389b34 | 0x389b40 | 1 | 2 |
| 75 | 0x389b44 | 0x389b4c | 1 | 2 |
| 76 | 0x389b50 | 0x389b60 | 1 | 2 |
| 77 | 0x389b64 | 0x389b74 | 1 | 2 |
| 78 | 0x389d24 | 0x389d3c | 2 | 1 |
| 79 | 0x389d40 | 0x389d68 | 2 | 2 |
| 80 | 0x389d6c | 0x389d6c | 1 | 2 |
| 81 | 0x389b80 | 0x389ba8 | 5 | 2 |
| 82 | 0x38989c | 0x3898a4 | 1 | 2 |
| 83 | 0x3898a8 | 0x3898a8 | 1 | 2 |
| 84 | 0x3898ac | 0x3898b8 | 1 | 2 |
| 85 | 0x3898bc | 0x3898c8 | 1 | 2 |
| 86 | 0x3898c8 | 0x3898c8 | 1 | 1 |
| 87 | 0x3898c8 | 0x3898d0 | 2 | 2 |
| 88 | 0x3898d4 | 0x3898e4 | 1 | 2 |
| 89 | 0x3898e8 | 0x3898fc | 1 | 2 |
| 90 | 0x389900 | 0x38991c | 2 | 1 |
| 91 | 0x389920 | 0x38994c | 2 | 2 |
| 92 | 0x389950 | 0x389950 | 1 | 2 |
| 93 | 0x389958 | 0x389980 | 5 | 2 |
| 94 | 0x389bb0 | 0x389bdc | 4 | 1 |
| 95 | 0x389be0 | 0x389be0 | 40 | 0 |

## Assembly CFG

**Basic Blocks:** 116 | **Edges:** 196

```mermaid
flowchart TD
    BB0["Block 0\n0x389664\n0x38968b"]
    BB1["Block 1\n0x38968c\n0x389693"]
    BB2["Block 2\n0x389694\n0x38969b"]
    BB3["Block 3\n0x38969c\n0x3896a3"]
    BB4["Block 4\n0x3896a4\n0x3896ab"]
    BB5["Block 5\n0x3896ac\n0x3896af"]
    BB6["Block 6\n0x3896b0\n0x3896d3"]
    BB7["Block 7\n0x3896d4\n0x3896eb"]
    BB8["Block 8\n0x3896ec\n0x3896ff"]
    BB9["Block 9\n0x389700\n0x389713"]
    BB10["Block 10\n0x389714\n0x389727"]
    BB11["Block 11\n0x389728\n0x38973b"]

---

[Next part →](BMPImageSetSpan_0x389664_2.md)