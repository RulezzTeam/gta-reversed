/*
 * Decompiled function
 * Entry address: 0x5f3dd0
 * Signature: undefined FUN_005f3dd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00403aa0 @ 0x5f1fa0 | (global)
 * CALLEE: FUN_005f1670 @ 0x5f1670 | (global)
 * CALLEE: FUN_005f1750 @ 0x5f1750 | (global)
 * CALLEE: FUN_005f1450 @ 0x5f1450 | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * CALLEE: FUN_005f3c20 @ 0x5f3c20 | (global)
 * CALLEE: FUN_0040ff20 @ 0x40ff20 | (global)
 * CALLEE: FUN_0056ba00 @ 0x56ba00 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: float[4] | float[4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Type propagation algorithm not settling */

char FUN_005f3dd0(float param_1,float *param_2,float param_3,float *param_4,int *param_5,int param_6
                 )

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  float *pfVar15;
  float fVar16;
  int iVar17;
  uint uVar18;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  char cStack_1dd;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  char cStack_1b5;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float fStack_190;
  float *pfStack_18c;
  float fStack_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  int iStack_178;
  float *pfStack_174;
  float *pfStack_170;
  float afStack_16c [4];
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_108;
  float fStack_104;
  float fStack_fc;
  float fStack_f8;
  float fStack_f0;
  float fStack_ec;
  float fStack_e4;
  float fStack_e0;
  float afStack_d8 [4];
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float afStack_a8 [4];
  float fStack_98;
  float fStack_94;
  float afStack_90 [9];
  float afStack_6c [4];
  float fStack_5c;
  float fStack_58;
  float afStack_54 [9];
  undefined1 auStack_30 [48];
  
  *param_5 = 0;
  pfStack_18c = (float *)DAT_008d22b0;
  DAT_008d22b0 = 0x3e333333;
  if (*(int *)((int)param_1 + 0x14) == 0) {
    iVar8 = (int)param_1 + 4;
  }
  else {
    iVar8 = *(int *)((int)param_1 + 0x14) + 0x30;
  }
  thunk_FUN_00403aa0(*(undefined4 *)(iVar8 + 8),param_3,afStack_d8);
  if (*(int *)((int)param_1 + 0x14) == 0) {
    iVar8 = (int)param_1 + 4;
  }
  else {
    iVar8 = *(int *)((int)param_1 + 0x14) + 0x30;
  }
  uVar2 = *(undefined4 *)(iVar8 + 8);
  fStack_1b4 = (float)uVar2;
  thunk_FUN_00403aa0(uVar2,param_3,auStack_30);
  FUN_005f1670(uVar2,auStack_30,&fStack_15c,afStack_16c);
  DAT_008d22b0 = pfStack_18c;
  iVar8 = 0;
  pfVar10 = &fStack_158;
  do {
    if ((0.0 < *param_2 * pfVar10[-1] + *pfVar10 * param_2[1] + pfVar10[1] * param_2[2] +
               afStack_16c[iVar8]) &&
       (0.0 < *param_4 * pfVar10[-1] + param_4[1] * *pfVar10 + param_4[2] * pfVar10[1] +
              afStack_16c[iVar8])) {
      return '\0';
    }
    iVar8 = iVar8 + 1;
    pfVar10 = pfVar10 + 3;
  } while (iVar8 < 4);
  if (*(int *)((int)param_1 + 0x14) == 0) {
    iVar8 = (int)param_1 + 4;
  }
  else {
    iVar8 = *(int *)((int)param_1 + 0x14) + 0x30;
  }
  fStack_1b4 = *(float *)(iVar8 + 8);
  thunk_FUN_00403aa0(fStack_1b4,param_3,&fStack_108);
  fStack_1e8 = fStack_1b4;
  fStack_1f0 = (fStack_108 + fStack_fc + fStack_f0 + fStack_e4) * 0.25;
  fStack_1ec = (fStack_104 + fStack_f8 + fStack_ec + fStack_e0) * 0.25;
  FUN_005f1750(&fStack_108,&fStack_1f0,auStack_30,&fStack_12c);
  fStack_1b4 = (float)FUN_005f1450(param_2,auStack_30,&fStack_12c);
  iVar8 = FUN_005f1450(param_4,auStack_30,&fStack_12c);
  if (fStack_1b4 == (float)iVar8) {
    return '\0';
  }
  if (*(int *)((int)param_1 + 0x14) == 0) {
    iVar8 = (int)param_1 + 4;
  }
  else {
    iVar8 = *(int *)((int)param_1 + 0x14) + 0x30;
  }
  thunk_FUN_00403aa0(*(undefined4 *)(iVar8 + 8),param_3,afStack_d8);
  if (*(int *)((int)param_1 + 0x14) == 0) {
    iVar8 = (int)param_1 + 4;
  }
  else {
    iVar8 = *(int *)((int)param_1 + 0x14) + 0x30;
  }
  uVar2 = *(undefined4 *)(iVar8 + 8);
  fStack_1b4 = (float)uVar2;
  thunk_FUN_00403aa0(uVar2,param_3,auStack_30);
  FUN_005f1670(uVar2,auStack_30,&fStack_15c,afStack_16c);
  fStack_1b0 = *param_2;
  fStack_1ac = param_2[1];
  fStack_1a8 = param_2[2];
  fStack_198 = *param_4;
  fStack_1dc = fStack_198 - fStack_1b0;
  fStack_194 = param_4[1];
  fStack_190 = param_4[2];
  fStack_1d8 = fStack_194 - fStack_1ac;
  bVar6 = false;
  fStack_1d4 = fStack_190 - fStack_1a8;
  FUN_0059c910();
  fVar5 = fStack_1a8;
  fVar4 = fStack_1ac;
  fVar16 = fStack_1b0;
  fStack_1c4 = fStack_1b0;
  fStack_1c0 = fStack_1ac;
  fStack_1bc = fStack_1a8;
  iVar8 = 0;
  pfVar10 = &fStack_158;
  do {
    pfStack_18c = (float *)(fStack_1a8 * pfVar10[1] +
                            fStack_1b0 * pfVar10[-1] + fStack_1ac * *pfVar10 + afStack_16c[iVar8]);
    if ((float)pfStack_18c <= 0.2) {
      if (-0.2 <= (float)pfStack_18c) {
        iVar13 = 0;
      }
      else {
        iVar13 = -1;
      }
    }
    else {
      iVar13 = 1;
    }
    fStack_17c = fStack_190 * pfVar10[1] + fStack_198 * pfVar10[-1] + fStack_194 * *pfVar10 +
                 afStack_16c[iVar8];
    if (fStack_17c <= 0.2) {
      if (-0.2 <= fStack_17c) {
        iVar17 = 0;
      }
      else {
        iVar17 = -1;
      }
    }
    else {
      iVar17 = 1;
    }
    if (iVar13 == -1) {
      if (iVar17 == 1) {
        fVar3 = -((fVar5 * pfVar10[1] + fVar16 * pfVar10[-1] + fVar4 * *pfVar10 + afStack_16c[iVar8]
                  ) / (fStack_1d4 * pfVar10[1] + fStack_1dc * pfVar10[-1] + fStack_1d8 * *pfVar10));
        fStack_118 = fStack_1d8 * fVar3;
        fStack_114 = fStack_1d4 * fVar3;
        fStack_1f0 = fStack_1dc * fVar3 + fVar16;
        fStack_1ec = fStack_1d8 * fVar3 + fVar4;
        fStack_1e8 = fStack_1d4 * fVar3 + fVar5;
        fStack_198 = fStack_1f0;
        fStack_194 = fStack_1ec;
        fStack_190 = fStack_1e8;
      }
    }
    else if (iVar17 == -1) {
      if (iVar13 == 1) {
        fVar3 = -((fVar5 * pfVar10[1] + fVar16 * pfVar10[-1] + fVar4 * *pfVar10 + afStack_16c[iVar8]
                  ) / (fStack_1d4 * pfVar10[1] + fStack_1dc * pfVar10[-1] + fStack_1d8 * *pfVar10));
        fStack_128 = fStack_1d8 * fVar3;
        fStack_124 = fStack_1d4 * fVar3;
        fStack_1b0 = fStack_1dc * fVar3 + fVar16;
        fStack_1ac = fStack_1d8 * fVar3 + fVar4;
        fStack_1a8 = fStack_1d4 * fVar3 + fVar5;
        fStack_188 = fStack_1b0;
        fStack_184 = fStack_1ac;
        fStack_180 = fStack_1a8;
      }
    }
    else {
      bVar6 = true;
      if (iVar13 == 0) {
        fVar3 = 0.2 - (float)pfStack_18c;
        fStack_1a0 = fVar3 * *pfVar10;
        fStack_19c = fVar3 * pfVar10[1];
        fStack_1b0 = fVar3 * pfVar10[-1] + fStack_1b0;
        fStack_1ac = fStack_1a0 + fStack_1ac;
        fStack_1a8 = fStack_19c + fStack_1a8;
      }
      if (iVar17 == 0) {
        fVar3 = 0.2 - fStack_17c;
        fStack_1cc = fVar3 * *pfVar10;
        fStack_1c8 = fVar3 * pfVar10[1];
        fStack_198 = fVar3 * pfVar10[-1] + fStack_198;
        fStack_194 = fStack_1cc + fStack_194;
        fStack_190 = fStack_1c8 + fStack_190;
      }
    }
    iVar8 = iVar8 + 1;
    pfVar10 = pfVar10 + 3;
  } while (iVar8 < 4);
  if (!bVar6) {
    FUN_005f3c20(param_1,param_3,&fStack_11c);
    fStack_1f0 = *param_4 - *param_2;
    fStack_1e8 = 0.0;
    fStack_1ec = param_4[1] - param_2[1];
    if (SQRT(fStack_1ec * fStack_1ec + fStack_1f0 * fStack_1f0) == 0.0) {
      return '\0';
    }
    FUN_0059c910();
    fStack_12c = *param_2;
    fStack_128 = param_2[1];
    fStack_124 = param_2[2];
    cVar7 = FUN_0040ff20(&fStack_12c,&fStack_1f0,&fStack_1b0,&fStack_198);
    if (cVar7 == '\0') {
      return '\0';
    }
  }
  fStack_1f0 = fStack_198 - fStack_1b0;
  fStack_1bc = fStack_1a8;
  fStack_1c4 = fStack_1b0;
  fStack_1ec = fStack_194 - fStack_1ac;
  fStack_1c0 = fStack_1ac;
  iVar8 = -1;
  iVar13 = -1;
  fStack_1e8 = fStack_190 - fStack_1a8;
  fStack_1dc = fStack_1f0;
  fStack_1d8 = fStack_1ec;
  fStack_1d4 = fStack_1e8;
  FUN_0059c910();
  fVar16 = fStack_1b0 * fStack_15c + fStack_1a8 * fStack_154 + fStack_1ac * fStack_158 +
           afStack_16c[0];
  fVar4 = fStack_198 * fStack_15c + fStack_190 * fStack_154 + fStack_194 * fStack_158 +
          afStack_16c[0];
  if ((fVar16 != 0.0) || (fVar4 != 0.0)) {
    if ((fVar16 < 0.0) || (0.0 <= fVar4)) {
      if ((!NAN(fVar16) && fVar16 < 0.0 != (fVar16 == 0.0)) && (0.0 <= fVar4)) {
        iVar13 = 0;
        fVar16 = -((fStack_1c4 * fStack_15c + fStack_1c0 * fStack_158 + fStack_1bc * fStack_154 +
                   afStack_16c[0]) /
                  (fStack_1dc * fStack_15c + fStack_1d8 * fStack_158 + fStack_1d4 * fStack_154));
        fStack_1ec = fStack_1d8 * fVar16;
        fStack_1e8 = fStack_1d4 * fVar16;
        fStack_1a4 = fStack_1dc * fVar16 + fStack_1c4;
        fStack_1a0 = fStack_1ec + fStack_1c0;
        fStack_19c = fStack_1e8 + fStack_1bc;
        fStack_198 = fStack_1a4;
        fStack_194 = fStack_1a0;
        fStack_190 = fStack_19c;
      }
    }
    else {
      iVar8 = 0;
      fVar16 = -((fStack_1c4 * fStack_15c + fStack_1c0 * fStack_158 + fStack_1bc * fStack_154 +
                 afStack_16c[0]) /
                (fStack_1dc * fStack_15c + fStack_1d8 * fStack_158 + fStack_1d4 * fStack_154));
      fStack_184 = fStack_1d8 * fVar16;
      fStack_180 = fStack_1d4 * fVar16;
      fStack_1d0 = fStack_1dc * fVar16 + fStack_1c4;
      fStack_1cc = fStack_184 + fStack_1c0;
      fStack_1c8 = fStack_180 + fStack_1bc;
      fStack_1b0 = fStack_1d0;
      fStack_1ac = fStack_1cc;
      fStack_1a8 = fStack_1c8;
    }
  }
  fVar16 = fStack_148 * fStack_1a8 + fStack_1ac * fStack_14c + fStack_150 * fStack_1b0 +
           afStack_16c[1];
  fVar4 = fStack_190 * fStack_148 + fStack_194 * fStack_14c + fStack_150 * fStack_198 +
          afStack_16c[1];
  if ((fVar16 != 0.0) || (fVar4 != 0.0)) {
    if ((fVar16 < 0.0) || (0.0 <= fVar4)) {
      if ((!NAN(fVar16) && fVar16 < 0.0 != (fVar16 == 0.0)) && (0.0 <= fVar4)) {
        iVar13 = 1;
        fVar16 = -((fStack_1c0 * fStack_14c + fStack_1bc * fStack_148 + fStack_150 * fStack_1c4 +
                   afStack_16c[1]) /
                  (fStack_1d8 * fStack_14c + fStack_1d4 * fStack_148 + fStack_150 * fStack_1dc));
        fStack_1ec = fStack_1d8 * fVar16;
        fStack_1e8 = fStack_1d4 * fVar16;
        fStack_1a4 = fStack_1dc * fVar16 + fStack_1c4;
        fStack_1a0 = fStack_1ec + fStack_1c0;
        fStack_19c = fStack_1e8 + fStack_1bc;
        fStack_198 = fStack_1a4;
        fStack_194 = fStack_1a0;
        fStack_190 = fStack_19c;
      }
    }
    else {
      iVar8 = 1;
      fVar16 = -((fStack_1c0 * fStack_14c + fStack_1bc * fStack_148 + fStack_150 * fStack_1c4 +
                 afStack_16c[1]) /
                (fStack_1d8 * fStack_14c + fStack_1d4 * fStack_148 + fStack_150 * fStack_1dc));
      fStack_184 = fStack_1d8 * fVar16;
      fStack_180 = fStack_1d4 * fVar16;
      fStack_1d0 = fStack_1dc * fVar16 + fStack_1c4;
      fStack_1cc = fStack_184 + fStack_1c0;
      fStack_1c8 = fStack_180 + fStack_1bc;
      fStack_1b0 = fStack_1d0;
      fStack_1ac = fStack_1cc;
      fStack_1a8 = fStack_1c8;
    }
  }
  fVar16 = fStack_13c * fStack_1a8 + fStack_1ac * fStack_140 + fStack_144 * fStack_1b0 +
           afStack_16c[2];
  fVar4 = fStack_190 * fStack_13c + fStack_194 * fStack_140 + fStack_144 * fStack_198 +
          afStack_16c[2];
  if ((fVar16 != 0.0) || (fVar4 != 0.0)) {
    if ((fVar16 < 0.0) || (0.0 <= fVar4)) {
      if ((!NAN(fVar16) && fVar16 < 0.0 != (fVar16 == 0.0)) && (0.0 <= fVar4)) {
        iVar13 = 2;
        fVar16 = -((fStack_1c0 * fStack_140 + fStack_1bc * fStack_13c + fStack_144 * fStack_1c4 +
                   afStack_16c[2]) /
                  (fStack_1d8 * fStack_140 + fStack_1d4 * fStack_13c + fStack_144 * fStack_1dc));
        fStack_1ec = fStack_1d8 * fVar16;
        fStack_1e8 = fStack_1d4 * fVar16;
        fStack_1a4 = fStack_1dc * fVar16 + fStack_1c4;
        fStack_1a0 = fStack_1ec + fStack_1c0;
        fStack_19c = fStack_1e8 + fStack_1bc;
        fStack_198 = fStack_1a4;
        fStack_194 = fStack_1a0;
        fStack_190 = fStack_19c;
      }
    }
    else {
      iVar8 = 2;
      fVar16 = -((fStack_1c0 * fStack_140 + fStack_1bc * fStack_13c + fStack_144 * fStack_1c4 +
                 afStack_16c[2]) /
                (fStack_1d8 * fStack_140 + fStack_1d4 * fStack_13c + fStack_144 * fStack_1dc));
      fStack_184 = fStack_1d8 * fVar16;
      fStack_180 = fStack_1d4 * fVar16;
      fStack_1d0 = fStack_1dc * fVar16 + fStack_1c4;
      fStack_1cc = fStack_184 + fStack_1c0;
      fStack_1c8 = fStack_180 + fStack_1bc;
      fStack_1b0 = fStack_1d0;
      fStack_1ac = fStack_1cc;
      fStack_1a8 = fStack_1c8;
    }
  }
  fVar16 = fStack_130 * fStack_1a8 + fStack_1ac * fStack_134 + fStack_138 * fStack_1b0 +
           afStack_16c[3];
  fStack_1e4 = fStack_190 * fStack_130 + fStack_194 * fStack_134 + fStack_138 * fStack_198 +
               afStack_16c[3];
  if ((fVar16 != 0.0) || (fStack_1e4 != 0.0)) {
    if ((fVar16 < 0.0) || (0.0 <= fStack_1e4)) {
      if ((!NAN(fVar16) && fVar16 < 0.0 != (fVar16 == 0.0)) && (0.0 <= fStack_1e4)) {
        iVar13 = 3;
        fVar16 = -((fStack_1c0 * fStack_134 + fStack_1bc * fStack_130 + fStack_138 * fStack_1c4 +
                   afStack_16c[3]) /
                  (fStack_1d8 * fStack_134 + fStack_1d4 * fStack_130 + fStack_138 * fStack_1dc));
        fStack_1ec = fStack_1d8 * fVar16;
        fStack_1e8 = fStack_1d4 * fVar16;
        fStack_1a4 = fStack_1dc * fVar16 + fStack_1c4;
        fStack_1a0 = fStack_1ec + fStack_1c0;
        fStack_19c = fStack_1e8 + fStack_1bc;
        fStack_198 = fStack_1a4;
        fStack_194 = fStack_1a0;
        fStack_190 = fStack_19c;
      }
    }
    else {
      iVar8 = 3;
      fVar16 = -((fStack_1c0 * fStack_134 + fStack_1bc * fStack_130 + fStack_138 * fStack_1c4 +
                 afStack_16c[3]) /
                (fStack_1d8 * fStack_134 + fStack_1d4 * fStack_130 + fStack_138 * fStack_1dc));
      fStack_184 = fStack_1d8 * fVar16;
      fStack_180 = fStack_1d4 * fVar16;
      fStack_1d0 = fStack_1dc * fVar16 + fStack_1c4;
      fStack_1cc = fStack_184 + fStack_1c0;
      fStack_1c8 = fStack_180 + fStack_1bc;
      fStack_1b0 = fStack_1d0;
      fStack_1ac = fStack_1cc;
      fStack_1a8 = fStack_1c8;
    }
  }
  if ((iVar13 < 0) || (iVar8 < 0)) {
    return '\0';
  }
  uVar18 = iVar13 + 3U & 0x80000003;
  if ((int)uVar18 < 0) {
    uVar18 = (uVar18 - 1 | 0xfffffffc) + 1;
  }
  uVar14 = iVar13 + 4U & 0x80000003;
  if ((int)uVar14 < 0) {
    uVar14 = (uVar14 - 1 | 0xfffffffc) + 1;
  }
  uVar9 = iVar8 + 3U & 0x80000003;
  if ((int)uVar9 < 0) {
    uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
  }
  uVar12 = iVar8 + 4U & 0x80000003;
  if ((int)uVar12 < 0) {
    uVar12 = (uVar12 - 1 | 0xfffffffc) + 1;
  }
  afStack_6c[0] = *param_2;
  afStack_6c[2] = param_2[2];
  afStack_6c[1] = param_2[1];
  afStack_6c[3] = afStack_d8[uVar9 * 3];
  fStack_5c = afStack_d8[uVar9 * 3 + 1];
  fStack_58 = afStack_d8[uVar9 * 3 + 2];
  pfStack_174 = (float *)0x2;
  if (uVar9 != uVar14) {
    pfStack_18c = afStack_54;
    do {
      uVar9 = uVar9 + 3 & 0x80000003;
      if ((int)uVar9 < 0) {
        uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
      }
      *pfStack_18c = afStack_d8[uVar9 * 3];
      fVar16 = afStack_d8[uVar9 * 3 + 2];
      pfStack_18c[1] = afStack_d8[uVar9 * 3 + 1];
      pfStack_18c[2] = fVar16;
      pfStack_174 = (float *)((int)pfStack_174 + 1);
      pfStack_18c = pfStack_18c + 3;
    } while (uVar9 != uVar14);
  }
  afStack_6c[(int)pfStack_174 * 3] = *param_4;
  fVar16 = param_4[2];
  afStack_6c[(int)pfStack_174 * 3 + 1] = param_4[1];
  afStack_6c[(int)pfStack_174 * 3 + 2] = fVar16;
  afStack_a8[0] = *param_2;
  afStack_a8[2] = param_2[2];
  afStack_a8[1] = param_2[1];
  afStack_a8[3] = afStack_d8[uVar12 * 3];
  pfStack_174 = (float *)((int)pfStack_174 + 1);
  fStack_94 = afStack_d8[uVar12 * 3 + 2];
  fStack_98 = afStack_d8[uVar12 * 3 + 1];
  iStack_178 = 2;
  if (uVar12 != uVar18) {
    pfVar10 = afStack_90;
    do {
      uVar12 = uVar12 + 5 & 0x80000003;
      if ((int)uVar12 < 0) {
        uVar12 = (uVar12 - 1 | 0xfffffffc) + 1;
      }
      *pfVar10 = afStack_d8[uVar12 * 3];
      fVar16 = afStack_d8[uVar12 * 3 + 2];
      pfVar10[1] = afStack_d8[uVar12 * 3 + 1];
      iStack_178 = iStack_178 + 1;
      pfVar10[2] = fVar16;
      pfVar10 = pfVar10 + 3;
    } while (uVar12 != uVar18);
  }
  iVar8 = iStack_178 + 1;
  afStack_a8[iStack_178 * 3] = *param_4;
  fVar16 = param_4[2];
  afStack_a8[iStack_178 * 3 + 1] = param_4[1];
  afStack_a8[iStack_178 * 3 + 2] = fVar16;
  iStack_178 = iVar8;
  if (param_6 == 0) {
    fStack_1f0 = afStack_6c[0];
    fStack_1ec = afStack_6c[1];
    fStack_1e4 = 0.0;
    cStack_1b5 = '\x01';
    fStack_1e8 = afStack_6c[2];
    pfStack_170 = (float *)0x1;
    fStack_1a4 = (afStack_d8[0] + afStack_d8[3] + fStack_c0 + fStack_b4) * 0.25;
    fStack_1a0 = (afStack_d8[1] + fStack_c8 + fStack_bc + fStack_b0) * 0.25;
    fStack_19c = (afStack_d8[2] + fStack_c4 + fStack_b8 + fStack_ac) * 0.25;
    pfStack_18c = pfStack_174;
    if (1 < (int)pfStack_174) {
      fStack_180 = 0.0;
      pfVar10 = &fStack_5c;
      do {
        pfVar15 = pfStack_170;
        pfVar1 = pfVar10 + -1;
        fStack_1d0 = pfVar10[-1] - fStack_1f0;
        fStack_1c8 = 0.0;
        fStack_1cc = *pfVar10 - fStack_1ec;
        FUN_0059c910();
        fStack_1c8 = fStack_180;
        fStack_188 = fStack_1cc * 0.5;
        fStack_184 = -(fStack_1d0 * 0.5);
        fStack_1d0 = fStack_188;
        fStack_1cc = fStack_184;
        if ((pfVar10[1] - fStack_19c) * 0.0 +
            (*pfVar10 - fStack_1a0) * fStack_184 + (*pfVar1 - fStack_1a4) * fStack_188 < 0.0) {
          fStack_1d0 = fStack_188 * -1.0;
          fStack_1cc = fStack_184 * -1.0;
          fStack_1c8 = fStack_180 * -1.0;
        }
        fStack_11c = fStack_1f0 + fStack_1d0;
        fStack_118 = fStack_1ec + fStack_1cc;
        fStack_114 = fStack_1e8 + fStack_1c8;
        fStack_12c = fStack_1d0 + *pfVar1;
        fStack_128 = fStack_1cc + *pfVar10;
        fStack_124 = fStack_1c8 + pfVar10[1];
        cVar7 = FUN_0056ba00(&fStack_1f0,pfVar1,&fStack_15c,&fStack_1e4,1,1,1,1,0,0,0,0);
        if ((cVar7 != '\0') ||
           (cVar7 = FUN_0056ba00(&fStack_11c,&fStack_12c,&fStack_15c,&fStack_1e4,1,1,1,1,0,0,0,0),
           cVar7 != '\0')) {
          if ((fStack_1e4 != param_3) && (fStack_1e4 != param_1)) {
            if (((*(byte *)((int)fStack_1e4 + 0x36) & 7) == 3) &&
               (*(int *)((int)fStack_1e4 + 0x534) != 1)) {
              piVar11 = (int *)((int)fStack_1e4 + 0x14);
              if (*(int *)((int)fStack_1e4 + 0x14) == 0) {
                FUN_0054f560();
                FUN_0054f1b0(*piVar11);
              }
              iVar8 = *piVar11;
              pfVar15 = pfStack_170;
              if (0.0 <= (*pfVar1 - fStack_1f0) * *(float *)(iVar8 + 0x10) +
                         (*pfVar10 - fStack_1ec) * *(float *)(iVar8 + 0x14) +
                         (pfVar10[1] - fStack_1e8) * *(float *)(iVar8 + 0x18)) goto LAB_005f52e7;
              pfStack_18c = pfStack_170;
              pfVar15 = pfStack_18c;
            }
            pfStack_18c = pfVar15;
            cStack_1b5 = '\0';
            break;
          }
          fStack_1e4 = 0.0;
        }
LAB_005f52e7:
        fStack_1ec = *pfVar10;
        fStack_1f0 = *pfVar1;
        pfStack_170 = (float *)((int)pfVar15 + 1);
        fStack_1e8 = pfVar10[1];
        pfVar10 = pfVar10 + 3;
      } while ((int)pfStack_170 < (int)pfStack_174);
    }
    fStack_1f0 = afStack_a8[0];
    fStack_1ec = afStack_a8[1];
    fStack_17c = 0.0;
    fStack_1b4 = (float)iStack_178;
    cStack_1dd = '\x01';
    fStack_1e8 = afStack_a8[2];
    pfStack_170 = (float *)0x1;
    fVar16 = (float)iStack_178;
    if (1 < iStack_178) {
      fStack_180 = 0.0;
      pfVar10 = &fStack_98;
      do {
        pfVar15 = pfStack_170;
        pfVar1 = pfVar10 + -1;
        fStack_1d0 = pfVar10[-1] - fStack_1f0;
        fStack_1c8 = 0.0;
        fStack_1cc = *pfVar10 - fStack_1ec;
        FUN_0059c910();
        fStack_1c8 = fStack_180;
        fStack_188 = fStack_1cc * 0.5;
        fStack_184 = -(fStack_1d0 * 0.5);
        fStack_1d0 = fStack_188;
        fStack_1cc = fStack_184;
        if ((pfVar10[1] - fStack_19c) * 0.0 +
            (*pfVar10 - fStack_1a0) * fStack_184 + (*pfVar1 - fStack_1a4) * fStack_188 < 0.0) {
          fStack_1d0 = fStack_188 * -1.0;
          fStack_1cc = fStack_184 * -1.0;
          fStack_1c8 = fStack_180 * -1.0;
        }
        fStack_11c = fStack_1f0 + fStack_1d0;
        fStack_118 = fStack_1ec + fStack_1cc;
        fStack_114 = fStack_1e8 + fStack_1c8;
        fStack_12c = fStack_1d0 + *pfVar1;
        fStack_128 = fStack_1cc + *pfVar10;
        fStack_124 = fStack_1c8 + pfVar10[1];
        cVar7 = FUN_0056ba00(&fStack_1f0,pfVar1,&fStack_15c,&fStack_17c,1,1,1,1,0,0,0,0);
        if ((cVar7 != '\0') ||
           (cVar7 = FUN_0056ba00(&fStack_11c,&fStack_12c,&fStack_15c,&fStack_17c,1,1,1,1,0,0,0,0),
           cVar7 != '\0')) {
          if ((fStack_17c != param_3) && (fStack_17c != param_1)) {
            if (((*(byte *)((int)fStack_17c + 0x36) & 7) == 3) &&
               (*(int *)((int)fStack_17c + 0x534) != 1)) {
              piVar11 = (int *)((int)fStack_17c + 0x14);
              if (*(int *)((int)fStack_17c + 0x14) == 0) {
                FUN_0054f560();
                FUN_0054f1b0(*piVar11);
              }
              iVar8 = *piVar11;
              pfVar15 = pfStack_170;
              fVar16 = fStack_1b4;
              if (0.0 <= (*pfVar1 - fStack_1f0) * *(float *)(iVar8 + 0x10) +
                         (*pfVar10 - fStack_1ec) * *(float *)(iVar8 + 0x14) +
                         (pfVar10[1] - fStack_1e8) * *(float *)(iVar8 + 0x18)) goto LAB_005f55d1;
            }
            cStack_1dd = '\0';
            fVar16 = (float)pfVar15;
            break;
          }
          fStack_17c = 0.0;
        }
LAB_005f55d1:
        fStack_1f0 = *pfVar1;
        fStack_1ec = *pfVar10;
        fStack_1e8 = pfVar10[1];
        pfStack_170 = (float *)((int)pfVar15 + 1);
        pfVar10 = pfVar10 + 3;
      } while ((int)pfStack_170 < iStack_178);
    }
    fVar4 = 0.0;
    iVar8 = (int)pfStack_174 + -1;
    if (0 < iVar8) {
      pfVar10 = afStack_6c + 1;
      do {
        iVar8 = iVar8 + -1;
        fVar5 = pfVar10[3] - *pfVar10;
        fVar4 = SQRT((pfVar10[2] - pfVar10[-1]) * (pfVar10[2] - pfVar10[-1]) +
                     fVar5 * fVar5 + (pfVar10[4] - pfVar10[1]) * (pfVar10[4] - pfVar10[1])) + fVar4;
        pfVar10 = pfVar10 + 3;
      } while (iVar8 != 0);
    }
    fVar5 = 0.0;
    iVar8 = iStack_178 + -1;
    if (0 < iVar8) {
      pfVar10 = afStack_a8 + 1;
      do {
        iVar8 = iVar8 + -1;
        fVar3 = pfVar10[3] - *pfVar10;
        fVar5 = SQRT((pfVar10[2] - pfVar10[-1]) * (pfVar10[2] - pfVar10[-1]) +
                     fVar3 * fVar3 + (pfVar10[4] - pfVar10[1]) * (pfVar10[4] - pfVar10[1])) + fVar5;
        pfVar10 = pfVar10 + 3;
      } while (iVar8 != 0);
    }
    if (cStack_1b5 == '\0') {
      if (cStack_1dd != '\0') {
        cVar7 = '\x02';
        goto LAB_005f57af;
      }
      if (pfStack_18c == (float *)0x1) {
        if ((int)fVar16 < 2) goto LAB_005f5702;
      }
      else {
        if ((1 < (int)pfStack_18c) && (fVar16 == 1.4013e-45)) goto LAB_005f56f7;
LAB_005f5702:
        if (fStack_1e4 == fStack_17c) goto LAB_005f5706;
        if (*(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)fStack_1e4 + 0x22)] + 0x14) + 0x24)
            < *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)fStack_17c + 0x22)] + 0x14) + 0x24
                        )) {
          cVar7 = '\x01';
          goto LAB_005f575e;
        }
      }
    }
    else {
      if (cStack_1dd == '\0') {
LAB_005f56f7:
        cVar7 = '\x01';
        goto LAB_005f575e;
      }
LAB_005f5706:
      if (fVar4 < fVar5) {
        cVar7 = '\x01';
        goto LAB_005f575e;
      }
    }
    cVar7 = '\x02';
  }
  else {
    cVar7 = (param_6 != 1) + '\x01';
    if (cVar7 == '\x01') {
LAB_005f575e:
      if (1 < (int)pfStack_174 + -1) {
        pfVar10 = afStack_6c;
        iVar8 = (int)pfStack_174 + -2;
        do {
          pfVar10 = pfVar10 + 3;
          if (*param_5 < 8) {
            pfVar1 = (float *)(param_5 + *param_5 * 3 + 1);
            *pfVar1 = *pfVar10;
            pfVar1[1] = pfVar10[1];
            pfVar1[2] = pfVar10[2];
            *param_5 = *param_5 + 1;
          }
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      goto LAB_005f5801;
    }
    if (cVar7 != '\x02') goto LAB_005f5801;
  }
LAB_005f57af:
  if (1 < iStack_178 + -1) {
    pfVar10 = afStack_a8;
    iVar8 = iStack_178 + -2;
    do {
      pfVar10 = pfVar10 + 3;
      if (*param_5 < 8) {
        pfVar1 = (float *)(param_5 + *param_5 * 3 + 1);
        *pfVar1 = *pfVar10;
        pfVar1[1] = pfVar10[1];
        pfVar1[2] = pfVar10[2];
        *param_5 = *param_5 + 1;
      }
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
LAB_005f5801:
  if (*param_5 < 8) {
    pfVar10 = (float *)(param_5 + *param_5 * 3 + 1);
    *pfVar10 = *param_4;
    pfVar10[1] = param_4[1];
    pfVar10[2] = param_4[2];
    *param_5 = *param_5 + 1;
  }
  if (1 < *param_5) {
    fStack_1b4 = param_2[2];
    thunk_FUN_00403aa0(fStack_1b4,param_3,&fStack_108);
    fStack_1e8 = fStack_1b4;
    fStack_1f0 = (fStack_108 + fStack_fc + fStack_f0 + fStack_e4) * 0.25;
    fStack_1ec = (fStack_104 + fStack_f8 + fStack_ec + fStack_e0) * 0.25;
    FUN_005f1750(&fStack_108,&fStack_1f0,auStack_30,afStack_16c);
    iVar8 = FUN_005f1450(param_2,auStack_30,afStack_16c);
    fStack_1b4 = (float)param_5[6];
    thunk_FUN_00403aa0(fStack_1b4,param_3,&fStack_108);
    fStack_1e8 = fStack_1b4;
    fStack_1f0 = (fStack_108 + fStack_fc + fStack_f0 + fStack_e4) * 0.25;
    fStack_1ec = (fStack_104 + fStack_f8 + fStack_ec + fStack_e0) * 0.25;
    FUN_005f1750(&fStack_108,&fStack_1f0,auStack_30,afStack_16c);
    iVar13 = FUN_005f1450(param_5 + 4,auStack_30,afStack_16c);
    if (iVar8 == iVar13) {
      iVar8 = 0;
      if (*param_5 != 1 && -1 < *param_5 + -1) {
        piVar11 = param_5 + 1;
        do {
          *piVar11 = piVar11[3];
          piVar11[1] = piVar11[4];
          piVar11[2] = piVar11[5];
          iVar8 = iVar8 + 1;
          piVar11 = piVar11 + 3;
        } while (iVar8 < *param_5 + -1);
      }
      *param_5 = *param_5 + -1;
    }
  }
  *param_5 = *param_5 + -1;
  return (cVar7 != '\x01') + '\x01';
}

