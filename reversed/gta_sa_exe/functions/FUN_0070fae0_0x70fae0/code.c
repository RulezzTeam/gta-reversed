/*
 * Decompiled function
 * Entry address: 0x70fae0
 * Signature: undefined FUN_0070fae0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: thunk_FUN_004019fc @ 0x6b7150 | (global)
 * CALLEE: FUN_0059b920 @ 0x59b920 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0040f640 @ 0x40f640 | (global)
 * CALLEE: FUN_0054eef0 @ 0x54eef0 | (global)
 * CALLEE: FUN_0070fa70 @ 0x70fa70 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: float[3] | float[3
 * TYPE: ushort | ushort
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

undefined4 FUN_0070fae0(int *param_1)

{
  ushort *puVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  int iVar15;
  float fStack_150;
  int iStack_14c;
  float fStack_148;
  float fStack_144;
  int iStack_140;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  uint uStack_114;
  int iStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  int iStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float afStack_9c [3];
  float fStack_90;
  float fStack_8c;
  float fStack_84;
  float fStack_78;
  float fStack_6c;
  float fStack_60;
  undefined1 auStack_54 [64];
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848bb8;
  pvStack_c = ExceptionList;
  iVar10 = *param_1;
  if (((*(byte *)(iVar10 + 0x36) & 7) == 2) &&
     ((*(int *)(iVar10 + 0x594) == 4 || (*(int *)(iVar10 + 0x594) == 3)))) {
    fStack_148 = 40.0;
  }
  else {
    fStack_148 = 5.0;
  }
  ExceptionList = &pvStack_c;
  iVar7 = FUN_00535300();
  iStack_fc = *(int *)(iVar7 + 0x2c);
  if ((iStack_fc == 0) || (*(int *)(iStack_fc + 0x20) != (int)(short)param_1[1])) {
    uVar8 = 0;
  }
  else {
    if (*(int *)(iVar10 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar10 + 0x14));
    }
    fStack_150 = *(float *)(iVar10 + 0x14);
    if (((*(byte *)(iVar10 + 0x36) & 7) == 2) && (*(int *)(iVar10 + 0x590) == 9)) {
      thunk_FUN_004019fc();
      fStack_150 = (float)(iVar10 + 0x5cc);
    }
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_4 = 0;
    FUN_0059b920(fStack_150,auStack_54);
    fVar5 = DAT_008d524c;
    fVar4 = DAT_008d5248;
    fVar3 = DAT_008d5244;
    fStack_11c = DAT_008d5248;
    fStack_118 = DAT_008d524c;
    fStack_120 = DAT_008d5244;
    fStack_12c = 0.0;
    fStack_128 = 0.0;
    fStack_124 = 0.0;
    pfVar9 = (float *)FUN_0059c890(afStack_9c,auStack_54,&fStack_12c);
    fStack_12c = *pfVar9;
    fStack_128 = pfVar9[1];
    fStack_124 = pfVar9[2];
    pfVar9 = (float *)FUN_0059c890(afStack_9c,auStack_54,&fStack_120);
    iVar15 = DAT_00c6a170;
    fStack_120 = *pfVar9;
    fStack_11c = pfVar9[1];
    iVar7 = param_1[1];
    fStack_118 = pfVar9[2];
    param_1[3] = 0;
    iVar6 = DAT_00c6a178;
    fVar12 = DAT_00c6a174;
    iVar10 = *(int *)(iStack_fc + 0x24);
    fStack_f8 = fStack_118 - fStack_124;
    uStack_114 = 0;
    fStack_10c = fStack_11c - fStack_128;
    iStack_110 = iVar15;
    fStack_f4 = DAT_00c6a174;
    iStack_14c = 0;
    fStack_6c = fStack_120 - fStack_12c;
    if (0 < iVar10) {
      fStack_144 = DAT_00c6a174;
      do {
        FUN_0040f640(fStack_144,iStack_14c);
        iStack_14c = iStack_14c + 1;
        fStack_144 = (float)((int)fStack_144 + 0xc);
      } while (iStack_14c < iVar10);
    }
    FUN_0054eef0(iVar6,iVar10,fStack_150,fVar12);
    iStack_140 = 0;
    if (0 < (short)iVar7) {
      do {
        iVar15 = iStack_110;
        puVar1 = (ushort *)(*(int *)(iStack_fc + 0x2c) + iStack_140 * 8);
        uVar2 = *puVar1;
        fStack_150 = (float)CONCAT22(fStack_150._2_2_,puVar1[2]);
        iVar10 = (uint)uVar2 * 0xc;
        pfVar9 = (float *)(iVar10 + (int)fVar12);
        fStack_f0 = *pfVar9;
        fStack_ec = pfVar9[1];
        fStack_e8 = pfVar9[2];
        iVar11 = (uint)puVar1[1] * 0xc;
        pfVar9 = (float *)(iVar11 + (int)fVar12);
        fStack_e4 = *pfVar9;
        fStack_e0 = pfVar9[1];
        fStack_dc = pfVar9[2];
        iVar13 = (uint)puVar1[2] * 0xc;
        pfVar9 = (float *)((int)fVar12 + iVar13);
        fStack_d8 = *pfVar9;
        fStack_d4 = pfVar9[1];
        fStack_d0 = pfVar9[2];
        pfVar9 = (float *)(iVar10 + iVar6);
        fStack_c0 = *pfVar9;
        fStack_bc = pfVar9[1];
        fStack_b8 = pfVar9[2];
        pfVar9 = (float *)(iVar11 + iVar6);
        fStack_b4 = *pfVar9;
        fStack_78 = fStack_d8 - fStack_f0;
        fStack_b0 = pfVar9[1];
        fStack_ac = pfVar9[2];
        pfVar9 = (float *)(iVar13 + iVar6);
        fStack_a8 = *pfVar9;
        fStack_a4 = pfVar9[1];
        fStack_a0 = pfVar9[2];
        fStack_90 = (fStack_d0 - fStack_e8) * (fStack_e0 - fStack_ec) -
                    (fStack_d4 - fStack_ec) * (fStack_dc - fStack_e8);
        fStack_8c = fStack_78 * (fStack_dc - fStack_e8) -
                    (fStack_d0 - fStack_e8) * (fStack_e4 - fStack_f0);
        if (fStack_90 * fStack_6c +
            fStack_8c * fStack_10c +
            fStack_f8 *
            ((fStack_d4 - fStack_ec) * (fStack_e4 - fStack_f0) - fStack_78 * (fStack_e0 - fStack_ec)
            ) < 0.0) {
          fStack_118 = fVar5 * fStack_148;
          fStack_150 = fVar4 * fStack_148;
          afStack_9c[0] = fVar3 * fStack_148;
          fStack_124 = fStack_b8 + fStack_118;
          fStack_128 = fStack_bc + fStack_150;
          fStack_12c = afStack_9c[0] + fStack_c0;
          fVar12 = fStack_118 + fStack_ac;
          fVar14 = fStack_b0 + fStack_150;
          fStack_108 = fStack_b4 + afStack_9c[0];
          fStack_118 = fStack_a0 + fStack_118;
          fStack_11c = fStack_a4 + fStack_150;
          fStack_120 = fStack_a8 + afStack_9c[0];
          fStack_104 = fVar14;
          fStack_100 = fVar12;
          fStack_84 = afStack_9c[0];
          fStack_60 = afStack_9c[0];
          if (param_1[2] <= param_1[3] + 3) break;
          pfVar9 = (float *)(param_1[4] + param_1[3] * 0xc);
          *pfVar9 = fStack_12c;
          pfVar9[1] = fStack_128;
          pfVar9[2] = fStack_124;
          pfVar9[3] = fStack_120;
          pfVar9[4] = fStack_11c;
          pfVar9[5] = fStack_118;
          pfVar9 = pfVar9 + 6;
          *pfVar9 = fStack_108;
        }
        else {
          FUN_0070fa70(puVar1[1]);
          FUN_0070fa70(fStack_150);
          FUN_0070fa70(uVar2);
          if (param_1[2] <= param_1[3] + 3) break;
          pfVar9 = (float *)(param_1[4] + param_1[3] * 0xc);
          *pfVar9 = fStack_c0;
          pfVar9[1] = fStack_bc;
          pfVar9[2] = fStack_b8;
          pfVar9[3] = fStack_a8;
          pfVar9[4] = fStack_a4;
          pfVar9[5] = fStack_a0;
          pfVar9 = pfVar9 + 6;
          *pfVar9 = fStack_b4;
          fVar12 = fStack_ac;
          fVar14 = fStack_b0;
        }
        pfVar9[1] = fVar14;
        pfVar9[2] = fVar12;
        param_1[3] = param_1[3] + 3;
        iStack_140 = iStack_140 + 1;
        fVar12 = fStack_f4;
      } while (iStack_140 < (short)iVar7);
    }
    iVar10 = 0;
    if ((uStack_114 & 0xffff) != 0) {
      fStack_f8 = fVar5 * fStack_148;
      fStack_10c = fVar4 * fStack_148;
      afStack_9c[0] = fVar3 * fStack_148;
      do {
        pfVar9 = (float *)(iVar6 + (uint)*(ushort *)(iVar15 + iVar10 * 4) * 0xc);
        fStack_f0 = *pfVar9;
        fStack_ec = pfVar9[1];
        fStack_e8 = pfVar9[2];
        pfVar9 = (float *)(iVar6 + (uint)*(ushort *)(iVar15 + 2 + iVar10 * 4) * 0xc);
        fStack_e4 = *pfVar9;
        fStack_e0 = pfVar9[1];
        fStack_dc = pfVar9[2];
        fStack_100 = fStack_dc + fStack_f8;
        fStack_104 = fStack_e0 + fStack_10c;
        fStack_108 = fStack_e4 + afStack_9c[0];
        fStack_f4 = fStack_10c;
        fStack_84 = afStack_9c[0];
        if (param_1[2] <= param_1[3] + 6) break;
        pfVar9 = (float *)(param_1[4] + param_1[3] * 0xc);
        *pfVar9 = fStack_f0;
        pfVar9[1] = fStack_ec;
        pfVar9[2] = fStack_e8;
        pfVar9[3] = fStack_e4;
        pfVar9[4] = fStack_e0;
        pfVar9[5] = fStack_dc;
        pfVar9[6] = afStack_9c[0] + fStack_f0;
        pfVar9[7] = fStack_ec + fStack_10c;
        pfVar9[8] = fStack_f8 + fStack_e8;
        pfVar9[9] = fStack_e4;
        pfVar9[10] = fStack_e0;
        pfVar9[0xb] = fStack_dc;
        pfVar9[0xc] = fStack_108;
        pfVar9[0xd] = fStack_104;
        pfVar9[0xe] = fStack_100;
        pfVar9[0xf] = afStack_9c[0] + fStack_f0;
        pfVar9[0x10] = fStack_ec + fStack_10c;
        pfVar9[0x11] = fStack_f8 + fStack_e8;
        iVar10 = iVar10 + 1;
        param_1[3] = param_1[3] + 6;
        iVar15 = iStack_110;
      } while (iVar10 < (int)(uStack_114 & 0xffff));
    }
    uStack_4 = 0xffffffff;
    FUN_0059acd0();
    uVar8 = 1;
  }
  ExceptionList = pvStack_c;
  return uVar8;
}

