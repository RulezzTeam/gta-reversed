/*
 * Decompiled function
 * Entry address: 0x6afb10
 * Signature: undefined FUN_006afb10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00406d10 @ 0x406d10 | (global)
 * CALLEE: FUN_00543d60 @ 0x543d60 | (global)
 * CALLEE: FUN_00543c90 @ 0x543c90 | (global)
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: FUN_00543e90 @ 0x543e90 | (global)
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_0059c730 @ 0x59c730 | (global)
 * CALLEE: FUN_00542a50 @ 0x542a50 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float[4] | float[4
 * TYPE: float[10] | float[10
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined4[4] | undefined4[4
 * TYPE: int[4] | int[4
 * TYPE: float[6] | float[6
 */

void FUN_006afb10(void)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  int in_ECX;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  float10 fVar10;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float *pfStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float afStack_fc [4];
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  int *piStack_e0;
  float fStack_dc;
  undefined4 *puStack_d8;
  float afStack_d4 [10];
  float fStack_ac;
  float fStack_a8;
  int aiStack_a4 [4];
  undefined4 auStack_94 [4];
  float afStack_84 [6];
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  undefined1 auStack_54 [12];
  float afStack_48 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  afStack_fc[0] = *(float *)(in_ECX + 0x7d4);
  afStack_fc[3] = *(float *)(in_ECX + 0x7e0);
  iVar7 = *(int *)(in_ECX + 0x14);
  auStack_94[0] = 0;
  auStack_94[1] = 0;
  auStack_94[2] = 0;
  auStack_94[3] = 0;
  afStack_fc[1] = *(float *)(in_ECX + 0x7d8);
  afStack_fc[2] = *(float *)(in_ECX + 0x7dc);
  fStack_13c = 1.4013e-45;
  fStack_dc = ABS(*(float *)(in_ECX + 0x44) * *(float *)(iVar7 + 0x10) +
                  *(float *)(in_ECX + 0x48) * *(float *)(iVar7 + 0x14) +
                  *(float *)(in_ECX + 0x4c) * *(float *)(iVar7 + 0x18));
  if ((*(short *)(in_ECX + 0x22) == 0x1b0) && (DAT_00a43088 != '\x01')) {
    fStack_13c = 4.2039e-45;
  }
  do {
    iVar7 = *(int *)(in_ECX + 0x14);
    afStack_84[1] = *(float *)(iVar7 + 0x24) * -1.0;
    afStack_84[0] = *(float *)(iVar7 + 0x20) * -1.0;
    afStack_84[2] = *(float *)(iVar7 + 0x28) * -1.0;
    if (1.0 <= afStack_fc[0]) {
      fStack_138 = 0.0;
      fStack_134 = 0.0;
      fStack_130 = 0.0;
      afStack_d4[0] = 0.0;
      afStack_d4[1] = 0.0;
      afStack_d4[2] = 0.0;
    }
    else {
      pfVar6 = (float *)(iVar7 + 0x30);
      if (iVar7 == 0) {
        pfVar6 = (float *)(in_ECX + 4);
      }
      fStack_118 = *(float *)(in_ECX + 0x724) - *pfVar6;
      fStack_114 = *(float *)(in_ECX + 0x728) - pfVar6[1];
      fStack_110 = *(float *)(in_ECX + 0x72c) - pfVar6[2];
      afStack_d4[0] = fStack_118;
      afStack_d4[1] = fStack_114;
      afStack_d4[2] = fStack_110;
    }
    afStack_84[3] = *(float *)(iVar7 + 0x20) * -1.0;
    afStack_84[4] = *(float *)(iVar7 + 0x24) * -1.0;
    afStack_84[5] = *(float *)(iVar7 + 0x28) * -1.0;
    if (1.0 <= afStack_fc[1]) {
      fStack_138 = 0.0;
      fStack_134 = 0.0;
      fStack_130 = 0.0;
      afStack_d4[3] = 0.0;
      afStack_d4[4] = 0.0;
      afStack_d4[5] = 0.0;
    }
    else {
      pfVar6 = (float *)(iVar7 + 0x30);
      if (iVar7 == 0) {
        pfVar6 = (float *)(in_ECX + 4);
      }
      fStack_118 = *(float *)(in_ECX + 0x750) - *pfVar6;
      fStack_114 = *(float *)(in_ECX + 0x754) - pfVar6[1];
      fStack_110 = *(float *)(in_ECX + 0x758) - pfVar6[2];
      afStack_d4[3] = fStack_118;
      afStack_d4[4] = fStack_114;
      afStack_d4[5] = fStack_110;
    }
    fStack_68 = *(float *)(iVar7 + 0x24) * -1.0;
    fStack_6c = *(float *)(iVar7 + 0x20) * -1.0;
    fStack_64 = *(float *)(iVar7 + 0x28) * -1.0;
    if (1.0 <= afStack_fc[2]) {
      fStack_138 = 0.0;
      fStack_134 = 0.0;
      fStack_130 = 0.0;
      afStack_d4[6] = 0.0;
      afStack_d4[7] = 0.0;
      afStack_d4[8] = 0.0;
    }
    else {
      pfVar6 = (float *)(iVar7 + 0x30);
      if (iVar7 == 0) {
        pfVar6 = (float *)(in_ECX + 4);
      }
      fStack_118 = *(float *)(in_ECX + 0x77c) - *pfVar6;
      fStack_114 = *(float *)(in_ECX + 0x780) - pfVar6[1];
      fStack_110 = *(float *)(in_ECX + 0x784) - pfVar6[2];
      afStack_d4[6] = fStack_118;
      afStack_d4[7] = fStack_114;
      afStack_d4[8] = fStack_110;
    }
    fStack_124 = *(float *)(iVar7 + 0x20) * -1.0;
    fStack_120 = *(float *)(iVar7 + 0x24) * -1.0;
    fStack_11c = *(float *)(iVar7 + 0x28) * -1.0;
    fStack_60 = fStack_124;
    fStack_5c = fStack_120;
    fStack_58 = fStack_11c;
    if (1.0 <= afStack_fc[3]) {
      fStack_138 = 0.0;
      afStack_d4[9] = 0.0;
      fStack_134 = 0.0;
      fStack_ac = 0.0;
      fStack_130 = 0.0;
      fStack_a8 = 0.0;
    }
    else {
      if (iVar7 == 0) {
        pfVar6 = (float *)(in_ECX + 4);
      }
      else {
        pfVar6 = (float *)(iVar7 + 0x30);
      }
      afStack_d4[9] = *(float *)(in_ECX + 0x7a8) - *pfVar6;
      fStack_ac = *(float *)(in_ECX + 0x7ac) - pfVar6[1];
      fStack_a8 = *(float *)(in_ECX + 0x7b0) - pfVar6[2];
      fStack_118 = afStack_d4[9];
      fStack_114 = fStack_ac;
      fStack_110 = fStack_a8;
    }
    pfStack_128 = (float *)(in_ECX + 0x734);
    iVar7 = 0;
    iVar9 = 0;
    do {
      if (*(float *)((int)afStack_fc + iVar9) < 1.0) {
        fStack_100 = *(float *)(*(int *)(in_ECX + 900) + 0xc0);
        if ((iVar9 == 4) || (iVar9 == 0xc)) {
          fStack_100 = 1.0 - fStack_100;
        }
        uVar3 = *(uint *)(in_ECX + 0x38c);
        if (((((uVar3 & 0x10000) != 0) && ((uVar3 & 0x20000) != 0)) && ((uVar3 & 8) != 0)) &&
           ((*(byte *)(in_ECX + 0x36) & 0xf8) == 0x18)) {
          fStack_100 = 0.5;
        }
        fStack_12c = *(float *)(*(int *)(in_ECX + 900) + 0xac);
        if (((uVar3 & 0x20000) == 0) ||
           (fVar10 = (float10)FUN_00406d10(fStack_dc), (float10)0.15 <= fVar10)) {
          if (*(short *)(in_ECX + 0x22) == 0x21b) {
            fVar1 = ABS(*(float *)(in_ECX + 0x994)) * 0.25 + 1.0;
            goto LAB_006b0006;
          }
        }
        else {
          if ((uVar3 & 0x10000) == 0) {
            fVar1 = 1.0;
          }
          else {
            fVar1 = 1.5;
          }
LAB_006b0006:
          fStack_12c = fVar1 * fStack_12c;
        }
        if ((DAT_00969152 == '\0') && (*(short *)(in_ECX + 0x22) != 0x21b)) {
          FUN_00543d60(fStack_12c,(int)afStack_84 + iVar7,(int)afStack_d4 + iVar7,
                       *(undefined4 *)((int)afStack_fc + iVar9),fStack_100,pfStack_128,
                       (int)auStack_94 + iVar9);
        }
        else {
          FUN_00543c90(fStack_12c,(int)afStack_84 + iVar7,(int)afStack_d4 + iVar7,
                       *(undefined4 *)((int)afStack_fc + iVar9),fStack_100,(int)auStack_94 + iVar9);
        }
      }
      pfStack_128 = (float *)((int)pfStack_128 + 0x2c);
      iVar9 = iVar9 + 4;
      iVar7 = iVar7 + 0xc;
    } while (iVar9 < 0x10);
    puStack_d8 = (undefined4 *)(in_ECX + 0x8f8);
    piVar8 = (int *)(in_ECX + 0x8e8);
    pfStack_128 = (float *)(in_ECX + 0x73c);
    piStack_e0 = piVar8;
    iVar7 = 0;
    do {
      piStack_e0 = piVar8;
      pfVar4 = (float *)FUN_00542ce0(auStack_c,*(undefined4 *)((int)afStack_d4 + iVar7),
                                     *(undefined4 *)((int)afStack_d4 + iVar7 + 4),
                                     *(undefined4 *)((int)afStack_d4 + iVar7 + 8));
      pfVar6 = (float *)((int)afStack_48 + iVar7);
      *pfVar6 = *pfVar4;
      *(float *)((int)afStack_48 + iVar7 + 4) = pfVar4[1];
      *(float *)((int)afStack_48 + iVar7 + 8) = pfVar4[2];
      if (*piVar8 != 0) {
        pfVar4 = (float *)FUN_00542ce0(auStack_18,*puStack_d8,puStack_d8[1],puStack_d8[2]);
        *pfVar6 = *pfVar6 - *pfVar4;
        *(float *)((int)afStack_48 + iVar7 + 4) =
             *(float *)((int)afStack_48 + iVar7 + 4) - pfVar4[1];
        *(float *)((int)afStack_48 + iVar7 + 8) =
             *(float *)((int)afStack_48 + iVar7 + 8) - pfVar4[2];
        piVar8 = piStack_e0;
      }
      if (((float)piVar8[-0x45] < 1.0) && (0.35 < *pfStack_128)) {
        fStack_ec = -pfStack_128[-2];
        fVar1 = pfStack_128[-1];
        *(float *)((int)afStack_84 + iVar7) = -pfStack_128[-2];
        fStack_e8 = -fVar1;
        fVar2 = *pfStack_128;
        *(float *)((int)afStack_84 + iVar7 + 4) = -fVar1;
        fStack_e4 = -fVar2;
        *(float *)((int)afStack_84 + iVar7 + 8) = -fVar2;
      }
      pfStack_128 = pfStack_128 + 0xb;
      piVar8 = piVar8 + 1;
      iVar7 = iVar7 + 0xc;
      piStack_e0 = piVar8;
      puStack_d8 = puStack_d8 + 3;
    } while (iVar7 < 0x30);
    iVar7 = 0;
    iVar9 = 0;
    do {
      fStack_140 = *(float *)(*(int *)(in_ECX + 900) + 0xb0);
      if ((((*(uint *)(in_ECX + 0x38c) & 0x20000) != 0) && (0.1 < fStack_140)) &&
         (fVar10 = (float10)FUN_00406d10(fStack_dc), fVar10 < (float10)0.15)) {
        fStack_140 = 0.1;
      }
      if ((*(float *)((int)afStack_fc + iVar7) < 0.99999) && (-1 < *(char *)(in_ECX + 0x868))) {
        FUN_00543e90(fStack_140,*(undefined4 *)((int)auStack_94 + iVar7),(int)afStack_84 + iVar9,
                     (int)afStack_d4 + iVar9,(int)afStack_48 + iVar9);
      }
      iVar9 = iVar9 + 0xc;
      iVar7 = iVar7 + 4;
    } while (iVar9 < 0x30);
    fStack_13c = (float)((int)fStack_13c + -1);
    if (*(short *)(in_ECX + 0x22) == 0x1b0) {
      if ((int)fStack_13c < 1) break;
      iVar7 = FUN_00535300();
      piStack_e0 = *(int **)(iVar7 + 0x2c);
      aiStack_a4[0] = 4;
      aiStack_a4[1] = 7;
      aiStack_a4[2] = 8;
      aiStack_a4[3] = 0xb;
      if (fStack_13c == 2.8026e-45) {
        afStack_fc[0] = *(float *)(in_ECX + 0x618);
        afStack_fc[1] = *(float *)(in_ECX + 0x628);
        afStack_fc[2] = *(float *)(in_ECX + 0x630);
        afStack_fc[3] = *(float *)(in_ECX + 0x640);
      }
      else {
        if (fStack_13c != 1.4013e-45) goto LAB_006b0423;
        afStack_fc[0] = *(float *)(in_ECX + 0x61c);
        afStack_fc[1] = *(float *)(in_ECX + 0x624);
        afStack_fc[2] = *(float *)(in_ECX + 0x634);
        afStack_fc[3] = *(float *)(in_ECX + 0x63c);
        aiStack_a4[0] = 5;
        aiStack_a4[1] = 6;
        aiStack_a4[2] = 9;
        aiStack_a4[3] = 10;
      }
      pfVar6 = (float *)(in_ECX + 0x888);
      iVar7 = 0;
      pfVar4 = afStack_d4;
      do {
        pfVar5 = (float *)(*(int *)((int)aiStack_a4 + iVar7) * 0x20 + piStack_e0[4]);
        fStack_108 = pfVar5[1];
        fStack_10c = *pfVar5;
        fStack_104 = -(*pfVar6 * *(float *)((int)afStack_fc + iVar7)) + pfVar5[2];
        *pfVar4 = fStack_10c;
        pfVar4[1] = fStack_108;
        pfVar4[2] = fStack_104;
        pfVar5 = (float *)FUN_0059c790(auStack_54,*(undefined4 *)(in_ECX + 0x14),pfVar4);
        fVar1 = pfVar6[-4];
        fVar2 = *pfVar6;
        *pfVar4 = *pfVar5;
        pfVar4[1] = pfVar5[1];
        iVar9 = iVar7 + 4;
        pfVar6 = pfVar6 + 1;
        pfVar4[2] = pfVar5[2];
        fVar1 = 1.0 - fVar1 / fVar2;
        *(float *)((int)afStack_fc + iVar7) =
             (*(float *)((int)afStack_fc + iVar7) - fVar1) / (1.0 - fVar1);
        iVar7 = iVar9;
        pfVar4 = pfVar4 + 3;
      } while (iVar9 < 0x10);
    }
LAB_006b0423:
  } while (0 < (int)fStack_13c);
  fStack_140 = 0.02;
  fStack_13c = DAT_008d3170;
  if ((*(byte *)(in_ECX + 0x36) >> 3 != 0) && (*(byte *)(in_ECX + 0x36) >> 3 != 8)) {
    fStack_140 = 0.04;
    fStack_13c = DAT_008d3170 + DAT_008d3170;
  }
  if (fStack_dc < fStack_140) {
    if (((*(int *)(in_ECX + 0x7d4) != 0x3f800000) || (*(int *)(in_ECX + 0x7d8) != 0x3f800000)) ||
       ((1.0 <= *(float *)(in_ECX + 0x7dc) && (1.0 <= *(float *)(in_ECX + 0x7e0))))) {
      if (fStack_140 <= fStack_dc) {
        return;
      }
      if (*(int *)(in_ECX + 0x7dc) != 0x3f800000) {
        return;
      }
      if (*(int *)(in_ECX + 0x7e0) != 0x3f800000) {
        return;
      }
      if ((1.0 <= *(float *)(in_ECX + 0x7d4)) && (1.0 <= *(float *)(in_ECX + 0x7d8))) {
        return;
      }
      fStack_140 = -1.0;
    }
    else {
      fStack_140 = 1.0;
    }
    fStack_10c = 0.0;
    fStack_108 = 0.0;
    fStack_104 = 1.0;
    FUN_0059c730(&fStack_138,*(int *)(in_ECX + 0x14) + 0x10,&fStack_10c);
    pfVar6 = *(float **)(in_ECX + 0x14);
    if (ABS(fStack_138 * *pfVar6 + fStack_130 * pfVar6[2] + fStack_134 * pfVar6[1]) < 0.6) {
      fStack_e4 = fStack_13c * *(float *)(in_ECX + 0x90) * fStack_140;
      fStack_ec = fStack_e4 * pfVar6[8];
      fStack_e8 = fStack_e4 * pfVar6[9];
      fStack_e4 = fStack_e4 * pfVar6[10];
      fStack_104 = *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x14) + 0xc);
      fStack_10c = fStack_104 * *pfVar6;
      fStack_108 = fStack_104 * pfVar6[1];
      fStack_104 = fStack_104 * pfVar6[2];
      FUN_00542a50(fStack_ec,fStack_e8,fStack_e4,fStack_10c,fStack_108,fStack_104);
      fStack_ec = 0.0;
      fStack_e8 = 0.0;
      fStack_e4 = 1.0;
      pfVar6 = (float *)FUN_0059c730(auStack_54,&fStack_ec,*(int *)(in_ECX + 0x14) + 0x10);
      fStack_140 = fStack_13c * *(float *)(in_ECX + 0x8c) * fStack_140;
      fStack_10c = fStack_140 * *pfVar6;
      fStack_108 = fStack_140 * pfVar6[1];
      fStack_104 = fStack_140 * pfVar6[2];
      FUN_005429f0(fStack_10c,fStack_108,fStack_104);
    }
  }
  return;
}

