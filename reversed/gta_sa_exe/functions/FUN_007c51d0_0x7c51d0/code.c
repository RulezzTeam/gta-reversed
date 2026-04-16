/*
 * Decompiled function
 * Entry address: 0x7c51d0
 * Signature: undefined FUN_007c51d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007f0340 @ 0x7f0340 | (global)
 * CALLEE: FUN_007f0990 @ 0x7f0990 | (global)
 * CALLEE: FUN_007f18b0 @ 0x7f18b0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007f0910 @ 0x7f0910 | (global)
 * TYPE: uint * | uint
 * TYPE: float | float
 * TYPE: float[5] | float[5
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: uint[4] | uint[4
 * TYPE: undefined * | undefined
 * TYPE: byte * | byte
 */

undefined4 FUN_007c51d0(uint *param_1)

{
  byte *pbVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  code *pcVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  float *pfVar15;
  uint *puVar16;
  float *pfVar17;
  uint *puVar18;
  uint *puStack_a14;
  uint *puStack_a10;
  uint *puStack_a0c;
  uint *puStack_a04;
  int iStack_a00;
  int iStack_9d8;
  float afStack_9d0 [5];
  float fStack_9bc;
  float fStack_9b8;
  float fStack_9b0;
  float fStack_9ac;
  float fStack_9a8;
  undefined4 uStack_9a0;
  undefined4 uStack_99c;
  undefined4 uStack_998;
  int iStack_990;
  float fStack_98c;
  uint auStack_980 [4];
  undefined4 uStack_970;
  undefined4 uStack_96c;
  undefined4 uStack_968;
  undefined4 uStack_960;
  undefined4 uStack_95c;
  undefined4 uStack_958;
  undefined4 uStack_950;
  undefined4 uStack_94c;
  undefined4 uStack_948;
  uint auStack_940 [4];
  undefined4 uStack_930;
  undefined4 uStack_92c;
  undefined4 uStack_928;
  undefined4 uStack_920;
  undefined4 uStack_91c;
  undefined4 uStack_918;
  undefined4 uStack_910;
  undefined4 uStack_90c;
  undefined4 uStack_908;
  uint uStack_900;
  undefined4 uStack_8fc;
  undefined4 uStack_8f8;
  uint uStack_8f4;
  undefined4 uStack_8f0;
  undefined4 uStack_8ec;
  undefined4 uStack_8e8;
  undefined4 uStack_8e0;
  undefined4 uStack_8dc;
  undefined4 uStack_8d8;
  undefined4 uStack_8d0;
  undefined4 uStack_8cc;
  undefined4 uStack_8c8;
  uint auStack_8c0 [16];
  uint auStack_880 [48];
  uint auStack_7c0 [496];
  
  uVar4 = *param_1;
  if ((uVar4 & 2) != 0) {
    iVar12 = *(int *)(param_1[5] + 4);
    if (iVar12 == 0) {
      uStack_958 = 0x3f800000;
      auStack_980[3] = auStack_980[3] | 0x20003;
      uStack_96c = 0x3f800000;
      auStack_980[0] = 0x3f800000;
      uStack_970 = 0;
      auStack_980[2] = 0;
      auStack_980[1] = 0;
      uStack_95c = 0;
      uStack_960 = 0;
      uStack_968 = 0;
      uStack_948 = 0;
      uStack_94c = 0;
      uStack_950 = 0;
    }
    else {
      iVar9 = FUN_007f0340(iVar12);
      if (iVar9 == 0) {
        puVar10 = (uint *)FUN_007f0990(iVar12);
        puVar16 = auStack_980;
        for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar16 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar16 = puVar16 + 1;
        }
      }
      else {
        puVar10 = (uint *)(iVar12 + 0x10);
        puVar16 = auStack_980;
        for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar16 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar16 = puVar16 + 1;
        }
        for (iVar12 = *(int *)(iVar12 + 4); iVar12 != 0; iVar12 = *(int *)(iVar12 + 4)) {
          puVar10 = auStack_980;
          puVar16 = auStack_880;
          for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar16 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar16 = puVar16 + 1;
          }
          FUN_007f18b0(auStack_980,auStack_880,iVar12 + 0x10);
        }
      }
    }
    uVar14 = uVar4 & 0x2000;
    if ((uVar14 != 0) && ((*(byte *)(*(int *)(param_1[5] + 0xa0) + 3) & 3) == 0)) {
      *(undefined4 *)(*(int *)(param_1[5] + 0xa0) + 8) = *(undefined4 *)(DAT_00c97b24 + 0xbc);
      *(int *)(*(int *)(param_1[5] + 0xa0) + 0xc) = DAT_00c97b24 + 0xbc;
      *(int *)(*(int *)(DAT_00c97b24 + 0xbc) + 4) = *(int *)(param_1[5] + 0xa0) + 8;
      *(int *)(DAT_00c97b24 + 0xbc) = *(int *)(param_1[5] + 0xa0) + 8;
      pbVar1 = (byte *)(*(int *)(param_1[5] + 0xa0) + 3);
      *pbVar1 = *pbVar1 | 2;
    }
    uVar11 = param_1[8];
    iStack_a00 = 0;
    iVar9 = *(int *)(uVar11 + 0x24);
    pcVar5 = *(code **)(uVar11 + 0x3c);
    iVar12 = uVar11 + 0x4c;
    puStack_a10 = auStack_7c0;
    if ((int)param_1[1] < 1) {
      return 1;
    }
    puStack_a0c = (uint *)(param_1[4] + 8);
    do {
      if (pcVar5 == (code *)&LAB_007c5b80) {
        fVar2 = *(float *)(iVar12 + 8);
        fVar3 = *(float *)(iVar12 + 0xc);
        fVar6 = *(float *)(iVar12 + 0x10);
        fVar7 = *(float *)(iVar12 + 0x14);
        fStack_98c = fVar7 * fVar2;
        fVar8 = fVar6 * fVar6 + fVar3 * fVar3;
        afStack_9d0[0] = 1.0 - (fVar8 + fVar8);
        afStack_9d0[1] = fVar3 * fVar2 + fVar7 * fVar6;
        afStack_9d0[1] = afStack_9d0[1] + afStack_9d0[1];
        afStack_9d0[2] = fVar6 * fVar2 - fVar7 * fVar3;
        afStack_9d0[2] = afStack_9d0[2] + afStack_9d0[2];
        afStack_9d0[4] = fVar3 * fVar2 - fVar7 * fVar6;
        afStack_9d0[4] = afStack_9d0[4] + afStack_9d0[4];
        fVar8 = fVar6 * fVar6 + fVar2 * fVar2;
        fStack_9bc = 1.0 - (fVar8 + fVar8);
        fStack_9b8 = fStack_98c + fVar6 * fVar3;
        fStack_9b8 = fStack_9b8 + fStack_9b8;
        fStack_9b0 = fVar7 * fVar3 + fVar6 * fVar2;
        fStack_9b0 = fStack_9b0 + fStack_9b0;
        fStack_9ac = fVar6 * fVar3 - fStack_98c;
        fStack_9ac = fStack_9ac + fStack_9ac;
        fVar2 = fVar3 * fVar3 + fVar2 * fVar2;
        fStack_9a8 = 1.0 - (fVar2 + fVar2);
        uStack_9a0 = *(undefined4 *)(iVar12 + 0x18);
        uStack_99c = *(undefined4 *)(iVar12 + 0x1c);
        uStack_998 = *(undefined4 *)(iVar12 + 0x20);
        afStack_9d0[3] = 4.2039e-45;
      }
      else {
        (*pcVar5)(afStack_9d0,iVar12);
      }
      FUN_007f18b0(auStack_8c0,afStack_9d0,auStack_980);
      uVar11 = puStack_a0c[1];
      if (uVar11 != 0) {
        if ((uVar4 & 0x1000) == 0) {
          if (uVar14 != 0) goto LAB_007c557d;
        }
        else {
          pfVar15 = afStack_9d0;
          pfVar17 = (float *)(uVar11 + 0x10);
          for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
            *pfVar17 = *pfVar15;
            pfVar15 = pfVar15 + 1;
            pfVar17 = pfVar17 + 1;
          }
          if (uVar14 == 0) {
            FUN_007f0910(uVar11);
          }
          else {
LAB_007c557d:
            puVar10 = auStack_8c0;
            puVar16 = (uint *)(uVar11 + 0x50);
            for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
              *puVar16 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar16 = puVar16 + 1;
            }
            *(byte *)(uVar11 + 3) = *(byte *)(uVar11 + 3) & 0xfb | 8;
          }
        }
      }
      uVar11 = *puStack_a0c & 3;
      if (uVar11 == 0) {
LAB_007c55cb:
        puVar10 = auStack_8c0;
LAB_007c55d2:
        puVar16 = auStack_980;
        for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
          *puVar16 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar16 = puVar16 + 1;
        }
      }
      else {
        if (uVar11 == 1) {
          puVar10 = puStack_a10 + -0x10;
          puStack_a10 = puVar10;
          goto LAB_007c55d2;
        }
        if (uVar11 == 2) {
          puVar18 = puStack_a10 + 0x10;
          puVar10 = auStack_980;
          puVar16 = puStack_a10;
          for (iVar13 = 0x10; puStack_a10 = puVar18, iVar13 != 0; iVar13 = iVar13 + -1) {
            *puVar16 = *puVar10;
            puVar10 = puVar10 + 1;
            puVar16 = puVar16 + 1;
          }
          goto LAB_007c55cb;
        }
      }
      iVar12 = iVar12 + iVar9;
      puStack_a0c = puStack_a0c + 4;
      iStack_a00 = iStack_a00 + 1;
      if ((int)param_1[1] <= iStack_a00) {
        return 1;
      }
    } while( true );
  }
  if (((uVar4 & 1) == 0) || (param_1[7] == 0xffffffff)) {
    if ((uVar4 & 0x4000) == 0) {
      puStack_a14 = auStack_940;
    }
    else {
      puStack_a14 = &uStack_900;
      uStack_8f4 = uStack_8f4 | 0x20003;
      uStack_8d8 = 0x3f800000;
      uStack_8ec = 0x3f800000;
      uStack_900 = 0x3f800000;
      uStack_8f0 = 0;
      uStack_8f8 = 0;
      uStack_8fc = 0;
      uStack_8dc = 0;
      uStack_8e0 = 0;
      uStack_8e8 = 0;
      uStack_8c8 = 0;
      uStack_8cc = 0;
      uStack_8d0 = 0;
      if ((uVar4 & 0x2000) == 0) goto LAB_007c5759;
    }
    uVar14 = param_1[5];
  }
  else {
    puStack_a14 = (uint *)(param_1[7] * 0x40 + *(int *)(param_1[6] + 8));
    if (((uVar4 & 0x2000) == 0) || ((uVar4 & 0x4000) == 0)) goto LAB_007c5759;
    uVar14 = *(uint *)(param_1[6] + 0x14);
  }
  if ((uVar14 == 0) || (iVar12 = *(int *)(uVar14 + 4), iVar12 == 0)) {
    uStack_918 = 0x3f800000;
    auStack_940[3] = auStack_940[3] | 0x20003;
    uStack_92c = 0x3f800000;
    auStack_940[0] = 0x3f800000;
    uStack_930 = 0;
    auStack_940[2] = 0;
    auStack_940[1] = 0;
    uStack_91c = 0;
    uStack_920 = 0;
    uStack_928 = 0;
    uStack_908 = 0;
    uStack_90c = 0;
    uStack_910 = 0;
  }
  else {
    iVar9 = FUN_007f0340(iVar12);
    if (iVar9 == 0) {
      puVar10 = (uint *)FUN_007f0990(iVar12);
      puVar16 = auStack_940;
      for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
        *puVar16 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar16 = puVar16 + 1;
      }
    }
    else {
      puVar10 = (uint *)(iVar12 + 0x10);
      puVar16 = auStack_940;
      for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar16 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar16 = puVar16 + 1;
      }
      for (iVar12 = *(int *)(iVar12 + 4); iVar12 != 0; iVar12 = *(int *)(iVar12 + 4)) {
        puVar10 = auStack_940;
        puVar16 = auStack_880;
        for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar16 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar16 = puVar16 + 1;
        }
        FUN_007f18b0(auStack_940,auStack_880,iVar12 + 0x10);
      }
    }
  }
LAB_007c5759:
  uVar14 = uVar4 & 0x2000;
  if ((uVar14 != 0) && ((*(byte *)(*(int *)(param_1[5] + 0xa0) + 3) & 3) == 0)) {
    *(undefined4 *)(*(int *)(param_1[5] + 0xa0) + 8) = *(undefined4 *)(DAT_00c97b24 + 0xbc);
    *(int *)(*(int *)(param_1[5] + 0xa0) + 0xc) = DAT_00c97b24 + 0xbc;
    *(int *)(*(int *)(DAT_00c97b24 + 0xbc) + 4) = *(int *)(param_1[5] + 0xa0) + 8;
    *(int *)(DAT_00c97b24 + 0xbc) = *(int *)(param_1[5] + 0xa0) + 8;
    pbVar1 = (byte *)(*(int *)(param_1[5] + 0xa0) + 3);
    *pbVar1 = *pbVar1 | 2;
  }
  uVar11 = param_1[8];
  puVar10 = (uint *)param_1[2];
  iStack_9d8 = 0;
  iStack_990 = *(int *)(uVar11 + 0x24);
  pcVar5 = *(code **)(uVar11 + 0x3c);
  iVar12 = uVar11 + 0x4c;
  puStack_a0c = auStack_880 + 1;
  if (0 < (int)param_1[1]) {
    puStack_a04 = (uint *)(param_1[4] + 8);
    do {
      if (pcVar5 == (code *)&LAB_007c5b80) {
        fVar2 = *(float *)(iVar12 + 8);
        fVar3 = *(float *)(iVar12 + 0xc);
        fVar6 = *(float *)(iVar12 + 0x10);
        fVar7 = *(float *)(iVar12 + 0x14);
        fStack_98c = fVar7 * fVar2;
        fVar8 = fVar6 * fVar6 + fVar3 * fVar3;
        afStack_9d0[0] = 1.0 - (fVar8 + fVar8);
        afStack_9d0[1] = fVar3 * fVar2 + fVar7 * fVar6;
        afStack_9d0[1] = afStack_9d0[1] + afStack_9d0[1];
        afStack_9d0[2] = fVar6 * fVar2 - fVar7 * fVar3;
        afStack_9d0[2] = afStack_9d0[2] + afStack_9d0[2];
        afStack_9d0[4] = fVar3 * fVar2 - fVar7 * fVar6;
        afStack_9d0[4] = afStack_9d0[4] + afStack_9d0[4];
        fVar8 = fVar6 * fVar6 + fVar2 * fVar2;
        fStack_9bc = 1.0 - (fVar8 + fVar8);
        fStack_9b8 = fStack_98c + fVar6 * fVar3;
        fStack_9b8 = fStack_9b8 + fStack_9b8;
        fStack_9b0 = fVar7 * fVar3 + fVar6 * fVar2;
        fStack_9b0 = fStack_9b0 + fStack_9b0;
        fStack_9ac = fVar6 * fVar3 - fStack_98c;
        fStack_9ac = fStack_9ac + fStack_9ac;
        fVar2 = fVar3 * fVar3 + fVar2 * fVar2;
        fStack_9a8 = 1.0 - (fVar2 + fVar2);
        uStack_9a0 = *(undefined4 *)(iVar12 + 0x18);
        uStack_99c = *(undefined4 *)(iVar12 + 0x1c);
        uStack_998 = *(undefined4 *)(iVar12 + 0x20);
        afStack_9d0[3] = 4.2039e-45;
      }
      else {
        (*pcVar5)(afStack_9d0,iVar12);
      }
      FUN_007f18b0(puVar10,afStack_9d0,puStack_a14);
      uVar11 = puStack_a04[1];
      if (uVar11 != 0) {
        if ((uVar4 & 0x1000) == 0) {
          if (uVar14 != 0) goto LAB_007c5aba;
        }
        else {
          pfVar15 = afStack_9d0;
          pfVar17 = (float *)(uVar11 + 0x10);
          for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
            *pfVar17 = *pfVar15;
            pfVar15 = pfVar15 + 1;
            pfVar17 = pfVar17 + 1;
          }
          if (uVar14 == 0) {
            FUN_007f0910(uVar11);
          }
          else {
LAB_007c5aba:
            if ((uVar4 & 0x4000) == 0) {
              puVar16 = puVar10;
              puVar18 = (uint *)(uVar11 + 0x50);
              for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
                *puVar18 = *puVar16;
                puVar16 = puVar16 + 1;
                puVar18 = puVar18 + 1;
              }
            }
            else {
              FUN_007f18b0(uVar11 + 0x50,puVar10,auStack_940);
            }
            *(byte *)(uVar11 + 3) = *(byte *)(uVar11 + 3) & 0xfb | 8;
          }
        }
      }
      uVar11 = *puStack_a04 & 3;
      puVar16 = puVar10;
      if (uVar11 != 0) {
        if (uVar11 == 1) {
          puStack_a0c = puStack_a0c + -1;
          puVar16 = (uint *)*puStack_a0c;
        }
        else {
          puVar16 = puStack_a14;
          if (uVar11 == 2) {
            *puStack_a0c = (uint)puStack_a14;
            puStack_a0c = puStack_a0c + 1;
            puVar16 = puVar10;
          }
        }
      }
      puStack_a14 = puVar16;
      iVar12 = iVar12 + iStack_990;
      puVar10 = puVar10 + 0x10;
      puStack_a04 = puStack_a04 + 4;
      iStack_9d8 = iStack_9d8 + 1;
    } while (iStack_9d8 < (int)param_1[1]);
  }
  return 1;
}

