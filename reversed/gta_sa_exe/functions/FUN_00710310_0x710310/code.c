/*
 * Decompiled function
 * Entry address: 0x710310
 * Signature: undefined FUN_00710310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0059b920 @ 0x59b920 | (global)
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0040f640 @ 0x40f640 | (global)
 * CALLEE: FUN_0054eef0 @ 0x54eef0 | (global)
 * CALLEE: FUN_0070fa70 @ 0x70fa70 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: float[3] | float[3
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: ushort | ushort
 */

undefined4 FUN_00710310(int *param_1)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  int iVar14;
  float fVar15;
  int iVar16;
  int iStack_150;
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
  int iStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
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
  puStack_8 = &LAB_00848bd8;
  pvStack_c = ExceptionList;
  iVar11 = *param_1;
  ExceptionList = &pvStack_c;
  iVar8 = FUN_00535300();
  iStack_10c = *(int *)(iVar8 + 0x2c);
  if ((iStack_10c == 0) || (*(int *)(iStack_10c + 0x20) != (int)(short)param_1[1])) {
    uVar9 = 0;
  }
  else {
    if (*(int *)(iVar11 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(iVar11 + 0x14));
    }
    uVar9 = *(undefined4 *)(iVar11 + 0x14);
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_4 = 0;
    FUN_0059b920(uVar9,auStack_54);
    fVar6 = DAT_008d524c;
    fVar5 = DAT_008d5248;
    fVar4 = DAT_008d5244;
    fStack_124 = DAT_008d524c;
    fStack_12c = DAT_008d5244;
    fStack_128 = DAT_008d5248;
    fStack_120 = 0.0;
    fStack_11c = 0.0;
    fStack_118 = 0.0;
    pfVar10 = (float *)FUN_0059c890(afStack_9c,auStack_54,&fStack_120);
    fStack_120 = *pfVar10;
    fStack_11c = pfVar10[1];
    fStack_118 = pfVar10[2];
    pfVar10 = (float *)FUN_0059c890(afStack_9c,auStack_54,&fStack_12c);
    iVar16 = DAT_00c6a170;
    fStack_12c = *pfVar10;
    fStack_128 = pfVar10[1];
    iVar8 = param_1[1];
    fStack_124 = pfVar10[2];
    param_1[3] = 0;
    iVar7 = DAT_00c6a178;
    fVar13 = DAT_00c6a174;
    iVar11 = *(int *)(iStack_10c + 0x24);
    fStack_100 = fStack_124 - fStack_118;
    uStack_114 = 0;
    fStack_104 = fStack_128 - fStack_11c;
    iStack_110 = iVar16;
    fStack_108 = DAT_00c6a174;
    iStack_150 = 0;
    fStack_6c = fStack_12c - fStack_120;
    if (0 < iVar11) {
      fStack_144 = DAT_00c6a174;
      do {
        FUN_0040f640(fStack_144,iStack_150);
        iStack_150 = iStack_150 + 1;
        fStack_144 = (float)((int)fStack_144 + 0xc);
      } while (iStack_150 < iVar11);
    }
    FUN_0054eef0(iVar7,iVar11,uVar9,fVar13);
    iStack_140 = 0;
    if (0 < (short)iVar8) {
      do {
        iVar16 = iStack_110;
        puVar1 = (ushort *)(*(int *)(iStack_10c + 0x2c) + iStack_140 * 8);
        uVar2 = *puVar1;
        uVar3 = puVar1[2];
        iVar11 = (uint)uVar2 * 0xc;
        pfVar10 = (float *)(iVar11 + (int)fVar13);
        fStack_f0 = *pfVar10;
        fStack_ec = pfVar10[1];
        fStack_e8 = pfVar10[2];
        iVar12 = (uint)puVar1[1] * 0xc;
        pfVar10 = (float *)(iVar12 + (int)fVar13);
        fStack_e4 = *pfVar10;
        fStack_e0 = pfVar10[1];
        fStack_dc = pfVar10[2];
        iVar14 = (uint)uVar3 * 0xc;
        pfVar10 = (float *)((int)fVar13 + iVar14);
        fStack_d8 = *pfVar10;
        fStack_d4 = pfVar10[1];
        fStack_d0 = pfVar10[2];
        pfVar10 = (float *)(iVar11 + iVar7);
        fStack_c0 = *pfVar10;
        fStack_bc = pfVar10[1];
        fStack_b8 = pfVar10[2];
        pfVar10 = (float *)(iVar12 + iVar7);
        fStack_b4 = *pfVar10;
        fStack_78 = fStack_d8 - fStack_f0;
        fStack_b0 = pfVar10[1];
        fStack_ac = pfVar10[2];
        pfVar10 = (float *)(iVar14 + iVar7);
        fStack_a8 = *pfVar10;
        fStack_a4 = pfVar10[1];
        fStack_a0 = pfVar10[2];
        fStack_90 = (fStack_d0 - fStack_e8) * (fStack_e0 - fStack_ec) -
                    (fStack_d4 - fStack_ec) * (fStack_dc - fStack_e8);
        fStack_8c = fStack_78 * (fStack_dc - fStack_e8) -
                    (fStack_d0 - fStack_e8) * (fStack_e4 - fStack_f0);
        if (fStack_90 * fStack_6c +
            fStack_8c * fStack_104 +
            fStack_100 *
            ((fStack_d4 - fStack_ec) * (fStack_e4 - fStack_f0) - fStack_78 * (fStack_e0 - fStack_ec)
            ) < 0.0) {
          fStack_124 = fVar6 * 60.0;
          fStack_128 = fVar5 * 60.0;
          afStack_9c[0] = fVar4 * 60.0;
          fStack_118 = fStack_b8 + fStack_124;
          fStack_11c = fStack_bc + fStack_128;
          fStack_120 = afStack_9c[0] + fStack_c0;
          fVar13 = fStack_124 + fStack_ac;
          fVar15 = fStack_b0 + fStack_128;
          fStack_fc = fStack_b4 + afStack_9c[0];
          fStack_124 = fStack_a0 + fStack_124;
          fStack_128 = fStack_a4 + fStack_128;
          fStack_12c = fStack_a8 + afStack_9c[0];
          fStack_f8 = fVar15;
          fStack_f4 = fVar13;
          fStack_84 = afStack_9c[0];
          fStack_60 = afStack_9c[0];
          if (param_1[2] <= param_1[3] + 3) break;
          pfVar10 = (float *)(param_1[4] + param_1[3] * 0xc);
          *pfVar10 = fStack_120;
          pfVar10[1] = fStack_11c;
          pfVar10[2] = fStack_118;
          pfVar10[3] = fStack_12c;
          pfVar10[4] = fStack_128;
          pfVar10[5] = fStack_124;
          pfVar10 = pfVar10 + 6;
          *pfVar10 = fStack_fc;
        }
        else {
          FUN_0070fa70(puVar1[1]);
          FUN_0070fa70(uVar3);
          FUN_0070fa70(uVar2);
          if (param_1[2] <= param_1[3] + 3) break;
          pfVar10 = (float *)(param_1[4] + param_1[3] * 0xc);
          *pfVar10 = fStack_c0;
          pfVar10[1] = fStack_bc;
          pfVar10[2] = fStack_b8;
          pfVar10[3] = fStack_a8;
          pfVar10[4] = fStack_a4;
          pfVar10[5] = fStack_a0;
          pfVar10 = pfVar10 + 6;
          *pfVar10 = fStack_b4;
          fVar13 = fStack_ac;
          fVar15 = fStack_b0;
        }
        pfVar10[1] = fVar15;
        pfVar10[2] = fVar13;
        param_1[3] = param_1[3] + 3;
        iStack_140 = iStack_140 + 1;
        fVar13 = fStack_108;
      } while (iStack_140 < (short)iVar8);
    }
    iVar11 = 0;
    if ((uStack_114 & 0xffff) != 0) {
      fStack_100 = fVar6 * 60.0;
      fStack_108 = fVar5 * 60.0;
      afStack_9c[0] = fVar4 * 60.0;
      do {
        pfVar10 = (float *)(iVar7 + (uint)*(ushort *)(iVar16 + iVar11 * 4) * 0xc);
        fStack_f0 = *pfVar10;
        fStack_ec = pfVar10[1];
        fStack_e8 = pfVar10[2];
        pfVar10 = (float *)(iVar7 + (uint)*(ushort *)(iVar16 + 2 + iVar11 * 4) * 0xc);
        fStack_e4 = *pfVar10;
        fStack_e0 = pfVar10[1];
        fStack_dc = pfVar10[2];
        fStack_f4 = fStack_dc + fStack_100;
        fStack_f8 = fStack_e0 + fStack_108;
        fStack_fc = fStack_e4 + afStack_9c[0];
        fStack_104 = fStack_108;
        fStack_84 = afStack_9c[0];
        if (param_1[2] <= param_1[3] + 6) break;
        pfVar10 = (float *)(param_1[4] + param_1[3] * 0xc);
        *pfVar10 = fStack_f0;
        pfVar10[1] = fStack_ec;
        pfVar10[2] = fStack_e8;
        pfVar10[3] = fStack_e4;
        pfVar10[4] = fStack_e0;
        pfVar10[5] = fStack_dc;
        pfVar10[6] = afStack_9c[0] + fStack_f0;
        pfVar10[7] = fStack_ec + fStack_108;
        pfVar10[8] = fStack_100 + fStack_e8;
        pfVar10[9] = fStack_e4;
        pfVar10[10] = fStack_e0;
        pfVar10[0xb] = fStack_dc;
        pfVar10[0xc] = fStack_fc;
        pfVar10[0xd] = fStack_f8;
        pfVar10[0xe] = fStack_f4;
        pfVar10[0xf] = afStack_9c[0] + fStack_f0;
        pfVar10[0x10] = fStack_ec + fStack_108;
        pfVar10[0x11] = fStack_100 + fStack_e8;
        iVar11 = iVar11 + 1;
        param_1[3] = param_1[3] + 6;
        iVar16 = iStack_110;
      } while (iVar11 < (int)(uStack_114 & 0xffff));
    }
    uStack_4 = 0xffffffff;
    FUN_0059acd0();
    uVar9 = 1;
  }
  ExceptionList = pvStack_c;
  return uVar9;
}

