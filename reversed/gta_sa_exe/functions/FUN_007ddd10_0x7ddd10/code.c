/*
 * Decompiled function
 * Entry address: 0x7ddd10
 * Signature: undefined FUN_007ddd10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007de900 @ 0x7de900 | (global)
 * TYPE: uint | uint
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 */

void FUN_007ddd10(uint param_1,byte *param_2)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  char *pcVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  uint uVar17;
  char *pcVar18;
  uint uVar19;
  byte *pbVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  byte *pbVar24;
  byte *pbVar25;
  uint uStack_24;
  undefined1 *puStack_20;
  int iStack_14;
  byte *pbStack_10;
  uint uStack_c;
  uint uStack_8;
  
  iVar4 = param_1;
  uVar22 = *(uint *)((int)param_2 + 4);
  uVar14 = (uint)*(byte *)(param_1 + 0x1ad);
  bVar1 = *(byte *)(param_1 + 0x125);
  puVar13 = *(undefined1 **)(param_1 + 0xec);
  iVar21 = *(int *)(param_1 + 0xe8);
  uVar23 = (int)(*(byte *)((int)param_2 + 0xb) + 7) >> 3;
  uStack_24 = 0x7fffffff;
  if (((bVar1 & 8) != 0) && (bVar1 != 8)) {
    uStack_24 = 0;
    uVar17 = 0;
    if (uVar22 != 0) {
      do {
        uVar11 = (uint)(byte)puVar13[uVar17 + 1];
        if (0x7f < uVar11) {
          uVar11 = 0x100 - uVar11;
        }
        uStack_24 = uStack_24 + uVar11;
        uVar17 = uVar17 + 1;
      } while (uVar17 < uVar22);
    }
    if (*(char *)(param_1 + 0x1ac) == '\x02') {
      iVar9 = 0;
      uVar17 = uStack_24 >> 10 & 0x3fffc0;
      uStack_24 = uStack_24 & 0xffff;
      if (uVar14 != 0) {
        do {
          if (*(char *)(*(int *)(param_1 + 0x1b0) + iVar9) == '\0') {
            uVar11 = (uint)*(ushort *)(*(int *)(param_1 + 0x1b4) + iVar9 * 2);
            uStack_24 = uVar11 * uStack_24 >> 8;
            uVar17 = uVar11 * uVar17 >> 8;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)uVar14);
      }
      uVar17 = **(ushort **)(param_1 + 0x1bc) * uVar17 >> 3;
      if (uVar17 < 0x3fffc1) {
        uStack_24 = (**(ushort **)(param_1 + 0x1bc) * uStack_24 >> 3) + uVar17 * 0x400;
      }
      else {
        uStack_24 = 0x7fffffff;
      }
    }
  }
  if (bVar1 == 0x10) {
    pcVar18 = puVar13 + 1;
    pcVar6 = (char *)(*(int *)(param_1 + 0xf0) + 1);
    uVar11 = 0;
    pcVar10 = pcVar18;
    for (uVar17 = uVar23; uVar17 != 0; uVar17 = uVar17 - 1) {
      cVar2 = *pcVar10;
      pcVar10 = pcVar10 + 1;
      *pcVar6 = cVar2;
      pcVar6 = pcVar6 + 1;
      uVar11 = uVar23;
    }
    if (uVar11 < uVar22) {
      iVar9 = uVar22 - uVar11;
      do {
        cVar2 = *pcVar10;
        cVar3 = *pcVar18;
        pcVar10 = pcVar10 + 1;
        pcVar18 = pcVar18 + 1;
        *pcVar6 = cVar2 - cVar3;
        pcVar6 = pcVar6 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    puStack_20 = *(undefined1 **)(param_1 + 0xf0);
LAB_007dde89:
    if ((bVar1 & 0x20) != 0) {
      uVar17 = 0;
      param_2 = (byte *)uStack_24;
      if (*(char *)(param_1 + 0x1ac) == '\x02') {
        uVar19 = uStack_24 & 0xffff;
        uVar11 = uStack_24 >> 10 & 0x3fffc0;
        iVar9 = 0;
        if (uVar14 != 0) {
          do {
            if (*(char *)(iVar9 + *(int *)(param_1 + 0x1b0)) == '\x02') {
              uVar7 = (uint)*(ushort *)(*(int *)(param_1 + 0x1b8) + iVar9 * 2);
              uVar19 = uVar7 * uVar19 >> 8;
              uVar11 = uVar7 * uVar11 >> 8;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < (int)uVar14);
        }
        uVar7 = (uint)*(ushort *)(*(int *)(param_1 + 0x1c0) + 4);
        uVar11 = uVar7 * uVar11 >> 3;
        if (uVar11 < 0x3fffc1) {
          param_2 = (byte *)((uVar7 * uVar19 >> 3) + uVar11 * 0x400);
        }
        else {
          param_2 = (byte *)0x7fffffff;
        }
      }
      pbVar15 = *(byte **)(param_1 + 0xf4);
      pcVar10 = puVar13 + 1;
      uStack_8 = 0;
      if (uVar22 != 0) {
        iVar9 = (iVar21 + 1) - (int)pcVar10;
        do {
          pbVar15 = pbVar15 + 1;
          cVar2 = *pcVar10;
          cVar3 = pcVar10[iVar9];
          *pbVar15 = cVar2 - cVar3;
          uVar11 = (uint)(byte)(cVar2 - cVar3);
          pcVar10 = pcVar10 + 1;
          if (0x7f < uVar11) {
            uVar11 = 0x100 - uVar11;
          }
          uVar17 = uVar17 + uVar11;
        } while ((uVar17 <= param_2) && (uStack_8 = uStack_8 + 1, uStack_8 < uVar22));
      }
      if (*(char *)(param_1 + 0x1ac) == '\x02') {
        uVar11 = uVar17 & 0xffff;
        uVar17 = uVar17 >> 10 & 0x3fffc0;
        iVar9 = 0;
        if (uVar14 != 0) {
          do {
            if (*(char *)(iVar9 + *(int *)(param_1 + 0x1b0)) == '\x02') {
              uVar19 = (uint)*(ushort *)(*(int *)(param_1 + 0x1b4) + iVar9 * 2);
              uVar11 = uVar19 * uVar11 >> 8;
              uVar17 = uVar19 * uVar17 >> 8;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < (int)uVar14);
        }
        uVar19 = (uint)*(ushort *)(*(int *)(param_1 + 0x1bc) + 4);
        uVar17 = uVar19 * uVar17 >> 3;
        if (uVar17 < 0x3fffc1) {
          uVar17 = (uVar19 * uVar11 >> 3) + uVar17 * 0x400;
        }
        else {
          uVar17 = 0x7fffffff;
        }
      }
      if (uVar17 < uStack_24) {
        puStack_20 = *(undefined1 **)(param_1 + 0xf4);
        uStack_24 = uVar17;
      }
    }
    if (bVar1 != 0x40) goto LAB_007de14f;
    pcVar10 = (char *)(*(int *)(param_1 + 0xf8) + 1);
    pbVar15 = puVar13 + 1;
    pbVar20 = (byte *)(iVar21 + 1);
    param_1 = 0;
    pbVar24 = pbVar15;
    for (uVar17 = uVar23; uVar17 != 0; uVar17 = uVar17 - 1) {
      *pcVar10 = *pbVar24 - (*pbVar20 >> 1);
      pcVar10 = pcVar10 + 1;
      pbVar20 = pbVar20 + 1;
      pbVar24 = pbVar24 + 1;
      param_1 = uVar23;
    }
    if (param_1 < uVar22) {
      param_1 = uVar22 - param_1;
      do {
        *pcVar10 = *pbVar24 - (char)(((uint)*pbVar20 + (uint)*pbVar15) / 2);
        pcVar10 = pcVar10 + 1;
        pbVar15 = pbVar15 + 1;
        pbVar20 = pbVar20 + 1;
        pbVar24 = pbVar24 + 1;
        param_1 = param_1 + -1;
      } while (param_1 != 0);
    }
    puStack_20 = *(undefined1 **)(iVar4 + 0xf8);
  }
  else {
    puStack_20 = puVar13;
    if ((bVar1 & 0x10) != 0) {
      uVar17 = 0;
      uStack_c = uStack_24;
      if (*(char *)(param_1 + 0x1ac) == '\x02') {
        uVar19 = uStack_24 & 0xffff;
        uVar11 = uStack_24 >> 10 & 0x3fffc0;
        iVar9 = 0;
        if (uVar14 != 0) {
          do {
            if (*(char *)(*(int *)(param_1 + 0x1b0) + iVar9) == '\x01') {
              uVar7 = (uint)*(ushort *)(*(int *)(param_1 + 0x1b8) + iVar9 * 2);
              uVar19 = uVar7 * uVar19 >> 8;
              uVar11 = uVar7 * uVar11 >> 8;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < (int)uVar14);
        }
        uVar7 = (uint)*(ushort *)(*(int *)(param_1 + 0x1c0) + 2);
        uVar11 = uVar7 * uVar11 >> 3;
        if (uVar11 < 0x3fffc1) {
          uStack_c = (uVar7 * uVar19 >> 3) + uVar11 * 0x400;
        }
        else {
          uStack_c = 0x7fffffff;
        }
      }
      pbStack_10 = (byte *)0x0;
      pbVar15 = puVar13 + 1;
      pbVar24 = (byte *)(*(int *)(param_1 + 0xf0) + 1);
      pbVar20 = pbVar15;
      for (uVar11 = uVar23; uVar11 != 0; uVar11 = uVar11 - 1) {
        bVar5 = *pbVar20;
        *pbVar24 = bVar5;
        uVar19 = (uint)bVar5;
        if (0x7f < uVar19) {
          uVar19 = 0x100 - uVar19;
        }
        uVar17 = uVar17 + uVar19;
        pbVar20 = pbVar20 + 1;
        pbVar24 = pbVar24 + 1;
        pbStack_10 = (byte *)uVar23;
      }
      if (pbStack_10 < *(uint *)((int)param_2 + 4)) {
        do {
          bVar5 = *pbVar20;
          bVar8 = *pbVar15;
          *pbVar24 = bVar5 - bVar8;
          uVar11 = (uint)(byte)(bVar5 - bVar8);
          if (0x7f < uVar11) {
            uVar11 = 0x100 - uVar11;
          }
          uVar17 = uVar17 + uVar11;
          if (uStack_c < uVar17) break;
          pbStack_10 = (byte *)((int)pbStack_10 + 1);
          pbVar20 = pbVar20 + 1;
          pbVar15 = pbVar15 + 1;
          pbVar24 = pbVar24 + 1;
        } while (pbStack_10 < *(uint *)((int)param_2 + 4));
      }
      if (*(char *)(param_1 + 0x1ac) == '\x02') {
        uVar11 = uVar17 & 0xffff;
        uVar17 = uVar17 >> 10 & 0x3fffc0;
        iVar9 = 0;
        if (uVar14 != 0) {
          do {
            if (*(char *)(iVar9 + *(int *)(param_1 + 0x1b0)) == '\x01') {
              uVar19 = (uint)*(ushort *)(*(int *)(param_1 + 0x1b8) + iVar9 * 2);
              uVar11 = uVar19 * uVar11 >> 8;
              uVar17 = uVar19 * uVar17 >> 8;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < (int)uVar14);
        }
        uVar19 = (uint)*(ushort *)(*(int *)(param_1 + 0x1c0) + 2);
        uVar17 = uVar19 * uVar17 >> 3;
        if (uVar17 < 0x3fffc1) {
          uVar17 = (uVar19 * uVar11 >> 3) + uVar17 * 0x400;
        }
        else {
          uVar17 = 0x7fffffff;
        }
      }
      if (uVar17 < uStack_24) {
        puStack_20 = *(undefined1 **)(param_1 + 0xf0);
        uStack_24 = uVar17;
      }
    }
    if (bVar1 != 0x20) goto LAB_007dde89;
    pcVar10 = *(char **)(param_1 + 0xf4);
    uVar17 = 0;
    if (uVar22 != 0) {
      pcVar6 = puVar13 + iVar21 + (1 - (int)puVar13);
      do {
        pcVar10 = pcVar10 + 1;
        iVar9 = uVar17 + 1;
        cVar2 = *pcVar6;
        uVar17 = uVar17 + 1;
        pcVar6 = pcVar6 + 1;
        *pcVar10 = puVar13[iVar9] - cVar2;
      } while (uVar17 < uVar22);
    }
    puStack_20 = *(undefined1 **)(param_1 + 0xf4);
LAB_007de14f:
    if ((bVar1 & 0x40) != 0) {
      iVar9 = 0;
      param_2 = (byte *)0x0;
      uStack_c = uStack_24;
      if (*(char *)(param_1 + 0x1ac) == '\x02') {
        uVar11 = uStack_24 & 0xffff;
        uVar17 = uStack_24 >> 10 & 0x3fffc0;
        if (uVar14 != 0) {
          do {
            if (*(char *)(iVar9 + *(int *)(param_1 + 0x1b0)) == '\x03') {
              uVar19 = (uint)*(ushort *)(*(int *)(param_1 + 0x1b8) + iVar9 * 2);
              uVar11 = uVar19 * uVar11 >> 8;
              uVar17 = uVar19 * uVar17 >> 8;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < (int)uVar14);
        }
        uVar19 = (uint)*(ushort *)(*(int *)(param_1 + 0x1c0) + 6);
        uVar17 = uVar19 * uVar17 >> 3;
        if (uVar17 < 0x3fffc1) {
          uStack_c = (uVar19 * uVar11 >> 3) + uVar17 * 0x400;
        }
        else {
          uStack_c = 0x7fffffff;
        }
      }
      pbStack_10 = (byte *)0x0;
      pbVar15 = puVar13 + 1;
      pbVar24 = (byte *)(*(int *)(param_1 + 0xf8) + 1);
      pbVar20 = (byte *)(iVar21 + 1);
      pbVar25 = pbVar15;
      for (uVar17 = uVar23; uVar17 != 0; uVar17 = uVar17 - 1) {
        bVar5 = *pbVar25 - (*pbVar20 >> 1);
        *pbVar24 = bVar5;
        uVar11 = (uint)bVar5;
        pbVar24 = pbVar24 + 1;
        pbVar20 = pbVar20 + 1;
        pbVar25 = pbVar25 + 1;
        if (0x7f < uVar11) {
          uVar11 = 0x100 - uVar11;
        }
        param_2 = (byte *)((int)param_2 + uVar11);
        pbStack_10 = (byte *)uVar23;
      }
      for (; pbStack_10 < uVar22; pbStack_10 = (byte *)((int)pbStack_10 + 1)) {
        bVar5 = *pbVar25 - (char)(((uint)*pbVar15 + (uint)*pbVar20) / 2);
        *pbVar24 = bVar5;
        uVar17 = (uint)bVar5;
        pbVar24 = pbVar24 + 1;
        pbVar15 = pbVar15 + 1;
        pbVar20 = pbVar20 + 1;
        pbVar25 = pbVar25 + 1;
        if (0x7f < uVar17) {
          uVar17 = 0x100 - uVar17;
        }
        param_2 = (byte *)((int)param_2 + uVar17);
        if (uStack_c < param_2) break;
      }
      if (*(char *)(param_1 + 0x1ac) == '\x02') {
        iVar9 = 0;
        uVar11 = (uint)param_2 & 0xffff;
        uVar17 = (uint)param_2 >> 10 & 0x3fffc0;
        if (uVar14 != 0) {
          do {
            if (*(char *)(iVar9 + *(int *)(param_1 + 0x1b0)) == '\0') {
              uVar19 = (uint)*(ushort *)(*(int *)(param_1 + 0x1b4) + iVar9 * 2);
              uVar11 = uVar19 * uVar11 >> 8;
              uVar17 = uVar19 * uVar17 >> 8;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < (int)uVar14);
        }
        uVar19 = (uint)*(ushort *)(*(int *)(param_1 + 0x1bc) + 6);
        uVar17 = uVar19 * uVar17 >> 3;
        if (uVar17 < 0x3fffc1) {
          param_2 = (byte *)((uVar19 * uVar11 >> 3) + uVar17 * 0x400);
        }
        else {
          param_2 = (byte *)0x7fffffff;
        }
      }
      if (param_2 < uStack_24) {
        puStack_20 = *(undefined1 **)(param_1 + 0xf8);
        uStack_24 = (uint)param_2;
      }
    }
    if (bVar1 == 0x80) {
      pbVar15 = puVar13 + 1;
      uVar11 = 0;
      param_2 = pbVar15;
      pcVar10 = (char *)(*(int *)(param_1 + 0xfc) + 1);
      pbVar20 = (byte *)(iVar21 + 1);
      for (uVar17 = uVar23; uVar17 != 0; uVar17 = uVar17 - 1) {
        bVar1 = *pbVar20;
        pbVar20 = pbVar20 + 1;
        *pcVar10 = *param_2 - bVar1;
        param_2 = param_2 + 1;
        uVar11 = uVar23;
        pcVar10 = pcVar10 + 1;
      }
      if (uVar11 < uVar22) {
        iVar21 = (iVar21 + 1) - (int)pbVar15;
        pbStack_10 = (byte *)(uVar22 - uVar11);
        do {
          bVar1 = pbVar15[iVar21];
          bVar5 = *pbVar20;
          bVar8 = *pbVar15;
          pbVar20 = pbVar20 + 1;
          iVar9 = (uint)bVar5 - (uint)bVar1;
          pbVar15 = pbVar15 + 1;
          iVar12 = (uint)bVar8 - (uint)bVar1;
          uStack_8 = iVar9;
          if (iVar9 < 0) {
            uStack_8 = -iVar9;
          }
          iVar16 = iVar12;
          if (iVar12 < 0) {
            iVar16 = -iVar12;
          }
          iVar9 = iVar9 + iVar12;
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if (((iVar16 < (int)uStack_8) || (iVar9 < (int)uStack_8)) &&
             (bVar8 = bVar1, iVar16 <= iVar9)) {
            bVar8 = bVar5;
          }
          *pcVar10 = *param_2 - bVar8;
          pcVar10 = pcVar10 + 1;
          param_2 = param_2 + 1;
          pbStack_10 = (byte *)((int)pbStack_10 + -1);
        } while (pbStack_10 != (byte *)0x0);
      }
      puStack_20 = *(undefined1 **)(param_1 + 0xfc);
      goto LAB_007de89f;
    }
  }
  if ((char)bVar1 < '\0') {
    iVar9 = 0;
    param_1 = 0;
    uStack_8 = uStack_24;
    if (*(char *)(iVar4 + 0x1ac) == '\x02') {
      uVar11 = uStack_24 & 0xffff;
      uVar17 = uStack_24 >> 10 & 0x3fffc0;
      if (uVar14 != 0) {
        do {
          if (*(char *)(iVar9 + *(int *)(iVar4 + 0x1b0)) == '\x04') {
            uVar19 = (uint)*(ushort *)(*(int *)(iVar4 + 0x1b8) + iVar9 * 2);
            uVar11 = uVar19 * uVar11 >> 8;
            uVar17 = uVar19 * uVar17 >> 8;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)uVar14);
      }
      uVar19 = (uint)*(ushort *)(*(int *)(iVar4 + 0x1c0) + 8);
      uVar17 = uVar19 * uVar17 >> 3;
      if (uVar17 < 0x3fffc1) {
        uStack_8 = (uVar19 * uVar11 >> 3) + uVar17 * 0x400;
      }
      else {
        uStack_8 = 0x7fffffff;
      }
    }
    pbVar15 = puVar13 + 1;
    pbVar20 = (byte *)(*(int *)(iVar4 + 0xfc) + 1);
    param_2 = (byte *)0x0;
    pbStack_10 = pbVar15;
    pbVar24 = (byte *)(iVar21 + 1);
    for (uVar17 = uVar23; uVar17 != 0; uVar17 = uVar17 - 1) {
      bVar1 = *pbStack_10;
      bVar5 = *pbVar24;
      *pbVar20 = bVar1 - bVar5;
      uVar11 = (uint)(byte)(bVar1 - bVar5);
      pbVar20 = pbVar20 + 1;
      pbVar24 = pbVar24 + 1;
      pbStack_10 = pbStack_10 + 1;
      if (0x7f < uVar11) {
        uVar11 = 0x100 - uVar11;
      }
      param_1 = param_1 + uVar11;
      param_2 = (byte *)uVar23;
    }
    if (param_2 < uVar22) {
      iVar21 = (iVar21 + 1) - (int)pbVar15;
      do {
        bVar1 = *pbVar24;
        bVar5 = pbVar15[iVar21];
        pbVar24 = pbVar24 + 1;
        bVar8 = *pbVar15;
        iVar9 = (uint)bVar1 - (uint)bVar5;
        pbVar15 = pbVar15 + 1;
        iVar12 = (uint)bVar8 - (uint)bVar5;
        iStack_14 = iVar9;
        if (iVar9 < 0) {
          iStack_14 = -iVar9;
        }
        iVar16 = iVar12;
        if (iVar12 < 0) {
          iVar16 = -iVar12;
        }
        iVar9 = iVar9 + iVar12;
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        if (((iVar16 < iStack_14) || (iVar9 < iStack_14)) && (bVar8 = bVar1, iVar9 < iVar16)) {
          bVar8 = bVar5;
        }
        bVar1 = *pbStack_10;
        *pbVar20 = bVar1 - bVar8;
        uVar23 = (uint)(byte)(bVar1 - bVar8);
        pbVar20 = pbVar20 + 1;
        pbStack_10 = pbStack_10 + 1;
        if (0x7f < uVar23) {
          uVar23 = 0x100 - uVar23;
        }
        param_1 = param_1 + uVar23;
      } while ((param_1 <= uStack_8) && (param_2 = (byte *)((int)param_2 + 1), param_2 < uVar22));
    }
    if (*(char *)(iVar4 + 0x1ac) == '\x02') {
      uVar23 = param_1 & 0xffff;
      uVar22 = param_1 >> 10 & 0x3fffc0;
      iVar21 = 0;
      if (uVar14 != 0) {
        do {
          if (*(char *)(iVar21 + *(int *)(iVar4 + 0x1b0)) == '\x04') {
            uVar17 = (uint)*(ushort *)(*(int *)(iVar4 + 0x1b4) + iVar21 * 2);
            uVar23 = uVar17 * uVar23 >> 8;
            uVar22 = uVar17 * uVar22 >> 8;
          }
          iVar21 = iVar21 + 1;
        } while (iVar21 < (int)uVar14);
      }
      uVar17 = (uint)*(ushort *)(*(int *)(iVar4 + 0x1bc) + 8);
      uVar22 = uVar17 * uVar22 >> 3;
      if (uVar22 < 0x3fffc1) {
        param_1 = (uVar17 * uVar23 >> 3) + uVar22 * 0x400;
      }
      else {
        param_1 = 0x7fffffff;
      }
    }
    if (param_1 < uStack_24) {
      puStack_20 = *(undefined1 **)(iVar4 + 0xfc);
    }
  }
LAB_007de89f:
  FUN_007de900(iVar4,puStack_20);
  if (*(char *)(iVar4 + 0x1ad) != '\0') {
    iVar21 = 1;
    if (1 < uVar14) {
      do {
        puVar13 = (undefined1 *)(*(int *)(iVar4 + 0x1b0) + iVar21);
        iVar21 = iVar21 + 1;
        *puVar13 = puVar13[-1];
      } while (iVar21 < (int)uVar14);
    }
    *(undefined1 *)(iVar21 + *(int *)(iVar4 + 0x1b0)) = *puStack_20;
  }
  return;
}

