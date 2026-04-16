/*
 * Decompiled function
 * Entry address: 0x1158c50
 * Signature: undefined FUN_01158c50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (ram, 0x155783a, 4) | (global)
 * CALLEE: FUN_01158a20 @ 0x1158a20 | (global)
 * CALLEE: FUN_01138c30 @ 0x1138c30 | (global)
 * CALLEE: ? @ (unique, 0x10000498, 4) | (global)
 * CALLEE: FUN_011589d0 @ 0x11589d0 | (global)
 * CALLEE: FUN_01158b10 @ 0x1158b10 | (global)
 * CALLEE: ? @ (ram, 0x155764e, 4) | (global)
 * CALLEE: ? @ (ram, 0x155783e, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: undefined * | undefined
 * TYPE: bool | bool
 * TYPE: byte | byte
 */

int FUN_01158c50(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  undefined4 uStack_de0;
  char *pcStack_ddc;
  char *pcStack_dd8;
  char *pcStack_dd4;
  undefined4 uStack_dd0;
  int iStack_dcc;
  int iStack_dc8;
  undefined1 *puStack_dc4;
  undefined4 uStack_dc0;
  undefined4 *puStack_dbc;
  uint uStack_db8;
  int iStack_dac;
  int iStack_da0;
  int iStack_d9c;
  undefined1 auStack_d94 [4];
  undefined4 uStack_d90;
  undefined1 auStack_d8c [24];
  undefined1 auStack_d74 [2292];
  char acStack_480 [28];
  undefined4 auStack_464 [8];
  byte bStack_441;
  byte abStack_43b [8];
  byte abStack_433 [15];
  undefined1 auStack_424 [740];
  undefined1 auStack_140 [260];
  int iStack_3c;
  char *pcStack_38;
  
  pcVar5 = DAT_0155783a;
  DAT_01421e34 = *(char **)(param_1 + 4);
  uStack_db8 = 0;
  puStack_dbc = &uStack_d90;
  uStack_dc0 = 0x324;
  puStack_dc4 = auStack_424;
  iStack_dc8 = 0;
  iStack_dcc = 0;
  uStack_dd0 = 0x24000;
  uStack_d90 = 0;
  pcStack_dd8 = (char *)0x1158c95;
  pcStack_dd4 = DAT_01421e34;
  iVar6 = (*DAT_0155783a)();
  if (iVar6 == 0) {
    return -0xc;
  }
  pcStack_dd8 = (char *)param_1;
  pcStack_ddc = (char *)0x1158cad;
  iVar6 = FUN_01158a20();
  if (iVar6 != 1) {
    pcStack_dd8 = PTR_DAT_014cac94;
    pcStack_ddc = (char *)0x1158cc4;
    pcStack_dd8 = (char *)FUN_01138c30();
    if (pcStack_dd8 == (char *)0x0) {
      pcStack_ddc = &stack0xfffff250;
      uStack_de0 = 0x18;
      iVar6 = (*pcVar5)(DAT_01421e34,0x2404c,0,0,auStack_d8c);
      if (iVar6 == 0) {
        return -1;
      }
      iVar6 = iStack_d9c * iStack_da0 * iStack_dac;
      if (iVar6 == 0) {
        uStack_de0 = (uint)CONCAT12(0x5c,CONCAT11(0x3a,*(undefined1 *)(param_1 + 0x10)));
        FUN_011589d0(&uStack_de0,&puStack_dc4,&puStack_dbc,&stack0xfffff24c);
        iVar6 = ((uint)puStack_dbc >> 0xb) + (uStack_db8 >> 0xb);
      }
      iVar12 = iVar6 + 3000;
      iVar9 = 0x2ee;
joined_r0x01158d5e:
      if (iVar12 <= iVar6) {
        return -2;
      }
      iVar7 = FUN_01158b10(param_1,iVar6,auStack_d94);
      iVar8 = iVar9;
      if ((iVar7 < 0) && (iVar7 = (*DAT_0155764e)(), iVar7 == 0x57)) {
        if (iVar9 == 1) {
          iStack_dc8 = iVar6 + 1;
          iStack_dcc = 1;
          FUN_01158b10(param_1,iStack_dc8,auStack_d94);
          puVar14 = auStack_464;
          for (iVar12 = 0xc9; iVar12 != 0; iVar12 = iVar12 + -1) {
            *puVar14 = 0;
            puVar14 = puVar14 + 1;
          }
          iVar12 = iVar6 + -2999;
          if (iVar12 < 3000) {
            iVar12 = 0;
          }
          iVar6 = iVar6 + -1;
          iVar8 = 0;
          iVar9 = iVar6;
          iVar7 = 0;
          if (iVar6 < iVar12) {
LAB_01158f2d:
            if (iVar9 < 3000) {
              iVar6 = 0;
            }
            else {
              iVar6 = iVar9 + -3000;
            }
            iVar12 = 299;
          }
          else {
            while (iVar9 = FUN_01158b10(param_1,iVar6,auStack_d94), iVar9 != 0) {
              iVar9 = iVar8;
              iVar15 = iVar7;
              if (iVar8 != 0) goto LAB_01158e31;
LAB_01158f17:
              iVar6 = iVar6 + -0x96;
              iVar9 = iVar6;
              iVar7 = iVar15;
              if (iVar6 < iVar12) goto LAB_01158f2d;
            }
            pcStack_dd8 = acStack_480 + -(int)pcStack_38;
            pcStack_ddc = acStack_480 + (4 - (int)pcStack_38);
            iVar9 = 0;
            pcStack_dd4 = acStack_480 + (5 - (int)pcStack_38);
            pcVar13 = pcStack_38;
            do {
              if (pcVar13[(int)pcStack_dd8] != *pcVar13) break;
              if (pcVar13[(int)(acStack_480 + (1 - (int)pcStack_38))] != pcStack_38[iVar9 + 1]) {
                iVar9 = iVar9 + 1;
                break;
              }
              if (pcVar13[(int)(acStack_480 + (2 - (int)pcStack_38))] != pcStack_38[iVar9 + 2]) {
                iVar9 = iVar9 + 2;
                break;
              }
              if (pcVar13[(int)(acStack_480 + (3 - (int)pcStack_38))] != pcStack_38[iVar9 + 3]) {
                iVar9 = iVar9 + 3;
                break;
              }
              if (pcStack_ddc[(int)pcVar13] != pcStack_38[iVar9 + 4]) {
                iVar9 = iVar9 + 4;
                break;
              }
              if (pcVar13[(int)pcStack_dd4] != pcStack_38[iVar9 + 5]) {
                iVar9 = iVar9 + 5;
                break;
              }
              iVar9 = iVar9 + 6;
              pcVar13 = pcVar13 + 6;
            } while (iVar9 < 0x18);
            param_1 = iStack_3c;
            iVar8 = iVar6;
            iVar15 = iVar6;
            if ((iVar9 == 0x18) || (iVar9 = iVar7, iVar8 = iVar7, iVar15 = iVar7, iVar7 == 0))
            goto LAB_01158f17;
LAB_01158e31:
            iVar12 = (int)((iVar9 - iVar6) + (iVar9 - iVar6 >> 0x1f & 3U)) >> 2;
          }
          iVar9 = iVar9 + iVar12;
          iVar15 = iVar12;
          iVar8 = iVar9;
          iVar7 = iStack_dcc;
          if (iVar6 <= iVar9) {
            do {
              iVar7 = iVar6;
              iVar10 = FUN_01158b10(iStack_3c,iVar6,auStack_d94);
              iVar16 = iVar8;
              if (iVar10 == 0) {
                pcStack_dd8 = acStack_480 + -(int)pcStack_38;
                pcStack_ddc = acStack_480 + (4 - (int)pcStack_38);
                iVar6 = 0;
                pcStack_dd4 = acStack_480 + (5 - (int)pcStack_38);
                pcVar13 = pcStack_38;
                do {
                  if (pcVar13[(int)pcStack_dd8] != *pcVar13) break;
                  if (pcVar13[(int)(acStack_480 + (1 - (int)pcStack_38))] != pcStack_38[iVar6 + 1])
                  {
                    iVar6 = iVar6 + 1;
                    break;
                  }
                  if (pcVar13[(int)(acStack_480 + (2 - (int)pcStack_38))] != pcStack_38[iVar6 + 2])
                  {
                    iVar6 = iVar6 + 2;
                    break;
                  }
                  if (pcVar13[(int)(acStack_480 + (3 - (int)pcStack_38))] != pcStack_38[iVar6 + 3])
                  {
                    iVar6 = iVar6 + 3;
                    break;
                  }
                  if (pcVar13[(int)pcStack_ddc] != pcStack_38[iVar6 + 4]) {
                    iVar6 = iVar6 + 4;
                    break;
                  }
                  if (pcVar13[(int)pcStack_dd4] != pcStack_38[iVar6 + 5]) {
                    iVar6 = iVar6 + 5;
                    break;
                  }
                  iVar6 = iVar6 + 6;
                  pcVar13 = pcVar13 + 6;
                } while (iVar6 < 0x18);
                iVar12 = iVar15;
                if (iVar6 == 0x18) {
                  if (iVar15 == 1) break;
                  iVar7 = iVar7 - iVar15;
                  iVar12 = (int)(iVar15 + (iVar15 >> 0x1f & 3U)) >> 2;
                  if (iVar12 < 1) {
                    iVar12 = 1;
                  }
                }
                iVar6 = 0;
                while ((((iVar15 = iVar12, acStack_480[iVar6] == '\0' &&
                         (acStack_480[iVar6 + 1] == '\0')) && (acStack_480[iVar6 + 2] == '\0')) &&
                       ((acStack_480[iVar6 + 3] == '\0' && (acStack_480[iVar6 + 4] == '\0'))))) {
                  if ((acStack_480[iVar6 + 5] != '\0') || (iVar6 = iVar6 + 6, 0x17 < iVar6)) break;
                }
              }
              else {
                iVar10 = (*DAT_0155764e)();
                iVar8 = iVar9;
                iVar7 = iVar6;
                if (((iVar10 != 0x57) && (iVar10 != 1)) && (iVar10 == 0x17)) {
                  (*DAT_0155783e)(0x1000,0,0x17,0,auStack_140,0xff,0);
                }
              }
              iVar6 = iVar7 + iVar12;
              bVar4 = iVar6 <= iVar8;
              iVar9 = iVar8;
              iVar8 = iVar16;
              iVar7 = iStack_dcc;
            } while (bVar4);
          }
          iStack_dcc = iVar7;
          FUN_01158b10(iStack_3c,iStack_dc8,auStack_d94);
          return iStack_dcc;
        }
        iVar8 = iVar9 >> 2;
        iVar6 = iVar6 - iVar9;
        if (iVar8 == 0) {
          iVar8 = 1;
        }
      }
      iVar6 = iVar6 + iVar8;
      iVar9 = iVar8;
      goto joined_r0x01158d5e;
    }
  }
  uVar11 = (uint)bStack_441;
  bVar1 = abStack_43b[uVar11 * 8];
  bVar2 = abStack_43b[uVar11 * 8 + 1];
  iVar6 = uVar11 * 8;
  bVar3 = abStack_43b[iVar6 + 2];
  pcStack_dd8 = auStack_d74;
  pcStack_ddc = (char *)(((uint)abStack_433[iVar6] * 0x3c + -2 + (uint)abStack_433[iVar6 + 1]) *
                         0x4b + (uint)abStack_433[iVar6 + 2]);
  uStack_de0 = param_1;
  FUN_01158b10();
  return ((uint)bVar1 * 0x3c + -2 + (uint)bVar2) * 0x4b + (uint)bVar3 + -0x1c2;
}

