/*
 * Decompiled function
 * Entry address: 0x7eaab0
 * Signature: undefined FUN_007eaab0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: uint[47] | uint[47
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 */

undefined4
FUN_007eaab0(int *param_1,uint param_2,uint param_3,int param_4,int param_5,uint *param_6,
            uint *param_7,int param_8,uint *param_9,uint *param_10)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  byte bVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uStack_fc;
  uint uStack_f8;
  int iStack_f4;
  uint *puStack_ec;
  uint *puStack_e8;
  uint uStack_e0;
  uint uStack_dc;
  undefined4 uStack_d8;
  uint uStack_d4;
  int iStack_d0;
  int iStack_cc;
  uint auStack_bc [47];
  
  uVar15 = 0;
  auStack_bc[0] = 0;
  auStack_bc[1] = 0;
  auStack_bc[2] = 0;
  auStack_bc[3] = 0;
  auStack_bc[4] = 0;
  auStack_bc[5] = 0;
  auStack_bc[6] = 0;
  auStack_bc[7] = 0;
  auStack_bc[8] = 0;
  auStack_bc[9] = 0;
  auStack_bc[10] = 0;
  auStack_bc[0xb] = 0;
  auStack_bc[0xc] = 0;
  auStack_bc[0xd] = 0;
  auStack_bc[0xe] = 0;
  auStack_bc[0xf] = 0;
  piVar6 = param_1;
  uVar12 = param_2;
  do {
    iVar13 = *piVar6;
    piVar6 = piVar6 + 1;
    uVar12 = uVar12 - 1;
    auStack_bc[iVar13] = auStack_bc[iVar13] + 1;
  } while (uVar12 != 0);
  if (auStack_bc[0] == param_2) {
    *param_6 = 0;
    *param_7 = 0;
  }
  else {
    uStack_f8 = 1;
    do {
      if (auStack_bc[uStack_f8] != 0) break;
      uStack_f8 = uStack_f8 + 1;
    } while (uStack_f8 < 0x10);
    uStack_fc = *param_7;
    if (*param_7 < uStack_f8) {
      uStack_fc = uStack_f8;
    }
    uVar12 = 0xf;
    do {
      if (auStack_bc[uVar12] != 0) break;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
    if (uVar12 < uStack_fc) {
      uStack_fc = uVar12;
    }
    *param_7 = uStack_fc;
    iVar13 = 1 << ((byte)uStack_f8 & 0x1f);
    for (uVar7 = uStack_f8; uVar7 < uVar12; uVar7 = uVar7 + 1) {
      if ((int)(iVar13 - auStack_bc[uVar7]) < 0) {
        return 0xfffffffd;
      }
      iVar13 = (iVar13 - auStack_bc[uVar7]) * 2;
    }
    iVar13 = iVar13 - auStack_bc[uVar12];
    if (iVar13 < 0) {
      return 0xfffffffd;
    }
    auStack_bc[0x11] = 0;
    auStack_bc[uVar12] = auStack_bc[uVar12] + iVar13;
    iVar8 = 0;
    iVar17 = uVar12 - 1;
    if (iVar17 != 0) {
      iVar16 = 0;
      do {
        iVar8 = iVar8 + *(int *)((int)auStack_bc + iVar16 + 4);
        iVar17 = iVar17 + -1;
        *(int *)((int)auStack_bc + iVar16 + 0x48) = iVar8;
        iVar16 = iVar16 + 4;
      } while (iVar17 != 0);
    }
    uVar7 = 0;
    do {
      iVar8 = *param_1;
      param_1 = param_1 + 1;
      if (iVar8 != 0) {
        uVar18 = auStack_bc[iVar8 + 0x10];
        param_10[uVar18] = uVar7;
        auStack_bc[iVar8 + 0x10] = uVar18 + 1;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_2);
    uVar18 = 0;
    uVar7 = auStack_bc[uVar12 + 0x10];
    uStack_e0 = 0;
    puStack_ec = param_10;
    iVar8 = -uStack_fc;
    auStack_bc[0x10] = 0;
    iStack_f4 = -1;
    auStack_bc[0x20] = 0;
    uStack_dc = 0;
    if ((int)uStack_f8 <= (int)uVar12) {
      iStack_cc = uStack_f8 - 1;
      puStack_e8 = auStack_bc + uStack_f8;
      do {
        uVar5 = *puStack_e8;
        uVar2 = uStack_d8;
        while (uStack_d8 = uVar2, uVar5 != 0) {
          uStack_d8._2_2_ = (undefined2)((uint)uVar2 >> 0x10);
          uVar9 = uVar5 - 1;
          iStack_d0 = iVar8 + uStack_fc;
          if (iStack_d0 < (int)uStack_f8) {
            iVar17 = iVar8 - uStack_fc;
            do {
              iVar16 = iStack_f4 + 1;
              iVar8 = iVar8 + uStack_fc;
              iVar17 = iVar17 + uStack_fc;
              iStack_d0 = iStack_d0 + uStack_fc;
              uVar15 = uVar12 - iVar8;
              if (uStack_fc < uVar12 - iVar8) {
                uVar15 = uStack_fc;
              }
              uVar10 = uStack_f8 - iVar8;
              uVar18 = 1 << ((byte)uVar10 & 0x1f);
              if ((uVar5 < uVar18) &&
                 (iVar3 = uVar18 + (-1 - uVar9), puVar1 = puStack_e8, uVar10 < uVar15)) {
                while (uVar10 = uVar10 + 1, uVar10 < uVar15) {
                  if ((uint)(iVar3 * 2) <= puVar1[1]) break;
                  iVar3 = iVar3 * 2 - puVar1[1];
                  puVar1 = puVar1 + 1;
                }
              }
              uVar18 = 1 << ((byte)uVar10 & 0x1f);
              uVar15 = *param_9 + uVar18;
              if (0x5a0 < uVar15) {
                return 0xfffffffc;
              }
              uStack_dc = param_8 + *param_9 * 8;
              auStack_bc[iStack_f4 + 0x21] = uStack_dc;
              *param_9 = uVar15;
              if (iVar16 == 0) {
                *param_6 = uStack_dc;
              }
              else {
                auStack_bc[iStack_f4 + 0x11] = uStack_e0;
                uVar4 = uStack_e0 >> ((byte)iVar17 & 0x1f);
                uStack_d8._0_2_ = CONCAT11((undefined1)uStack_fc,(byte)uVar10);
                uVar15 = auStack_bc[iStack_f4 + 0x20];
                uStack_d4 = ((int)(uStack_dc - uVar15) >> 3) - uVar4;
                *(undefined4 *)(uVar15 + uVar4 * 8) = uStack_d8;
                *(uint *)(uVar15 + 4 + uVar4 * 8) = uStack_d4;
              }
              uVar15 = uStack_e0;
              iStack_f4 = iVar16;
            } while (iStack_d0 < (int)uStack_f8);
          }
          bVar14 = (byte)iVar8;
          if (puStack_ec < param_10 + uVar7) {
            uStack_d4 = *puStack_ec;
            if (uStack_d4 < param_3) {
              uStack_d8._0_1_ = (-(uStack_d4 < 0x100) & 0xa0U) + 0x60;
            }
            else {
              iVar17 = (uStack_d4 - param_3) * 4;
              uStack_d8._0_1_ = *(char *)(iVar17 + param_5) + 'P';
              uStack_d4 = *(uint *)(iVar17 + param_4);
            }
            puStack_ec = puStack_ec + 1;
          }
          else {
            uStack_d8._0_1_ = -0x40;
          }
          uStack_d8 = CONCAT31(CONCAT21(uStack_d8._2_2_,(char)uStack_f8 - bVar14),(char)uStack_d8);
          iVar17 = 1 << ((char)uStack_f8 - bVar14 & 0x1f);
          uVar5 = uVar15 >> (bVar14 & 0x1f);
          if (uVar5 < uVar18) {
            puVar11 = (undefined4 *)(uStack_dc + uVar5 * 8);
            do {
              puVar11[1] = uStack_d4;
              *puVar11 = uStack_d8;
              uVar5 = uVar5 + iVar17;
              puVar11 = puVar11 + iVar17 * 2;
              uVar15 = uStack_e0;
            } while (uVar5 < uVar18);
          }
          uVar10 = 1 << ((byte)iStack_cc & 0x1f);
          uVar5 = uVar15 & uVar10;
          while (uVar5 != 0) {
            uVar15 = uVar15 ^ uVar10;
            uVar10 = uVar10 >> 1;
            uVar5 = uVar15 & uVar10;
          }
          uVar15 = uVar15 ^ uVar10;
          iVar17 = iStack_f4;
          uVar5 = uVar9;
          uStack_e0 = uVar15;
          uVar2 = uStack_d8;
          if (((1 << (bVar14 & 0x1f)) - 1U & uVar15) != auStack_bc[iStack_f4 + 0x10]) {
            do {
              iStack_f4 = iVar17 + -1;
              iVar8 = iVar8 - uStack_fc;
              iVar16 = iVar17 + 0xf;
              iVar17 = iStack_f4;
            } while (((1 << ((byte)iVar8 & 0x1f)) - 1U & uVar15) != auStack_bc[iVar16]);
          }
        }
        uStack_f8 = uStack_f8 + 1;
        puStack_e8 = puStack_e8 + 1;
        iStack_cc = iStack_cc + 1;
      } while ((int)uStack_f8 <= (int)uVar12);
    }
    if ((iVar13 != 0) && (uVar12 != 1)) {
      return 0xfffffffb;
    }
  }
  return 0;
}

