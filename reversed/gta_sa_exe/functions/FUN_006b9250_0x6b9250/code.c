/*
 * Decompiled function
 * Entry address: 0x6b9250
 * Signature: undefined FUN_006b9250(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00535300 @ 0x535300 | (global)
 * CALLEE: FUN_00502280 @ 0x502280 | (global)
 * CALLEE: FUN_006d21f0 @ 0x6d21f0 | (global)
 * CALLEE: FUN_006d2570 @ 0x6d2570 | (global)
 * CALLEE: FUN_006d2980 @ 0x6d2980 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0059c810 @ 0x59c810 | (global)
 * CALLEE: FUN_00559af0 @ 0x559af0 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_0059c790 @ 0x59c790 | (global)
 * CALLEE: FUN_00542a50 @ 0x542a50 | (global)
 * CALLEE: FUN_0040fe30 @ 0x40fe30 | (global)
 * CALLEE: FUN_004119d0 @ 0x4119d0 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_00424100 @ 0x424100 | (global)
 * CALLEE: FUN_005433b0 @ 0x5433b0 | (global)
 * CALLEE: FUN_00821e70 @ 0x821e70 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_0072ddd0 @ 0x72ddd0 | (global)
 * CALLEE: FUN_0040fdb0 @ 0x40fdb0 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_005485e0 @ 0x5485e0 | (global)
 * CALLEE: FUN_006b5fb0 @ 0x6b5fb0 | (global)
 * CALLEE: FUN_0060a8a0 @ 0x60a8a0 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_00543d60 @ 0x543d60 | (global)
 * CALLEE: FUN_00543c90 @ 0x543c90 | (global)
 * CALLEE: FUN_0055e630 @ 0x55e630 | (global)
 * CALLEE: FUN_00542ce0 @ 0x542ce0 | (global)
 * CALLEE: FUN_00543e90 @ 0x543e90 | (global)
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: undefined1 * | undefined1
 * TYPE: char | char
 * TYPE: float[6] | float[6
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: ushort | ushort
 * TYPE: float10 | float10
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006b9250(void)

{
  float fVar1;
  float fVar2;
  undefined1 *puVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  float *pfVar13;
  int *piVar14;
  int iVar15;
  byte bVar16;
  ushort uVar17;
  int *in_ECX;
  float10 fVar18;
  float10 fVar19;
  float fVar20;
  undefined4 uVar21;
  float fStack_188;
  int *piStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  char cStack_171;
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float *pfStack_164;
  undefined4 *puStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  int *piStack_150;
  undefined1 *puStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  char cStack_139;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  uint uStack_11c;
  float fStack_118;
  float fStack_114;
  byte bStack_10d;
  float fStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  float fStack_f4;
  undefined1 auStack_f0 [12];
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float afStack_d8 [6];
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float afStack_a8 [6];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  float afStack_78 [12];
  undefined4 auStack_48 [4];
  undefined1 auStack_38 [32];
  undefined1 uStack_18;
  undefined1 uStack_15;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_008482eb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar5 = FUN_00535300();
  fStack_124 = *(float *)(iVar5 + 0x2c);
  fStack_138 = (float)(&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)];
  uStack_11c = 0;
  FUN_00502280();
  *(byte *)((int)in_ECX + 0x429) = *(byte *)((int)in_ECX + 0x429) & 0xdf;
  *(undefined1 *)(in_ECX + 0x172) = 0;
  *(undefined2 *)(in_ECX + 0x1ea) = 0;
  *(byte *)(in_ECX + 0x185) = *(byte *)(in_ECX + 0x185) & 0xdf;
  *(byte *)(in_ECX + 0x10b) = *(byte *)(in_ECX + 0x10b) & 0xfd;
  if (DAT_00a43088 == '\x01') {
    ExceptionList = pvStack_c;
    return;
  }
  FUN_006d21f0();
  FUN_006d2570();
  FUN_006d2980();
  if ((in_ECX[0x118] == 0) ||
     ((cVar4 = FUN_005df8f0(), cVar4 == '\0' &&
      ((in_ECX[0x119] == 0 || (cVar4 = FUN_005df8f0(), cVar4 == '\0')))))) {
    *(undefined1 *)((int)in_ECX + 0x7b6) = 0;
  }
  else if (*(char *)((int)in_ECX + 0x7b6) == '\x01') {
    *(undefined1 *)((int)in_ECX + 0x7b6) = 2;
  }
  else if (*(char *)((int)in_ECX + 0x7b6) == '\0') {
    *(undefined1 *)((int)in_ECX + 0x7b6) = 1;
  }
  (**(code **)(*in_ECX + 0x108))(&uStack_11c);
  bVar16 = *(byte *)((int)in_ECX + 0x36) >> 3;
  if (bVar16 == 2) {
    ExceptionList = pvStack_c;
    return;
  }
  if (((*(byte *)(in_ECX + 0x185) & 0x10) != 0) &&
     ((0.35 < ABS(*(float *)(in_ECX[5] + 8)) || (0.5 < ABS(*(float *)(in_ECX[5] + 0x18)))))) {
    *(byte *)(in_ECX + 0x185) = *(byte *)(in_ECX + 0x185) & 0xef;
  }
  if (((uStack_11c & 2) == 0) && ((*(byte *)(in_ECX + 0x185) & 0x18) == 0)) {
    in_ECX[0x29] = *(int *)(in_ECX[0xe1] + 0x14);
    in_ECX[0x2a] = *(int *)(in_ECX[0xe1] + 0x18);
    in_ECX[0x2b] = *(int *)(in_ECX[399] + 0x28);
  }
  else {
    fStack_158 = DAT_008d323c;
    fStack_15c = DAT_008d3238;
    pfStack_164 = (float *)0x3f800000;
    fStack_154 = (float)DAT_008d3240;
    FUN_0059c810(&fStack_130,in_ECX + 0x14,in_ECX[5]);
    if ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0) {
      if (((float)in_ECX[0x1c4] < 1.0) || ((float)in_ECX[0x1c5] < 1.0)) {
        if (((float)in_ECX[0x1ce] < 0.0 != ((float)in_ECX[0x1ce] == 0.0)) &&
           ((float)in_ECX[0x1cf] < 0.0 != ((float)in_ECX[0x1cf] == 0.0))) {
          pfStack_164 = (float *)0x42c80000;
          fVar18 = (float10)FUN_00559af0(0xd);
          fVar19 = (float10)FUN_00559af0(0xd);
          iVar5 = in_ECX[5];
          puStack_14c = (undefined1 *)(float)(fVar19 * (float10)0.25);
          if (*(float *)(iVar5 + 0x18) < 0.0) {
            if (ABS(*(float *)(in_ECX[399] + 0x30) - *(float *)(iVar5 + 0x18)) * (float)puStack_14c
                <= (float)(fVar18 * (float10)0.075)) {
              fStack_15c = (ABS(*(float *)(in_ECX[399] + 0x30) - *(float *)(iVar5 + 0x18)) *
                            (float)puStack_14c + 0.9) * fStack_15c;
            }
            else {
              fStack_15c = ((float)(fVar18 * (float10)0.075) + 0.9) * fStack_15c;
            }
          }
        }
      }
      else {
        pfStack_164 = (float *)0x42c80000;
        fVar18 = (float10)FUN_00559af0(0xd);
        if (((1.0 <= (float)in_ECX[0x1c6]) && (1.0 <= (float)in_ECX[0x1c7])) ||
           (iVar5 = in_ECX[5], *(float *)(iVar5 + 0x18) <= 0.0)) {
          fStack_15c = 0.98;
        }
        else if (ABS(*(float *)(in_ECX[399] + 0x2c) - *(float *)(iVar5 + 0x18)) *
                 (float)(fVar18 * (float10)0.2) <= 0.05) {
          fStack_15c = fStack_15c -
                       ABS(*(float *)(in_ECX[399] + 0x2c) - *(float *)(iVar5 + 0x18)) *
                       (float)(fVar18 * (float10)0.2);
        }
        else {
          fStack_15c = fStack_15c - 0.05;
        }
      }
    }
    fStack_15c = fStack_15c / (fStack_130 * fStack_130 * (float)pfStack_164 + 1.0);
    fStack_158 = fStack_158 / (fStack_12c * 1000.0 * fStack_12c + 1.0);
    fVar18 = (float10)FUN_00822130();
    fStack_15c = (float)fVar18;
    fVar18 = (float10)FUN_00822130();
    pfVar13 = (float *)in_ECX[5];
    pfStack_164 = (float *)in_ECX[0x24];
    fStack_118 = fStack_130 * fStack_15c - fStack_130;
    piVar7 = in_ECX + 0x29;
    fVar18 = fVar18 * (float10)fStack_12c - (float10)fStack_12c;
    fStack_134 = (float)((float10)pfVar13[10] * (float10)-1.0 * fVar18);
    fStack_10c = (float)((float10)pfVar13[9] * (float10)-1.0 * fVar18);
    fStack_180 = (float)((float10)(pfVar13[8] * -1.0) * fVar18);
    fStack_154 = fStack_134 * (float)pfStack_164;
    fStack_158 = fStack_10c * (float)pfStack_164;
    fStack_15c = fStack_180 * (float)pfStack_164;
    pfVar11 = (float *)FUN_0059c790(&fStack_180,pfVar13,piVar7);
    fStack_168 = pfVar11[2] + pfVar13[2];
    fStack_16c = pfVar11[1] + pfVar13[1];
    fStack_170 = *pfVar11 + *pfVar13;
    FUN_00542a50(fStack_15c,fStack_158,fStack_154,fStack_170,fStack_16c,fStack_168);
    iVar5 = in_ECX[5];
    pfStack_164 = (float *)in_ECX[0x24];
    fStack_134 = fStack_118 * *(float *)(iVar5 + 0x24);
    fStack_180 = fStack_118 * *(float *)(iVar5 + 0x20);
    fStack_154 = fStack_118 * *(float *)(iVar5 + 0x28) * (float)pfStack_164;
    fStack_158 = fStack_134 * (float)pfStack_164;
    fStack_15c = fStack_180 * (float)pfStack_164;
    pfVar13 = (float *)FUN_0059c790(&fStack_180,iVar5,piVar7);
    fStack_168 = pfVar13[2] + *(float *)(iVar5 + 0x18);
    fStack_16c = pfVar13[1] + *(float *)(iVar5 + 0x14);
    fStack_170 = *pfVar13 + *(float *)(iVar5 + 0x10);
    FUN_00542a50(fStack_15c,fStack_158,fStack_154,fStack_170,fStack_16c,fStack_168);
    bVar16 = *(byte *)((int)in_ECX + 0x36) >> 3;
    if (bVar16 != 0) {
      iVar5 = in_ECX[0xe1];
      *piVar7 = *(int *)(iVar5 + 0x14);
      in_ECX[0x2a] = *(int *)(iVar5 + 0x18);
      in_ECX[0x2b] = *(int *)(iVar5 + 0x1c);
    }
  }
  cStack_139 = '\0';
  if (((((uint)in_ECX[7] >> 4 & 1) == 0) && ((bVar16 == 4 || (bVar16 == 5)))) &&
     ((*(byte *)(in_ECX + 0x185) & 8) == 0)) {
    cStack_171 = '\0';
    if ((((*(byte *)((int)in_ECX + 0x42b) & 1) == 0) && ((float)in_ECX[0x11] == 0.0)) &&
       (((float)in_ECX[0x12] == 0.0 &&
        (((float)in_ECX[0x13] == 0.0 && (in_ECX[0x1cb] != 0x3f800000)))))) {
      cStack_171 = '\x01';
    }
    if (bVar16 == 5) {
      fStack_188 = 0.006;
      puStack_14c = (undefined1 *)0x3ac49ba6;
      fStack_120 = 0.015;
    }
    else {
      fStack_188 = 0.003;
      puStack_14c = (undefined1 *)0x3a6bedfb;
      fStack_120 = 0.005;
    }
    uVar6 = FUN_0040fe30(&fStack_e4,in_ECX + 0x1d,in_ECX + 0x11,0x40000000);
    piVar7 = (int *)FUN_004119d0(&fStack_180,uVar6);
    in_ECX[0x1d] = *piVar7;
    in_ECX[0x1e] = piVar7[1];
    in_ECX[0x1f] = piVar7[2];
    uVar6 = FUN_0040fe30(&fStack_e4,in_ECX + 0x20,in_ECX + 0x14,0x40000000);
    piVar7 = (int *)FUN_004119d0(&fStack_180,uVar6);
    in_ECX[0x20] = *piVar7;
    in_ECX[0x21] = piVar7[1];
    in_ECX[0x22] = piVar7[2];
    fStack_188 = fStack_188 * DAT_00b7cb5c;
    fVar18 = (float10)FUN_00406da0();
    if ((((fVar18 <= (float10)fStack_188 * (float10)fStack_188) &&
         (fVar20 = (float)puStack_14c * DAT_00b7cb5c, fVar18 = (float10)FUN_00406da0(),
         fVar18 <= (float10)fVar20 * (float10)fVar20)) && ((float)in_ECX[0x35] < fStack_120)) ||
       (cStack_171 != '\0')) {
      bVar16 = (char)in_ECX[0x2e] + 1;
      *(byte *)(in_ECX + 0x2e) = bVar16;
      if ((10 < bVar16) || (cStack_171 != '\0')) {
        iVar5 = in_ECX[5];
        piVar7 = (int *)(iVar5 + 0x30);
        if (iVar5 == 0) {
          piVar7 = in_ECX + 1;
          piVar14 = in_ECX + 1;
        }
        else {
          piVar14 = (int *)(iVar5 + 0x30);
        }
        cVar4 = FUN_00424100(*piVar14,piVar7[1]);
        if (cVar4 == '\0') {
          if ((cStack_171 == '\0') || (10 < *(byte *)(in_ECX + 0x2e))) {
            *(undefined1 *)(in_ECX + 0x2e) = 10;
          }
          in_ECX[0x11] = 0;
          in_ECX[0x12] = 0;
          fStack_170 = 0.0;
          fStack_16c = 0.0;
          in_ECX[0x13] = 0;
          fStack_168 = 0.0;
          in_ECX[0x14] = 0;
          in_ECX[0x15] = 0;
          cStack_139 = '\x01';
          in_ECX[0x16] = 0;
        }
      }
    }
    else {
      *(undefined1 *)(in_ECX + 0x2e) = 0;
    }
  }
  iVar5 = 0;
  piVar7 = in_ECX + 0x1f0;
  do {
    if (((*piVar7 != 0) &&
        (*(byte *)(in_ECX + 0x10b) = *(byte *)(in_ECX + 0x10b) | 2, DAT_00b7cd6e != '\0')) &&
       ((*(uint *)(*piVar7 + 0x1c) >> 5 & 1) != 0)) {
      in_ECX[7] = in_ECX[7] | 0x40;
      ExceptionList = pvStack_c;
      return;
    }
    iVar5 = iVar5 + 1;
    piVar7 = piVar7 + 1;
  } while (iVar5 < 4);
  if ((*(byte *)(in_ECX + 0x10b) & 2) != 0) {
    cStack_139 = '\0';
    *(undefined1 *)(in_ECX + 0x2e) = 0;
  }
  (**(code **)(*in_ECX + 0xe0))(0,0,0,0,0,0x31);
  cStack_171 = '\0';
  if ((((0.0 < (float)in_ECX[0x36]) &&
       (pfVar13 = (float *)in_ECX[5],
       0.5 < ABS((float)in_ECX[0x38] * *pfVar13 +
                 (float)in_ECX[0x39] * pfVar13[1] + (float)in_ECX[0x3a] * pfVar13[2]))) &&
      ((float)in_ECX[0x13] * (float)in_ECX[0x13] +
       (float)in_ECX[0x12] * (float)in_ECX[0x12] + (float)in_ECX[0x11] * (float)in_ECX[0x11] < 0.1))
     || ((*(byte *)(in_ECX + 0x185) & 8) != 0)) {
    cStack_171 = '\x01';
  }
  if (cStack_139 == '\0') {
    if ((*(byte *)((int)in_ECX + 0x42b) & 1) == 0) {
      (**(code **)(*in_ECX + 0x5c))(1);
    }
    if (((uStack_11c & 2) == 0) && ((*(byte *)(in_ECX + 0x185) & 0x18) == 0)) {
      if (0.0 <= *(float *)(in_ECX[5] + 8)) {
        if ((float)in_ECX[0x125] < 0.43633232) {
          fVar20 = DAT_00b7cb5c * 0.008726646 + (float)in_ECX[0x125];
          goto LAB_006b9cb5;
        }
      }
      else if (-0.43633232 < (float)in_ECX[0x125]) {
        fVar20 = (float)in_ECX[0x125] - DAT_00b7cb5c * 0.008726646;
LAB_006b9cb5:
        in_ECX[0x125] = (int)fVar20;
      }
    }
    fStack_134 = (float)in_ECX[0x26];
    if ((((((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0) && (in_ECX[0x118] != 0)) &&
         (iVar5 = FUN_004d68b0(*(undefined4 *)(in_ECX[0x118] + 0x18),199), iVar5 != 0)) &&
        ((0.5 < *(float *)(iVar5 + 0x18) && (0.06 < *(float *)(iVar5 + 0x20))))) &&
       (*(float *)(iVar5 + 0x20) < 0.14)) {
      cVar4 = FUN_0072ddd0();
      if (cVar4 == '\0') {
        fVar20 = 0.6;
      }
      else {
        fVar20 = 0.85;
      }
      in_ECX[0x26] = (int)((float)in_ECX[0x26] * fVar20);
      if (0.5 < (float)in_ECX[0x127]) {
        iVar5 = in_ECX[5];
        fVar18 = (float10)FUN_0040fdb0(in_ECX + 0x11,iVar5 + 0x10);
        if ((float10)0.25 < fVar18) {
          puVar8 = (undefined4 *)
                   FUN_0040fe90(&fStack_180,DAT_00b7cb5c * (float)in_ECX[0x23] * 0.0016000001,
                                iVar5 + 0x10);
          FUN_005429f0(*puVar8,puVar8[1],puVar8[2]);
          *(byte *)(in_ECX + 0x185) = *(byte *)(in_ECX + 0x185) | 0x20;
        }
      }
    }
    uVar12 = in_ECX[0x10];
    FUN_005485e0();
    in_ECX[0x26] = (int)fStack_134;
    FUN_006b5fb0();
    if (((uVar12 >> 8 & 1) == 0) && ((in_ECX[0x10] & 0x100U) != 0)) {
      if ((in_ECX[0x118] == 0) || (cVar4 = FUN_005df8f0(), cVar4 == '\0')) {
        iVar5 = 0;
        if ((char)in_ECX[0x122] != '\0') {
          piVar7 = in_ECX + 0x119;
          do {
            if ((*piVar7 != 0) && (cVar4 = FUN_005df8f0(), cVar4 != '\0')) {
              FUN_0060a8a0();
            }
            iVar5 = iVar5 + 1;
            piVar7 = piVar7 + 1;
          } while (iVar5 < (int)(uint)*(byte *)(in_ECX + 0x122));
        }
      }
      else {
        FUN_0060a8a0();
      }
    }
    iVar5 = 4;
    pfVar13 = (float *)(in_ECX + 0x1c4);
    do {
      iVar5 = iVar5 + -1;
      fVar20 = 1.0 - pfVar13[0x18] / pfVar13[0x1c];
      *pfVar13 = (*pfVar13 - fVar20) / (1.0 - fVar20);
      pfVar13 = pfVar13 + 1;
    } while (iVar5 != 0);
    iVar5 = 0;
    pfVar13 = (float *)(in_ECX + 0x1c4);
    pfVar11 = (float *)(in_ECX + 0x199);
    puStack_14c = (undefined1 *)0x0;
    do {
      puVar3 = puStack_14c;
      if (*pfVar13 < 1.0) {
        iVar15 = in_ECX[5];
        pfVar9 = (float *)(iVar15 + 0x30);
        if (iVar15 == 0) {
          pfVar9 = (float *)(in_ECX + 1);
        }
        fStack_168 = pfVar11[1] - pfVar9[2];
        fStack_16c = *pfVar11 - pfVar9[1];
        fStack_170 = pfVar11[-1] - *pfVar9;
        *(float *)((int)afStack_a8 + (int)puStack_14c) = fStack_170;
        *(float *)((int)afStack_a8 + (int)puStack_14c + 4) = fStack_16c;
        *(float *)((int)afStack_a8 + (int)puStack_14c + 8) = fStack_168;
        pfVar9 = (float *)(*(int *)((int)fStack_124 + 0x10) + iVar5);
        fStack_178 = *(float *)(*(int *)((int)fStack_124 + 0x10) + 0x18 + iVar5) - pfVar9[2];
        fStack_17c = pfVar9[5] - pfVar9[1];
        fStack_180 = pfVar9[4] - *pfVar9;
        puVar8 = (undefined4 *)FUN_0059c790(&fStack_15c,iVar15,&fStack_180);
        *(undefined4 *)((int)afStack_d8 + (int)puVar3) = *puVar8;
        *(undefined4 *)((int)afStack_d8 + (int)puVar3 + 4) = puVar8[1];
        *(undefined4 *)((int)afStack_d8 + (int)puVar3 + 8) = puVar8[2];
        FUN_0059c910();
      }
      pfVar13 = pfVar13 + 1;
      iVar5 = iVar5 + 0x20;
      puStack_14c = (undefined1 *)((int)puStack_14c + 0xc);
      pfVar11 = pfVar11 + 0xb;
    } while (iVar5 < 0x80);
    pfStack_164 = (float *)(in_ECX + 0x1c4);
    iVar15 = 0;
    puStack_160 = auStack_48;
    piStack_184 = in_ECX + 0x19c;
    in_ECX[0x1d2] = 0;
    in_ECX[0x1d1] = 0;
    *(undefined1 *)((int)in_ECX + 0x74f) = 0;
    *(undefined1 *)((int)in_ECX + 0x74e) = 0;
    iVar5 = 0;
    do {
      if (1.0 <= *pfStack_164) {
        puVar8 = (undefined4 *)
                 FUN_0059c790(&fStack_180,in_ECX[5],*(int *)((int)fStack_124 + 0x10) + 0x10 + iVar15
                             );
        *(undefined4 *)((int)afStack_a8 + iVar5) = *puVar8;
        *(undefined4 *)((int)afStack_a8 + iVar5 + 4) = puVar8[1];
        *(undefined4 *)((int)afStack_a8 + iVar5 + 8) = puVar8[2];
      }
      else {
        iVar10 = in_ECX[0xe1];
        piStack_150 = *(int **)(iVar10 + 0xc0);
        if ((iVar15 == 0x40) || (iVar15 == 0x60)) {
          piStack_150 = (int *)(1.0 - (float)piStack_150);
        }
        if ((float)piStack_184[2] <= 0.35) {
          FUN_00543c90(*(undefined4 *)(iVar10 + 0xac),(int)afStack_d8 + iVar5,
                       (int)afStack_a8 + iVar5,*pfStack_164,piStack_150,puStack_160);
        }
        else {
          FUN_00543d60(*(undefined4 *)(iVar10 + 0xac),(int)afStack_d8 + iVar5,
                       (int)afStack_a8 + iVar5,*pfStack_164,piStack_150,piStack_184,puStack_160);
        }
        iVar10 = FUN_0055e630(*(undefined1 *)((int)piStack_184 + 0x13));
        in_ECX[(0x3f < iVar15) + 0x1d1] = iVar10;
        if (iVar10 == 2) {
          *(undefined1 *)((0x3f < iVar15) + 0x74e + (int)in_ECX) = 1;
        }
      }
      puStack_160 = puStack_160 + 1;
      pfStack_164 = pfStack_164 + 1;
      piStack_184 = piStack_184 + 0xb;
      iVar15 = iVar15 + 0x20;
      iVar5 = iVar5 + 0xc;
    } while (iVar15 < 0x80);
    pfStack_164 = (float *)(in_ECX + 0x1f0);
    piStack_150 = in_ECX + 500;
    iVar5 = 0;
    fStack_188 = 5.60519e-45;
    do {
      pfVar11 = (float *)FUN_00542ce0(&fStack_180,*(undefined4 *)((int)afStack_a8 + iVar5),
                                      *(undefined4 *)((int)afStack_a8 + iVar5 + 4),
                                      *(undefined4 *)((int)afStack_a8 + iVar5 + 8));
      pfVar13 = (float *)((int)afStack_78 + iVar5);
      *pfVar13 = *pfVar11;
      *(float *)((int)afStack_78 + iVar5 + 4) = pfVar11[1];
      *(float *)((int)afStack_78 + iVar5 + 8) = pfVar11[2];
      if (*pfStack_164 != 0.0) {
        pfVar11 = (float *)FUN_00542ce0(&fStack_170,*piStack_150,piStack_150[1],piStack_150[2]);
        *pfVar13 = *pfVar13 - *pfVar11;
        *(float *)((int)afStack_78 + iVar5 + 4) =
             *(float *)((int)afStack_78 + iVar5 + 4) - pfVar11[1];
        *(float *)((int)afStack_78 + iVar5 + 8) =
             *(float *)((int)afStack_78 + iVar5 + 8) - pfVar11[2];
      }
      pfStack_164 = pfStack_164 + 1;
      piStack_150 = piStack_150 + 3;
      iVar5 = iVar5 + 0xc;
      fStack_188 = (float)((int)fStack_188 + -1);
    } while (fStack_188 != 0.0);
    pfVar13 = (float *)(in_ECX + 0x1c4);
    if (((float)in_ECX[0x1c4] < 1.0) || ((float)in_ECX[0x1c5] < 1.0)) {
      if (1.0 <= *pfVar13) {
        fStack_148 = (float)in_ECX[0x1a7];
        fStack_144 = (float)in_ECX[0x1a8];
        fStack_140 = (float)in_ECX[0x1a9];
      }
      else {
        fStack_148 = (float)in_ECX[0x19c];
        fStack_144 = (float)in_ECX[0x19d];
        fStack_140 = (float)in_ECX[0x19e];
      }
      if (0.35 < fStack_140) {
        fStack_168 = -fStack_140;
        fStack_16c = -fStack_144;
        fStack_170 = -fStack_148;
        afStack_d8[0] = fStack_170;
        afStack_d8[1] = fStack_16c;
        afStack_d8[2] = fStack_168;
      }
      if (1.0 <= (float)in_ECX[0x1c5]) {
        fStack_148 = (float)in_ECX[0x19c];
        fStack_144 = (float)in_ECX[0x19d];
        fStack_140 = (float)in_ECX[0x19e];
      }
      else {
        fStack_148 = (float)in_ECX[0x1a7];
        fStack_144 = (float)in_ECX[0x1a8];
        fStack_140 = (float)in_ECX[0x1a9];
      }
      if (0.35 < fStack_140) {
        fStack_168 = -fStack_140;
        fStack_16c = -fStack_144;
        fStack_170 = -fStack_148;
        afStack_d8[3] = fStack_170;
        afStack_d8[4] = fStack_16c;
        afStack_d8[5] = fStack_168;
      }
    }
    if (((float)in_ECX[0x1c6] < 1.0) || ((float)in_ECX[0x1c7] < 1.0)) {
      if (1.0 <= (float)in_ECX[0x1c6]) {
        fStack_148 = (float)in_ECX[0x1bd];
        fStack_144 = (float)in_ECX[0x1be];
        fStack_140 = (float)in_ECX[0x1bf];
      }
      else {
        fStack_148 = (float)in_ECX[0x1b2];
        fStack_144 = (float)in_ECX[0x1b3];
        fStack_140 = (float)in_ECX[0x1b4];
      }
      if (0.35 < fStack_140) {
        fStack_168 = -fStack_140;
        fStack_16c = -fStack_144;
        fStack_170 = -fStack_148;
        fStack_c0 = fStack_170;
        fStack_bc = fStack_16c;
        fStack_b8 = fStack_168;
      }
      if (1.0 <= (float)in_ECX[0x1c7]) {
        fStack_148 = (float)in_ECX[0x1b2];
        fStack_144 = (float)in_ECX[0x1b3];
        fStack_140 = (float)in_ECX[0x1b4];
      }
      else {
        fStack_148 = (float)in_ECX[0x1bd];
        fStack_144 = (float)in_ECX[0x1be];
        fStack_140 = (float)in_ECX[0x1bf];
      }
      if (0.35 < fStack_140) {
        fStack_168 = -fStack_140;
        fStack_16c = -fStack_144;
        fStack_170 = -fStack_148;
        fStack_b4 = fStack_170;
        fStack_b0 = fStack_16c;
        fStack_ac = fStack_168;
      }
    }
    puVar8 = auStack_48;
    iVar5 = 0;
    fStack_188 = 5.60519e-45;
    do {
      if (*pfVar13 < 1.0) {
        FUN_00543e90(*(undefined4 *)(in_ECX[0xe1] + 0xb0),*puVar8,(int)afStack_d8 + iVar5,
                     (int)afStack_a8 + iVar5,(int)afStack_78 + iVar5);
      }
      iVar5 = iVar5 + 0xc;
      pfVar13 = pfVar13 + 1;
      puVar8 = puVar8 + 1;
      fStack_188 = (float)((int)fStack_188 + -1);
    } while (fStack_188 != 0.0);
    pfStack_164 = (float *)(in_ECX + 0x1f0);
    piStack_150 = in_ECX + 500;
    iVar5 = 0;
    fStack_188 = 5.60519e-45;
    do {
      pfVar11 = (float *)FUN_00542ce0(&fStack_180,*(undefined4 *)((int)afStack_a8 + iVar5),
                                      *(undefined4 *)((int)afStack_a8 + iVar5 + 4),
                                      *(undefined4 *)((int)afStack_a8 + iVar5 + 8));
      pfVar13 = (float *)((int)afStack_78 + iVar5);
      *pfVar13 = *pfVar11;
      *(float *)((int)afStack_78 + iVar5 + 4) = pfVar11[1];
      *(float *)((int)afStack_78 + iVar5 + 8) = pfVar11[2];
      if (*pfStack_164 != 0.0) {
        pfVar11 = (float *)FUN_00542ce0(&fStack_170,*piStack_150,piStack_150[1],piStack_150[2]);
        *pfVar13 = *pfVar13 - *pfVar11;
        *(float *)((int)afStack_78 + iVar5 + 4) =
             *(float *)((int)afStack_78 + iVar5 + 4) - pfVar11[1];
        *(float *)((int)afStack_78 + iVar5 + 8) =
             *(float *)((int)afStack_78 + iVar5 + 8) - pfVar11[2];
      }
      pfStack_164 = pfStack_164 + 1;
      piStack_150 = piStack_150 + 3;
      iVar5 = iVar5 + 0xc;
      fStack_188 = (float)((int)fStack_188 + -1);
    } while (fStack_188 != 0.0);
    iVar5 = in_ECX[5];
    fStack_118 = (float)in_ECX[0x11] * *(float *)(iVar5 + 0x10) +
                 (float)in_ECX[0x12] * *(float *)(iVar5 + 0x14) +
                 (float)in_ECX[0x13] * *(float *)(iVar5 + 0x18);
    fVar18 = (float10)FUN_006d05e0(in_ECX + 0x127,in_ECX + 0x12d,in_ECX + 0x12e,&fStack_118,0,0,
                                   *(undefined1 *)((int)in_ECX + 0x805),DAT_0096914c);
    fVar1 = fStack_124;
    fVar20 = fStack_138;
    iVar5 = in_ECX[0xe1];
    fStack_114 = (float)(fVar18 / (float10)(float)in_ECX[0x25]);
    piStack_150 = (int *)(*(float *)(iVar5 + 0x94) * (float)in_ECX[0x128] * DAT_00b7cb5c);
    if (((*(byte *)((int)in_ECX + 0x36) >> 3 == 0) || (*(byte *)((int)in_ECX + 0x36) >> 3 == 8)) ||
       ((*(byte *)(iVar5 + 0xd0) & 8) == 0)) {
      fStack_188 = *(float *)(iVar5 + 0x98) + *(float *)(iVar5 + 0x98);
      fStack_134 = 1.0 - *(float *)(iVar5 + 0x98);
      fStack_134 = fStack_134 + fStack_134;
      pfStack_164 = (float *)(*(float *)(iVar5 + 0xa8) + *(float *)(iVar5 + 0xa8));
      fStack_10c = _FUN_00858ca0 - (float)pfStack_164;
    }
    else {
      fStack_188 = 1.0;
      fStack_134 = 1.0;
      pfStack_164 = (float *)0x3f800000;
      fStack_10c = 1.0;
    }
    *(undefined1 *)((int)in_ECX + 0x806) = *(undefined1 *)((int)in_ECX + 0x805);
    *(undefined1 *)(in_ECX + 0x201) = 0;
    *(undefined1 *)((int)in_ECX + 0x805) = 0;
    uVar17 = 0;
    pfVar13 = (float *)(in_ECX + 0x19c);
    pfVar11 = (float *)(in_ECX + 0x1cc);
    do {
      if (1.0 <= pfVar11[-8]) {
        fVar2 = *pfVar11 - DAT_00b7cb5c;
        if (fVar2 <= 0.0) {
          fVar2 = 0.0;
        }
        *pfVar11 = fVar2;
        if (0.0 < fVar2) goto LAB_006ba754;
      }
      else {
        *pfVar11 = 4.0;
LAB_006ba754:
        cVar4 = (char)in_ECX[0x201] + '\x01';
        *(char *)(in_ECX + 0x201) = cVar4;
        if ((uVar17 == 2) || (uVar17 == 3)) {
          *(undefined1 *)((int)in_ECX + 0x805) = 1;
        }
        if (cVar4 == '\x01') {
          in_ECX[0x186] = (int)*pfVar13;
          in_ECX[0x187] = (int)pfVar13[1];
          in_ECX[0x188] = (int)pfVar13[2];
        }
        else {
          in_ECX[0x186] = (int)((float)in_ECX[0x186] + *pfVar13);
          in_ECX[0x187] = (int)(pfVar13[1] + (float)in_ECX[0x187]);
          in_ECX[0x188] = (int)(pfVar13[2] + (float)in_ECX[0x188]);
        }
      }
      uVar17 = uVar17 + 1;
      pfVar11 = pfVar11 + 1;
      pfVar13 = pfVar13 + 0xb;
    } while (uVar17 < 4);
    if (*(byte *)(in_ECX + 0x201) == 0) {
      fStack_170 = 0.0;
      in_ECX[0x186] = 0;
      fStack_16c = 0.0;
      fStack_168 = 1.0;
      in_ECX[0x187] = 0;
      in_ECX[0x188] = 0x3f800000;
    }
    else {
      pfVar13 = (float *)(in_ECX + 0x186);
      puStack_160 = (undefined4 *)(1.0 / (float)*(byte *)(in_ECX + 0x201));
      fStack_168 = (float)puStack_160 * (float)in_ECX[0x188];
      fStack_16c = (float)puStack_160 * (float)in_ECX[0x187];
      fStack_170 = (float)puStack_160 * *pfVar13;
      *pfVar13 = fStack_170;
      in_ECX[0x187] = (int)fStack_16c;
      in_ECX[0x188] = (int)fStack_168;
      iVar5 = in_ECX[5];
      if (*(float *)(iVar5 + 0x20) * *pfVar13 +
          *(float *)(iVar5 + 0x24) * (float)in_ECX[0x187] +
          *(float *)(iVar5 + 0x28) * (float)in_ECX[0x188] < -0.5) {
        *pfVar13 = *pfVar13 * -1.0;
        in_ECX[0x187] = (int)((float)in_ECX[0x187] * -1.0);
        in_ECX[0x188] = (int)((float)in_ECX[0x188] * -1.0);
      }
    }
    puStack_14c = (undefined1 *)(uint)((float)in_ECX[0x1c5] <= (float)in_ECX[0x1c4]);
    uStack_108 = 0;
    uStack_104 = *(undefined4 *)(*(int *)((int)fStack_124 + 0x10) + 4);
    fStack_100 = (*(float *)(*(int *)((int)fStack_124 + 0x10) + 8) -
                 (float)in_ECX[(int)puStack_14c + 0x1c4] * (float)in_ECX[0x1dc]) -
                 *(float *)((int)fStack_138 + 0x40) * 0.5;
    puVar8 = (undefined4 *)FUN_0059c790(&fStack_180,in_ECX[5],&uStack_108);
    uStack_108 = *puVar8;
    uStack_104 = puVar8[1];
    fStack_100 = (float)puVar8[2];
    iVar5 = 2;
    if ((float)in_ECX[0x1c7] <= (float)in_ECX[0x1c6]) {
      iVar5 = 3;
    }
    uStack_fc = 0;
    uStack_f8 = *(undefined4 *)(*(int *)((int)fVar1 + 0x10) + 100);
    fStack_f4 = (*(float *)(*(int *)((int)fVar1 + 0x10) + 0x48) -
                (float)in_ECX[iVar5 + 0x1c4] * (float)in_ECX[0x1de]) -
                *(float *)((int)fVar20 + 0x44) * 0.5;
    puVar8 = (undefined4 *)FUN_0059c790(&fStack_180,in_ECX[5],&uStack_fc);
    uStack_fc = *puVar8;
    iVar15 = in_ECX[0xe1];
    uStack_f8 = puVar8[1];
    fStack_f4 = (float)puVar8[2];
    puStack_160 = (undefined4 *)
                  (*(float *)(iVar15 + 0x28) * (float)in_ECX[0x1e5] * _DAT_00c1c818 * 0.25);
    if (((*(byte *)((int)in_ECX + 0x36) >> 3 == 0) || ((*(byte *)(in_ECX + 0x185) & 0x10) == 0)) ||
       ((*(byte *)(in_ECX + 0x185) & 8) != 0)) {
      if (((ABS((float)in_ECX[0x11]) < 0.01) && (ABS((float)in_ECX[0x12]) < 0.01)) &&
         ((float)in_ECX[0x125] == 0.0)) {
        fVar18 = (float10)FUN_00822130();
        fVar18 = fVar18 * (float10)(float)in_ECX[0x191];
        goto LAB_006bac1c;
      }
      if (((fStack_118 <= 0.01) || (((float)in_ECX[0x1cc] <= 0.0 && ((float)in_ECX[0x1cd] <= 0.0))))
         || (*(byte *)((int)in_ECX + 0x36) >> 3 != 0)) {
LAB_006bac02:
        fVar18 = (float10)1.0;
      }
      else {
        uStack_18 = 0x3c;
        uStack_15 = 1;
        fVar18 = (float10)FUN_0055eb50(auStack_38);
        fVar20 = (float)(fVar18 * (float10)*(float *)(in_ECX[399] + 0x20) *
                         (float10)(float)puStack_160 * (float10)4.0);
        iVar15 = FUN_0055e5c0(*(undefined1 *)(iVar5 * 0x2c + 0x683 + (int)in_ECX));
        if ((iVar15 == 3) ||
           (iVar15 = FUN_0055e5c0(*(undefined1 *)(iVar5 * 0x2c + 0x683 + (int)in_ECX)), iVar15 == 4)
           ) {
          fVar20 = fVar20 * *(float *)(in_ECX[399] + 0x24);
        }
        fStack_120 = fVar20 / (fStack_118 * fStack_118);
        if (1.0 < fStack_120) {
          fStack_120 = 1.0;
        }
        iVar15 = in_ECX[0xe1];
        fVar18 = (float10)FUN_00821e70();
        fVar18 = fVar18 / ((float10)*(float *)(iVar15 + 0xa0) * (float10)0.017453292);
        if ((((float)in_ECX[0x125] < 0.0) && ((float)in_ECX[0x192] < 0.0)) ||
           ((0.0 < (float)in_ECX[0x125] && (0.0 < (float)in_ECX[0x192])))) {
          fVar18 = fVar18 + fVar18;
        }
        if ((float10)1.0 < fVar18) goto LAB_006bac02;
      }
      if ((*(byte *)((int)in_ECX + 0x36) & 0xf8) != 0) {
        fVar18 = (float10)1.0;
      }
      fVar18 = fVar18 * (float10)(float)in_ECX[0x125];
LAB_006bac1c:
      in_ECX[0x191] = (int)(float)fVar18;
    }
    else if ((float)in_ECX[0x191] < 0.34906587) {
      fVar18 = (float10)DAT_00b7cb5c * (float10)0.02617994 + (float10)(float)in_ECX[0x191];
      goto LAB_006bac1c;
    }
    fStack_148 = (float)in_ECX[0x11];
    fStack_144 = (float)in_ECX[0x12];
    fStack_140 = (float)in_ECX[0x13];
    uVar12 = *(uint *)(iVar15 + 0xd0) >> 0x17;
    bStack_10d = (byte)uVar12 & 1;
    if ((uVar12 & 1) == 0) {
      if ((0.0 < (float)in_ECX[0x1cc]) || (0.0 < (float)in_ECX[0x1cd])) {
        fVar18 = (float10)fsin((float10)(float)in_ECX[0x191]);
        fStack_178 = 0.0;
        fVar19 = (float10)fcos((float10)(float)in_ECX[0x191]);
        fStack_180 = (float)-fVar18;
        fStack_17c = (float)fVar19;
        pfVar11 = (float *)FUN_0059c790(auStack_f0,in_ECX[5],&fStack_180);
        puVar3 = puStack_14c;
        pfVar13 = (float *)(in_ECX + (int)puStack_14c * 0xb + 0x19c);
        fVar20 = *pfVar11 * *pfVar13 +
                 pfVar11[2] * (float)in_ECX[(int)puStack_14c * 0xb + 0x19e] +
                 pfVar11[1] * (float)in_ECX[(int)puStack_14c * 0xb + 0x19d];
        fStack_15c = *pfVar11 - fVar20 * *pfVar13;
        fStack_158 = pfVar11[1] - fVar20 * (float)in_ECX[(int)puStack_14c * 0xb + 0x19d];
        fStack_154 = pfVar11[2] - fVar20 * (float)in_ECX[(int)puStack_14c * 0xb + 0x19e];
        FUN_0059c910();
        pfVar13 = (float *)FUN_0059c730(auStack_f0,&fStack_15c,pfVar13);
        fStack_170 = *pfVar13;
        fStack_16c = pfVar13[1];
        fStack_168 = pfVar13[2];
        FUN_0059c910();
        if (cStack_171 != '\0') {
          fStack_168 = 0.0;
        }
        DAT_00c1c27c = 0.0;
        *(undefined1 *)(in_ECX + (int)puVar3 * 0xb + 0x1a0) = 0x3c;
        fVar18 = (float10)FUN_0055eb50(in_ECX + (int)puVar3 * 0xb + 0x198);
        fStack_124 = 1.0;
        piStack_184 = (int *)(float)(fVar18 * (float10)(float)puStack_160);
        if (0.0 < (float)in_ECX[0x1ec]) {
          iVar15 = FUN_0055e5c0(*(undefined1 *)((int)in_ECX + (int)puVar3 * 0x2c + 0x683));
          if (iVar15 == 1) {
LAB_006badf5:
            fStack_124 = 0.9;
          }
          else if (iVar15 == 2) {
            fStack_124 = 0.7;
          }
          else if (iVar15 == 3) goto LAB_006badf5;
        }
        if ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0) {
          fVar18 = (float10)FUN_0055e600(*(undefined1 *)((int)in_ECX + (int)puVar3 * 0x2c + 0x683));
          piStack_184 = (int *)(float)(fVar18 * (float10)(float)piStack_184);
        }
        if ((char)in_ECX[0x197] == '\x01') {
          piStack_184 = (int *)((float)piStack_184 * 0.4);
        }
        DAT_00c1c26c = in_ECX[0x203];
        pfVar13 = (float *)FUN_00542ce0(auStack_f0,uStack_108,uStack_104,fStack_100);
        fStack_130 = *pfVar13;
        fStack_12c = pfVar13[1];
        fStack_128 = pfVar13[2];
        if (in_ECX[(int)puStack_14c + 0x1f0] != 0) {
          piVar7 = in_ECX + (int)puStack_14c * 3 + 500;
          pfVar13 = (float *)FUN_00542ce0(auStack_f0,*piVar7,piVar7[1],piVar7[2]);
          fStack_130 = fStack_130 - *pfVar13;
          fStack_12c = fStack_12c - pfVar13[1];
          fStack_128 = fStack_128 - pfVar13[2];
        }
        FUN_006d73b0(&fStack_15c,&fStack_170,&fStack_130,&uStack_108,2,DAT_00c1c27c,
                     fStack_188 * (float)piStack_150,(float)piStack_184 * (float)pfStack_164,
                     fStack_124,0,in_ECX + 0x1d6,&DAT_00c1c26c,0,(char)in_ECX[0x197]);
        if (((uStack_11c & 4) != 0) && ((DAT_00c1c26c == 1 || (DAT_00c1c26c == 2)))) {
          DAT_00c1c26c = 0;
        }
      }
      else {
        fVar20 = (float)in_ECX[0x1d6];
        in_ECX[0x1d6] = (int)(fVar20 * 0.95);
        in_ECX[0x1d4] = (int)(fVar20 * 0.95 + (float)in_ECX[0x1d4]);
      }
    }
    if ((0.0 < (float)in_ECX[0x1ce]) || (0.0 < (float)in_ECX[0x1cf])) {
      fStack_120 = (float)piStack_150;
      pfVar11 = (float *)in_ECX[5];
      fStack_124 = (float)puStack_160;
      fStack_170 = *pfVar11;
      fStack_16c = pfVar11[1];
      fStack_168 = pfVar11[2];
      pfVar13 = (float *)(in_ECX + iVar5 * 0xb + 0x19c);
      fVar20 = pfVar11[4] * *pfVar13 +
               pfVar11[6] * (float)in_ECX[iVar5 * 0xb + 0x19e] +
               pfVar11[5] * (float)in_ECX[iVar5 * 0xb + 0x19d];
      fStack_15c = pfVar11[4] - fVar20 * *pfVar13;
      fStack_158 = pfVar11[5] - fVar20 * (float)in_ECX[iVar5 * 0xb + 0x19d];
      fStack_154 = pfVar11[6] - fVar20 * (float)in_ECX[iVar5 * 0xb + 0x19e];
      FUN_0059c910();
      pfVar13 = (float *)FUN_0059c730(auStack_f0,&fStack_15c,pfVar13);
      fStack_170 = *pfVar13;
      fStack_16c = pfVar13[1];
      fStack_168 = pfVar13[2];
      FUN_0059c910();
      if (cStack_171 != '\0') {
        fStack_168 = 0.0;
      }
      if ((*(byte *)(in_ECX + 0x10a) & 0x20) == 0) {
        if ((short)in_ECX[0x1ea] == 0) {
          if ((1.0 <= (float)in_ECX[0x1eb]) || ((float)in_ECX[0x127] <= 0.75)) goto LAB_006bb2d9;
          pfVar13 = (float *)in_ECX[5];
          fStack_124 = (float)puStack_160 * (float)in_ECX[0x1eb];
          fStack_180 = (1.0 - (float)in_ECX[0x1eb]) * (float)in_ECX[0x125] * (float)in_ECX[0x24] *
                       -0.0007;
          fStack_138 = fStack_180 * pfVar13[2];
          fStack_17c = fStack_180 * pfVar13[1];
          fStack_180 = fStack_180 * *pfVar13;
        }
        else {
          pfVar13 = (float *)in_ECX[5];
          fStack_180 = (float)in_ECX[0x125] * (float)in_ECX[0x24] * -0.0007;
          fStack_120 = 0.0;
          fStack_124 = 0.0;
          fStack_138 = fStack_180 * pfVar13[2];
          fStack_17c = fStack_180 * pfVar13[1];
          fStack_180 = fStack_180 * *pfVar13;
        }
        fStack_178 = fStack_138 * DAT_00b7cb5c;
        fStack_17c = fStack_17c * DAT_00b7cb5c;
        fStack_180 = fStack_180 * DAT_00b7cb5c;
        FUN_00542a50(uStack_90,uStack_8c,uStack_88,fStack_180,fStack_17c,fStack_178);
      }
      else {
        fStack_120 = 20000.0;
        in_ECX[0x1eb] = 0x3f800000;
      }
LAB_006bb2d9:
      if ((0.0 < DAT_00c1c27c) && (0.0 < (float)piStack_150)) {
        piStack_150 = (int *)0x0;
      }
      DAT_00c1c27c = fStack_114;
      *(undefined1 *)(in_ECX + iVar5 * 0xb + 0x1a0) = 0x3c;
      fVar18 = (float10)FUN_0055eb50(in_ECX + iVar5 * 0xb + 0x198);
      fStack_114 = 1.0;
      piStack_184 = (int *)(float)(fVar18 * (float10)fStack_124);
      if (0.0 < (float)in_ECX[0x1ec]) {
        iVar15 = FUN_0055e5c0(*(undefined1 *)((int)in_ECX + iVar5 * 0x2c + 0x683));
        if (iVar15 == 1) {
LAB_006bb36e:
          fStack_114 = 0.9;
        }
        else if (iVar15 == 2) {
          fStack_114 = 0.7;
        }
        else if (iVar15 == 3) goto LAB_006bb36e;
      }
      if ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0) {
        fVar18 = (float10)FUN_0055e600(*(undefined1 *)((int)in_ECX + iVar5 * 0x2c + 0x683));
        piStack_184 = (int *)(float)(fVar18 * (float10)(float)piStack_184);
      }
      if (*(char *)((int)in_ECX + 0x65d) == '\x01') {
        piStack_184 = (int *)((float)piStack_184 * 0.4);
      }
      DAT_00c1c270 = in_ECX[0x204];
      pfVar13 = (float *)FUN_00542ce0(auStack_f0,uStack_fc,uStack_f8,fStack_f4);
      fStack_130 = *pfVar13;
      fStack_12c = pfVar13[1];
      fStack_128 = pfVar13[2];
      if (in_ECX[iVar5 + 0x1f0] != 0) {
        piVar7 = in_ECX + iVar5 * 3 + 500;
        pfVar13 = (float *)FUN_00542ce0(auStack_f0,*piVar7,piVar7[1],piVar7[2]);
        fStack_130 = fStack_130 - *pfVar13;
        fStack_12c = fStack_12c - pfVar13[1];
        fStack_128 = fStack_128 - pfVar13[2];
      }
      FUN_006d73b0(&fStack_15c,&fStack_170,&fStack_130,&uStack_fc,2,DAT_00c1c27c,
                   fStack_120 * fStack_134,(float)piStack_184 * fStack_10c,fStack_114,1,
                   in_ECX + 0x1d7,&DAT_00c1c270,1,*(undefined1 *)((int)in_ECX + 0x65d));
      if (((uStack_11c & 4) != 0) && ((DAT_00c1c270 == 1 || (DAT_00c1c270 == 2)))) {
        DAT_00c1c270 = 0;
      }
    }
    else {
      if ((*(byte *)(in_ECX + 0x10a) & 0x20) == 0) {
        if (fStack_114 != 0.0) {
          if (fStack_114 <= 0.0) {
            if (-1.0 < (float)in_ECX[0x1d7]) {
              fVar20 = (float)in_ECX[0x1d7] + 0.05;
              goto LAB_006bb015;
            }
          }
          else if ((float)in_ECX[0x1d7] < 1.0) {
            fVar20 = (float)in_ECX[0x1d7] - 0.1;
LAB_006bb015:
            in_ECX[0x1d7] = (int)fVar20;
          }
        }
      }
      else {
        in_ECX[0x1d7] = 0;
      }
      in_ECX[0x1d5] = (int)(DAT_00b7cb5c * (float)in_ECX[0x1d7] + (float)in_ECX[0x1d5]);
    }
    if (((short)in_ECX[0x1ea] == 0) || (in_ECX[0x204] != 1)) {
      if ((float)in_ECX[0x1eb] < 1.0) {
        in_ECX[0x1eb] = (int)(DAT_00b7cb5c * 0.005 + (float)in_ECX[0x1eb]);
      }
    }
    else {
      fVar20 = (float)in_ECX[0x1eb] - DAT_00b7cb5c * 0.002;
      in_ECX[0x1eb] = (int)fVar20;
      if (fVar20 < 0.0) {
        in_ECX[0x1eb] = 0;
      }
    }
    if (bStack_10d != 0) {
      if ((0.0 < (float)in_ECX[0x1cc]) || (0.0 < (float)in_ECX[0x1cd])) {
        fVar18 = (float10)fsin((float10)(float)in_ECX[0x191]);
        fStack_168 = 0.0;
        fVar19 = (float10)fcos((float10)(float)in_ECX[0x191]);
        fStack_170 = (float)-fVar18;
        fStack_16c = (float)fVar19;
        pfVar11 = (float *)FUN_0059c790(auStack_f0,in_ECX[5],&fStack_170);
        puVar3 = puStack_14c;
        pfVar13 = (float *)(in_ECX + (int)puStack_14c * 0xb + 0x19c);
        fVar20 = *pfVar11 * *pfVar13 +
                 pfVar11[2] * (float)in_ECX[(int)puStack_14c * 0xb + 0x19e] +
                 pfVar11[1] * (float)in_ECX[(int)puStack_14c * 0xb + 0x19d];
        fStack_15c = *pfVar11 - fVar20 * *pfVar13;
        fStack_158 = pfVar11[1] - fVar20 * (float)in_ECX[(int)puStack_14c * 0xb + 0x19d];
        fStack_154 = pfVar11[2] - fVar20 * (float)in_ECX[(int)puStack_14c * 0xb + 0x19e];
        FUN_0059c910();
        pfVar13 = (float *)FUN_0059c730(auStack_f0,&fStack_15c,pfVar13);
        fStack_180 = *pfVar13;
        fStack_17c = pfVar13[1];
        fStack_178 = pfVar13[2];
        FUN_0059c910();
        DAT_00c1c27c = 0.0;
        *(undefined1 *)(in_ECX + (int)puVar3 * 0xb + 0x1a0) = 0x3c;
        fVar18 = (float10)FUN_0055eb50(in_ECX + (int)puVar3 * 0xb + 0x198);
        piStack_184 = (int *)(float)(fVar18 * (float10)(float)puStack_160);
        puStack_14c = (undefined1 *)0x3f800000;
        if (0.0 < (float)in_ECX[0x1ec]) {
          iVar5 = FUN_0055e5c0(*(undefined1 *)((int)in_ECX + (int)puVar3 * 0x2c + 0x683));
          if (iVar5 == 1) {
LAB_006bb711:
            puStack_14c = (undefined1 *)0x3f666666;
          }
          else if (iVar5 == 2) {
            puStack_14c = (undefined1 *)0x3f333333;
          }
          else if (iVar5 == 3) goto LAB_006bb711;
        }
        if ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0) {
          fVar18 = (float10)FUN_0055e600(*(undefined1 *)((int)in_ECX + (int)puVar3 * 0x2c + 0x683));
          piStack_184 = (int *)(float)(fVar18 * (float10)(float)piStack_184);
        }
        if ((char)in_ECX[0x197] == '\x01') {
          piStack_184 = (int *)((float)piStack_184 * 0.4);
        }
        DAT_00c1c26c = in_ECX[0x203];
        pfVar13 = (float *)FUN_00542ce0(auStack_f0,uStack_108,uStack_104,fStack_100);
        fStack_130 = *pfVar13;
        fStack_12c = pfVar13[1];
        fStack_128 = pfVar13[2];
        if (in_ECX[(int)puVar3 + 0x1f0] != 0) {
          piVar7 = in_ECX + (int)puVar3 * 3 + 500;
          pfVar13 = (float *)FUN_00542ce0(auStack_f0,*piVar7,piVar7[1],piVar7[2]);
          fStack_130 = fStack_130 - *pfVar13;
          fStack_12c = fStack_12c - pfVar13[1];
          fStack_128 = fStack_128 - pfVar13[2];
        }
        FUN_006d73b0(&fStack_15c,&fStack_180,&fStack_130,&uStack_108,2,DAT_00c1c27c,
                     fStack_188 * (float)piStack_150,(float)piStack_184 * (float)pfStack_164,
                     puStack_14c,0,in_ECX + 0x1d6,&DAT_00c1c26c,0,(char)in_ECX[0x197]);
        if (((uStack_11c & 4) != 0) && ((DAT_00c1c26c == 1 || (DAT_00c1c26c == 2)))) {
          DAT_00c1c26c = 0;
        }
      }
      else {
        fVar20 = (float)in_ECX[0x1d6];
        in_ECX[0x1d6] = (int)(fVar20 * 0.95);
        in_ECX[0x1d4] = (int)(fVar20 * 0.95 * DAT_00b7cb5c + (float)in_ECX[0x1d4]);
      }
    }
    in_ECX[0x1f0] = 0;
    in_ECX[0x1f1] = 0;
    in_ECX[0x1f2] = 0;
    in_ECX[499] = 0;
    fStack_188 = 0.0;
    if ((in_ECX[0x118] != 0) &&
       (iVar5 = FUN_004d68b0(*(undefined4 *)(in_ECX[0x118] + 0x18),0xc3), iVar5 != 0)) {
      fStack_188 = *(float *)(iVar5 + 0x18) * 0.17453294;
    }
    if (cStack_171 != '\0') {
      piVar7 = in_ECX + 0x186;
      fStack_180 = 0.0;
      fStack_17c = 0.0;
      *piVar7 = 0;
      in_ECX[0x187] = 0;
      fStack_178 = 1.0;
      in_ECX[0x188] = 0x3f800000;
      FUN_0059c730(&fStack_180,in_ECX[5] + 0x10,piVar7);
      FUN_0059c910();
      piVar14 = (int *)FUN_0059c730(auStack_f0,&fStack_180,in_ECX[5] + 0x10);
      *piVar7 = *piVar14;
      in_ECX[0x187] = piVar14[1];
      in_ECX[0x188] = piVar14[2];
      FUN_0059c910();
    }
    if (((uStack_11c & 2) == 0) && ((*(byte *)(in_ECX + 0x185) & 8) == 0)) {
      if ((*(byte *)(in_ECX + 0x185) & 0x10) == 0) {
        fVar18 = (float10)FUN_00822130();
        fVar18 = fVar18 * (float10)(float)in_ECX[0x193];
      }
      else {
        fVar18 = (float10)FUN_00822130();
        fStack_138 = *(float *)(in_ECX[5] + 8);
        piStack_150 = (int *)(float)fVar18;
        fVar18 = (float10)FUN_00821e70();
        fVar18 = (float10)(float)piStack_150 * (float10)(float)in_ECX[0x193] -
                 ((float10)1.0 - (float10)(float)piStack_150) *
                 (fVar18 + (float10)fStack_188 + (float10)0.2617994);
      }
    }
    else {
      piVar7 = (int *)FUN_0059c730(auStack_f0,in_ECX[5] + 0x10,in_ECX + 0x186);
      in_ECX[0x189] = *piVar7;
      in_ECX[0x18a] = piVar7[1];
      in_ECX[0x18b] = piVar7[2];
      FUN_0059c910();
      if ((in_ECX[0x3f] == 0) &&
         (((char)in_ECX[0x201] != '\0' && ((*(byte *)(in_ECX + 0x10) & 4) != 0)))) {
        in_ECX[0x18c] = (int)fStack_148;
        in_ECX[0x18d] = (int)fStack_144;
        in_ECX[0x18e] = (int)fStack_140;
      }
      fStack_138 = *(float *)(in_ECX[399] + 0x1c);
      fVar18 = (float10)FUN_00822130();
      piStack_150 = (int *)(float)fVar18;
      fVar18 = (float10)FUN_00821e70();
      fVar18 = (float10)(float)piStack_150 * (float10)(float)in_ECX[0x193] +
               ((float10)1.0 - (float10)(float)piStack_150) * (fVar18 - (float10)fStack_188);
    }
    in_ECX[0x193] = (int)(float)fVar18;
    in_ECX[0x192] = in_ECX[0x193];
    piVar14 = &DAT_00c1c26c;
    piVar7 = in_ECX + 0x203;
    iVar5 = 2;
    do {
      *piVar7 = *piVar14;
      piVar14 = piVar14 + 1;
      piVar7 = piVar7 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    if (((float)in_ECX[0x127] < 0.0) && (in_ECX[0x204] == 1)) {
      in_ECX[0x204] = 0;
    }
    if ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0) {
      FUN_006e0950(1);
    }
    else if (in_ECX[0x145] != 0) {
      in_ECX[0x145] = in_ECX[0x145] + -1;
    }
  }
  else {
    FUN_005433b0();
    bVar16 = *(byte *)(in_ECX + 0x185) >> 4 & 1;
    *(byte *)((int)in_ECX + 0x42b) = *(byte *)((int)in_ECX + 0x42b) & 0xde;
    if ((bVar16 != 0) && ((float)in_ECX[0x191] < 0.34906587)) {
      in_ECX[0x191] = (int)(DAT_00b7cb5c * 0.017453292 + (float)in_ECX[0x191]);
    }
    if (bVar16 != 0) {
      fVar18 = (float10)FUN_00822130();
      iVar5 = in_ECX[5];
      if ((1.0 < *(float *)(iVar5 + 8)) || (-1.0 <= *(float *)(iVar5 + 8))) {
        if (*(float *)(iVar5 + 8) <= 1.0) {
          pfStack_164 = *(float **)(iVar5 + 8);
        }
        else {
          pfStack_164 = (float *)0x3f800000;
        }
      }
      else {
        pfStack_164 = (float *)0xbf800000;
      }
      fVar19 = (float10)FUN_00821e70();
      fVar18 = (float10)(float)fVar18 * (float10)(float)in_ECX[0x193] -
               ((float10)1.0 - (float10)(float)fVar18) * (fVar19 + (float10)0.2617994);
      in_ECX[0x193] = (int)(float)fVar18;
      in_ECX[0x192] = (int)(float)fVar18;
    }
  }
  if ((250.0 <= (float)in_ECX[0x130]) || ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0x28)) {
    in_ECX[0x1ef] = 0;
    if (in_ECX[0x15f] != 0) {
      FUN_004aa3f0();
      in_ECX[0x15f] = 0;
    }
  }
  else {
    if (in_ECX[0x165] != 10) {
      if (in_ECX[6] == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(in_ECX[6] + 4) + 0x10;
      }
      if ((in_ECX[0x15f] == 0) && (iVar5 != 0)) {
        iVar15 = *(int *)((&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)] + 0x5c);
        fStack_180 = *(float *)(iVar15 + 0x54);
        fStack_17c = *(float *)(iVar15 + 0x58);
        fStack_178 = *(float *)(iVar15 + 0x5c);
        iVar5 = FUN_004a9be0("fire_bike",&fStack_180,iVar5,0);
        in_ECX[0x15f] = iVar5;
        if (iVar5 != 0) {
          FUN_004aa2f0();
          FUN_004b10c0();
          puVar8 = &uStack_108;
          uVar6 = 0;
          uStack_4 = 0;
          FUN_004aba50(puVar8,0);
          FUN_004ab420(puVar8,uVar6);
          uStack_4 = 0xffffffff;
          FUN_004b1170();
        }
      }
    }
    fStack_138 = (float)FUN_00821b40();
    fVar20 = (float)(int)fStack_138;
    if ((int)fStack_138 < 0) {
      fVar20 = fVar20 + 4.2949673e+09;
    }
    fVar1 = (float)in_ECX[0x1ef];
    in_ECX[0x1ef] = (int)(fVar20 + fVar1);
    if (5000.0 < fVar20 + fVar1) {
      (**(code **)(*in_ECX + 0xa4))(in_ECX[0x200],0);
    }
  }
  FUN_006d1340();
  pfVar13 = (float *)(in_ECX + 0x11);
  puStack_14c = (undefined1 *)((int)in_ECX + 0x683);
  piStack_184 = (int *)0x0;
  puStack_160 = (undefined4 *)0x0;
  iVar5 = 0;
  pfVar11 = (float *)(in_ECX + 0x1c4);
  fStack_138 = (float)in_ECX[0x13] * (float)in_ECX[0x13] +
               (float)in_ECX[0x12] * (float)in_ECX[0x12] + *pfVar13 * *pfVar13;
  do {
    fVar20 = pfVar11[4] - *pfVar11;
    if ((0.3 < fVar20) &&
       (((((iVar5 == 0 || (iVar5 == 2)) && (0.040000003 < fStack_138)) &&
         ((*(byte *)((int)in_ECX + 0x36) >> 3 == 0 || (*(byte *)((int)in_ECX + 0x36) >> 3 == 3))))
        && ((float)piStack_184 < fVar20)))) {
      piStack_184 = (int *)fVar20;
    }
    if ((*pfVar11 < 1.0) && ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0)) {
      fStack_134 = (float)FUN_0055e810(*puStack_14c);
      if ((float)puStack_160 <= (float)(int)fStack_134 * 0.1) {
        puStack_160 = (undefined4 *)((float)(int)fStack_134 * 0.1);
      }
    }
    pfVar11[4] = *pfVar11;
    *pfVar11 = 1.0;
    iVar5 = iVar5 + 1;
    puStack_14c = puStack_14c + 0x2c;
    pfVar11 = pfVar11 + 1;
  } while (iVar5 < 4);
  if (800 < (DAT_00b7cb84 & 0x7ff)) {
    if (0.29 <= (float)puStack_160) {
      piStack_184 = (int *)0x0;
    }
    puStack_160 = (undefined4 *)0x0;
  }
  if ((((0.0 < (float)piStack_184) || (0.0 < (float)puStack_160)) &&
      ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0)) &&
     (0.010000001 <
      (float)in_ECX[0x13] * (float)in_ECX[0x13] +
      (float)in_ECX[0x12] * (float)in_ECX[0x12] + *pfVar13 * *pfVar13)) {
    if ((float)piStack_184 <= 0.0) {
      bVar16 = FUN_00821b40();
      fStack_138 = (float)(uint)bVar16;
      fStack_134 = (float)CONCAT31(fStack_134._1_3_,bVar16);
      uVar6 = FUN_00821b40();
      uVar21 = 0;
      fVar20 = fStack_134;
      FUN_0053fb70(0,uVar6,fStack_134,0);
      thunk_FUN_0053f925(uVar6,fVar20,uVar21);
    }
    else {
      bVar16 = FUN_00821b40();
      fStack_138 = (float)(uint)bVar16;
      fStack_134 = (float)CONCAT31(fStack_134._1_3_,bVar16);
      uVar6 = FUN_00821b40();
      uVar21 = 0;
      fVar20 = fStack_134;
      FUN_0053fb70(0,uVar6,fStack_134,0);
      thunk_FUN_0053f925(uVar6,fVar20,uVar21);
    }
  }
  *(byte *)((int)in_ECX + 0x42b) = *(byte *)((int)in_ECX + 0x42b) & 0xde;
  if ((*(byte *)((int)in_ECX + 0x429) & 0x20) == 0) {
    FUN_0042ce40();
  }
  if (((in_ECX[0x10] & 4U) == 0) || ((in_ECX[0x10] & 8U) == 0)) {
    if ((((cStack_139 == '\0') &&
         (((float)in_ECX[0x127] == 0.0 || ((*(byte *)((int)in_ECX + 0x36) & 0xf8) == 0x28)))) &&
        (ABS(*pfVar13) < 0.005)) &&
       (((ABS((float)in_ECX[0x12]) < 0.005 && (ABS((float)in_ECX[0x13]) < 0.005)) &&
        (((float)in_ECX[0x36] <= 0.0 ||
         (iVar5 = in_ECX[0x37], iVar15 = FUN_0056e210(0xffffffff), iVar5 != iVar15)))))) {
      in_ECX[0x16] = 0;
      pfVar11 = pfVar13;
      goto LAB_006bc166;
    }
  }
  else {
    *pfVar13 = 0.0;
    in_ECX[0x12] = 0;
    in_ECX[0x13] = 0;
    in_ECX[0x14] = 0;
    in_ECX[0x15] = 0;
    in_ECX[0x16] = 0;
    in_ECX[0x17] = 0;
    in_ECX[0x18] = 0;
    in_ECX[0x19] = 0;
    pfVar11 = (float *)(in_ECX + 0x1a);
LAB_006bc166:
    fStack_180 = 0.0;
    *pfVar11 = 0.0;
    fStack_17c = 0.0;
    fStack_178 = 0.0;
    pfVar11[1] = 0.0;
    pfVar11[2] = 0.0;
  }
  if (((uStack_11c & 2) == 0) && ((*(byte *)(in_ECX + 0x185) & 0x18) == 0)) {
    ExceptionList = pvStack_c;
    return;
  }
  pfVar11 = (float *)in_ECX[5];
  puStack_160 = (undefined4 *)
                (*pfVar11 * (float)in_ECX[0x186] +
                (float)in_ECX[0x187] * pfVar11[1] + (float)in_ECX[0x188] * pfVar11[2]);
  if ((float)puStack_160 <= 1.0) {
    if ((float)puStack_160 < -1.0) {
      puStack_160 = (undefined4 *)0xbf800000;
    }
  }
  else {
    puStack_160 = (undefined4 *)0x3f800000;
  }
  FUN_0059c790(&fStack_148,pfVar11,in_ECX + 0x29);
  pfVar11 = (float *)in_ECX[5];
  fStack_180 = fStack_148 + *pfVar11;
  fStack_17c = fStack_144 + pfVar11[1];
  fStack_178 = fStack_140 + pfVar11[2];
  if ((uStack_11c & 2) == 0) {
    fVar20 = (float)puStack_160 * (float)in_ECX[0x24] * -0.1;
    fStack_158 = fVar20 * pfVar11[9];
    fStack_154 = fVar20 * pfVar11[10];
    fStack_170 = fVar20 * pfVar11[8] * DAT_00b7cb5c;
    fStack_16c = fStack_158 * DAT_00b7cb5c;
    fStack_168 = fStack_154 * DAT_00b7cb5c;
    FUN_00542a50(fStack_170,fStack_16c,fStack_168,fStack_180,fStack_17c,fStack_178);
  }
  else {
    fVar20 = (float)puStack_160 * (float)in_ECX[0x24] * -0.07;
    fStack_158 = fVar20 * pfVar11[9];
    fStack_154 = fVar20 * pfVar11[10];
    fStack_170 = fVar20 * pfVar11[8] * DAT_00b7cb5c;
    fStack_16c = fStack_158 * DAT_00b7cb5c;
    fStack_168 = fStack_154 * DAT_00b7cb5c;
    FUN_00542a50(fStack_170,fStack_16c,fStack_168,fStack_180,fStack_17c,fStack_178);
    *(byte *)(in_ECX + 0x185) = *(byte *)(in_ECX + 0x185) & 0xef;
  }
  if ((*(byte *)((int)in_ECX + 0x36) & 0xf8) != 0) {
    ExceptionList = pvStack_c;
    return;
  }
  if (((((float)in_ECX[0x1cc] < 0.0 == ((float)in_ECX[0x1cc] == 0.0)) ||
       ((float)in_ECX[0x1cd] < 0.0 == ((float)in_ECX[0x1cd] == 0.0))) ||
      (*(float *)(in_ECX[5] + 0x18) <= 0.0)) ||
     (((float)in_ECX[0x1ce] <= 0.0 && ((float)in_ECX[0x1cf] <= 0.0)))) {
    if ((float)in_ECX[0x1ce] < 0.0 == ((float)in_ECX[0x1ce] == 0.0)) {
      ExceptionList = pvStack_c;
      return;
    }
    if ((float)in_ECX[0x1cf] < 0.0 == ((float)in_ECX[0x1cf] == 0.0)) {
      ExceptionList = pvStack_c;
      return;
    }
    if (0.0 <= *(float *)(in_ECX[5] + 0x18)) {
      ExceptionList = pvStack_c;
      return;
    }
    if (((float)in_ECX[0x1cc] <= 0.0) && ((float)in_ECX[0x1cd] <= 0.0)) {
      ExceptionList = pvStack_c;
      return;
    }
    fVar20 = *(float *)(in_ECX[399] + 0x30) - *(float *)(in_ECX[5] + 0x18);
    if (fVar20 <= 0.15) {
      if ((-0.15 <= fVar20) || (fVar20 = -0.3 - fVar20, fVar20 <= 0.0)) goto LAB_006bc755;
    }
    else {
      fVar20 = 0.3 - fVar20;
      if (0.0 <= fVar20) goto LAB_006bc755;
    }
    fVar20 = 0.0;
LAB_006bc755:
    fVar1 = SQRT((float)in_ECX[0x13] * (float)in_ECX[0x13] +
                 (float)in_ECX[0x12] * (float)in_ECX[0x12] + *pfVar13 * *pfVar13);
    if (0.1 < fVar1) {
      fVar1 = 0.1;
    }
    fVar2 = *(float *)(in_ECX[399] + 0x3c);
    fVar18 = (float10)FUN_00559af0(0xc);
    iVar5 = in_ECX[5];
    fStack_180 = fStack_148 + *(float *)(iVar5 + 0x10);
    fStack_17c = fStack_144 + *(float *)(iVar5 + 0x14);
    fStack_178 = fStack_140 + *(float *)(iVar5 + 0x18);
    fVar18 = fVar18 * (float10)(fVar20 * fVar2 * fVar1) * (float10)(float)in_ECX[0x24] *
             (float10)DAT_00b7cb5c * (float10)0.5;
    fStack_170 = (float)(fVar18 * (float10)*(float *)(iVar5 + 0x20));
    fStack_16c = (float)(fVar18 * (float10)*(float *)(iVar5 + 0x24));
    fStack_168 = (float)(fVar18 * (float10)*(float *)(iVar5 + 0x28));
    FUN_00542a50(fStack_170,fStack_16c,fStack_168,fStack_180,fStack_17c,fStack_178);
    pfVar11 = (float *)in_ECX[5];
    fStack_180 = 0.0;
    fStack_17c = 0.0;
    fStack_178 = 1.0;
    fStack_138 = (*pfVar11 * *pfVar13 +
                 (float)in_ECX[0x12] * pfVar11[1] + (float)in_ECX[0x13] * pfVar11[2]) *
                 (float)in_ECX[0x24] * DAT_00b7cb5c * _DAT_008d3280;
    FUN_0059c730(&fStack_e4,&fStack_180,pfVar11);
    FUN_0059c910();
    fStack_180 = -fStack_e4;
    pfVar13 = (float *)in_ECX[5];
    fStack_17c = -fStack_e0;
    fStack_178 = -fStack_dc;
    fStack_168 = -fStack_138;
    fStack_170 = fStack_168 * *pfVar13;
    fStack_16c = fStack_168 * pfVar13[1];
    fStack_168 = fStack_168 * pfVar13[2];
    FUN_00542a50(fStack_170,fStack_16c,fStack_168,fStack_180,fStack_17c,fStack_178);
    ExceptionList = pvStack_c;
    return;
  }
  fVar20 = *(float *)(in_ECX[399] + 0x2c) - *(float *)(in_ECX[5] + 0x18);
  if (fVar20 <= 0.15) {
    if ((-0.08 <= fVar20) || (fVar20 = -0.14 - fVar20, fVar20 <= 0.0)) goto LAB_006bc420;
  }
  else {
    fVar20 = 0.3 - fVar20;
    if (0.0 <= fVar20) goto LAB_006bc420;
  }
  fVar20 = 0.0;
LAB_006bc420:
  if (SQRT((float)in_ECX[0x13] * (float)in_ECX[0x13] +
           (float)in_ECX[0x12] * (float)in_ECX[0x12] + *pfVar13 * *pfVar13) <= 0.1) {
    fVar1 = SQRT((float)in_ECX[0x13] * (float)in_ECX[0x13] +
                 (float)in_ECX[0x12] * (float)in_ECX[0x12] + *pfVar13 * *pfVar13);
  }
  else {
    fVar1 = 0.1;
  }
  fVar2 = *(float *)(in_ECX[399] + 0x38);
  fVar18 = (float10)FUN_00559af0(0xc);
  iVar5 = in_ECX[5];
  fStack_180 = fStack_148 + *(float *)(iVar5 + 0x10);
  fStack_17c = fStack_144 + *(float *)(iVar5 + 0x14);
  fStack_178 = fStack_140 + *(float *)(iVar5 + 0x18);
  fVar18 = fVar18 * (float10)(fVar20 * fVar2 * fVar1) * (float10)(float)in_ECX[0x24] *
           (float10)DAT_00b7cb5c * (float10)0.5;
  fStack_170 = (float)(fVar18 * (float10)*(float *)(iVar5 + 0x20));
  fStack_16c = (float)(fVar18 * (float10)*(float *)(iVar5 + 0x24));
  fStack_168 = (float)(fVar18 * (float10)*(float *)(iVar5 + 0x28));
  FUN_00542a50(fStack_170,fStack_16c,fStack_168,fStack_180,fStack_17c,fStack_178);
  pfVar11 = (float *)in_ECX[5];
  fStack_180 = fStack_148 + pfVar11[4];
  fStack_17c = fStack_144 + pfVar11[5];
  fStack_178 = fStack_140 + pfVar11[6];
  fStack_168 = *(float *)(in_ECX[399] + 0x34) * (float)in_ECX[0x191] * (float)in_ECX[0x24] *
               DAT_00b7cb5c * 0.5;
  fStack_170 = fStack_168 * *pfVar11;
  fStack_16c = fStack_168 * pfVar11[1];
  fStack_168 = fStack_168 * pfVar11[2];
  FUN_00542a50(fStack_170,fStack_16c,fStack_168,fStack_180,fStack_17c,fStack_178);
  pfVar11 = (float *)in_ECX[5];
  fVar20 = SQRT((float)in_ECX[0x13] * (float)in_ECX[0x13] +
                (float)in_ECX[0x12] * (float)in_ECX[0x12] + *pfVar13 * *pfVar13) *
           (float)in_ECX[0x23] * *(float *)(in_ECX[399] + 0x34) * (float)in_ECX[0x191] *
           DAT_00b7cb5c * _DAT_008d3288;
  fStack_16c = fVar20 * pfVar11[1];
  fStack_168 = fVar20 * pfVar11[2];
  fStack_178 = SQRT((float)in_ECX[0x13] * (float)in_ECX[0x13] +
                    (float)in_ECX[0x12] * (float)in_ECX[0x12] + *pfVar13 * *pfVar13);
  fStack_180 = fVar20 * *pfVar11 * fStack_178;
  fStack_17c = fStack_16c * fStack_178;
  fStack_178 = fStack_168 * fStack_178;
  FUN_005429f0(fStack_180,fStack_17c,fStack_178);
  in_ECX[0x192] = (int)(DAT_00b7cb5c * (float)in_ECX[0x191] * _DAT_008d3284 + (float)in_ECX[0x192]);
  ExceptionList = pvStack_c;
  return;
}

