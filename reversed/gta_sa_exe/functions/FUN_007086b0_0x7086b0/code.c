/*
 * Decompiled function
 * Entry address: 0x7086b0
 * Signature: undefined FUN_007086b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00418580 @ 0x418580 | (global)
 * CALLEE: FUN_0054f560 @ 0x54f560 | (global)
 * CALLEE: FUN_0054f1b0 @ 0x54f1b0 | (global)
 * CALLEE: FUN_0040f5e0 @ 0x40f5e0 | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * CALLEE: FUN_00707850 @ 0x707850 | (global)
 * CALLEE: FUN_007077a0 @ 0x7077a0 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: short | short
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007086b0(int param_1)

{
  int *piVar1;
  short *psVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 uVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  short sVar15;
  undefined4 *puVar16;
  float fVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  undefined1 *puVar21;
  int iVar22;
  undefined4 *puVar23;
  float *in_stack_00000018;
  float in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  undefined2 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
  int *in_stack_00000044;
  undefined1 *in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined1 uStack_73;
  undefined1 uStack_72;
  byte bStack_71;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  int iStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  float fStack_38;
  uint uStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  if ((DAT_00c4b8c8 & 1) == 0) {
    DAT_00c4b8c8 = DAT_00c4b8c8 | 1;
  }
  if ((DAT_00c4b8c8 & 2) == 0) {
    DAT_00c4b8c8 = DAT_00c4b8c8 | 2;
  }
  if ((DAT_00c4b8c8 & 4) == 0) {
    DAT_00c4b8c8 = DAT_00c4b8c8 | 4;
  }
  iVar9 = *(int *)(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14) + 0x2c);
  if ((iVar9 != 0) && (*(short *)(iVar9 + 4) != 0)) {
    iStack_5c = iVar9;
    FUN_00418580(*(int *)((&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)] + 0x14));
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    pfVar8 = *(float **)(param_1 + 0x14);
    if (pfVar8 == (float *)0x0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    fStack_54 = in_stack_0000001c * *pfVar8 +
                in_stack_00000020 * *(float *)(*(int *)(param_1 + 0x14) + 4);
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    iVar7 = *(int *)(param_1 + 0x14);
    if (iVar7 == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    fStack_58 = in_stack_00000020 * *(float *)(*(int *)(param_1 + 0x14) + 0x14) +
                in_stack_0000001c * *(float *)(iVar7 + 0x10);
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    pfVar8 = *(float **)(param_1 + 0x14);
    if (pfVar8 == (float *)0x0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    fStack_60 = in_stack_00000024 * *pfVar8 +
                in_stack_00000028 * *(float *)(*(int *)(param_1 + 0x14) + 4);
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    iVar7 = *(int *)(param_1 + 0x14);
    if (iVar7 == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    iVar10 = *(int *)(param_1 + 0x14);
    pfVar8 = (float *)(iVar10 + 0x30);
    fStack_64 = in_stack_00000028 * *(float *)(iVar10 + 0x14) +
                in_stack_00000024 * *(float *)(iVar7 + 0x10);
    if (iVar10 == 0) {
      pfVar8 = (float *)(param_1 + 4);
    }
    fStack_68 = *in_stack_00000018 - *pfVar8;
    iVar7 = iVar10 + 0x30;
    if (iVar10 == 0) {
      iVar7 = param_1 + 4;
    }
    fStack_4c = in_stack_00000018[1] - *(float *)(iVar7 + 4);
    if (iVar10 == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    pfVar8 = *(float **)(param_1 + 0x14);
    if (pfVar8 == (float *)0x0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    fStack_50 = fStack_68 * *pfVar8 + fStack_4c * *(float *)(*(int *)(param_1 + 0x14) + 4);
    if (*(int *)(param_1 + 0x14) == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    iVar7 = *(int *)(param_1 + 0x14);
    if (iVar7 == 0) {
      FUN_0054f560();
      FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
    }
    fVar14 = fStack_68 * *(float *)(iVar7 + 0x10) +
             fStack_4c * *(float *)(*(int *)(param_1 + 0x14) + 0x14);
    DAT_00c4b898 = (fStack_50 + fStack_54) - fStack_60;
    DAT_00c4b89c = (fStack_58 + fVar14) - fStack_64;
    DAT_00c4b8a4 = fStack_50 + fStack_60 + fStack_54;
    DAT_00c4b8a8 = fStack_64 + fVar14 + fStack_58;
    DAT_00c4b8b0 = fStack_60 + (fStack_50 - fStack_54);
    DAT_00c4b8b4 = (fVar14 - fStack_58) + fStack_64;
    DAT_00c4b8bc = (fStack_50 - fStack_54) - fStack_60;
    DAT_00c4b8c0 = (fVar14 - fStack_58) - fStack_64;
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar7 = param_1 + 4;
    }
    else {
      iVar7 = *(int *)(param_1 + 0x14) + 0x30;
    }
    fStack_58 = in_stack_00000018[2] - *(float *)(iVar7 + 8);
    fStack_50 = DAT_00c4b8bc;
    if (DAT_00c4b8b0 < DAT_00c4b8bc) {
      fStack_50 = DAT_00c4b8b0;
    }
    fStack_6c = DAT_00c4b8a4;
    if (DAT_00c4b898 < DAT_00c4b8a4) {
      fStack_6c = DAT_00c4b898;
    }
    if (fStack_50 <= fStack_6c) {
      fStack_6c = fStack_50;
    }
    fStack_50 = DAT_00c4b8bc;
    if (DAT_00c4b8bc < DAT_00c4b8b0) {
      fStack_50 = DAT_00c4b8b0;
    }
    fStack_68 = DAT_00c4b8a4;
    if (DAT_00c4b8a4 < DAT_00c4b898) {
      fStack_68 = DAT_00c4b898;
    }
    if (fStack_68 <= fStack_50) {
      fStack_68 = fStack_50;
    }
    fStack_50 = DAT_00c4b8c0;
    if (DAT_00c4b8b4 < DAT_00c4b8c0) {
      fStack_50 = DAT_00c4b8b4;
    }
    fStack_64 = DAT_00c4b8a8;
    if (DAT_00c4b89c < DAT_00c4b8a8) {
      fStack_64 = DAT_00c4b89c;
    }
    if (fStack_50 <= fStack_64) {
      fStack_64 = fStack_50;
    }
    fStack_50 = DAT_00c4b8c0;
    if (DAT_00c4b8c0 < DAT_00c4b8b4) {
      fStack_50 = DAT_00c4b8b4;
    }
    fStack_60 = DAT_00c4b8a8;
    if (DAT_00c4b8a8 < DAT_00c4b89c) {
      fStack_60 = DAT_00c4b89c;
    }
    if (fStack_60 <= fStack_50) {
      fStack_60 = fStack_50;
    }
    if ((*(byte *)(iVar9 + 7) & 2) == 0) {
      iStack_40 = 1;
    }
    else {
      iStack_40 = *(int *)(*(int *)(iVar9 + 0x18) + -4);
    }
    fStack_4c = 0.0;
    if (0 < iStack_40) {
      do {
        if ((*(byte *)(iVar9 + 7) & 2) == 0) {
          iStack_44 = (int)*(short *)(iVar9 + 4);
          fStack_50 = 0.0;
LAB_00708bdd:
          if ((int)fStack_50 < iStack_44) {
            do {
              puStack_3c = (undefined4 *)((int)fStack_50 * 10);
              puStack_48 = (undefined4 *)
                           (int)*(short *)(*(int *)(iStack_5c + 0x1c) + 4 + (int)puStack_3c);
              if (0.1 < ABS((float)(int)puStack_48 * 0.00024414063)) {
                uStack_34 = (int)fStack_50 * 8;
                iVar9 = *(int *)(iStack_5c + 0x18) + uStack_34;
                FUN_0040f5e0(&fStack_30,*(undefined2 *)(*(int *)(iStack_5c + 0x18) + uStack_34));
                FUN_0040f5e0(&fStack_24,*(undefined2 *)(iVar9 + 2));
                FUN_0040f5e0(&fStack_18,*(undefined2 *)(iVar9 + 4));
                if (((((((fStack_6c < fStack_30) || (fStack_6c < fStack_24)) ||
                       (fStack_6c < fStack_18)) &&
                      (((fStack_30 < fStack_68 || (fStack_24 < fStack_68)) ||
                       (fStack_18 < fStack_68)))) &&
                     (((fStack_64 < fStack_2c || (fStack_64 < fStack_20)) || (fStack_64 < fStack_14)
                      ))) && (((fStack_2c < fStack_60 || (fStack_20 < fStack_60)) ||
                              (fStack_14 < fStack_60)))) &&
                   ((((fStack_28 < fStack_58 || (fStack_1c < fStack_58)) || (fStack_10 < fStack_58))
                    && (((fStack_54 = fStack_58 - in_stack_0000003c, fStack_54 < fStack_28 ||
                         (fStack_54 < fStack_1c)) || (fStack_54 < fStack_10)))))) {
                  fVar14 = fStack_24 - fStack_30;
                  fVar3 = fStack_20 - fStack_2c;
                  DAT_00c4b7a8 = DAT_00c4b898;
                  DAT_00c4b7ac = DAT_00c4b89c;
                  DAT_00c4b7b8 = DAT_00c4b8a8;
                  DAT_00c4b7c0 = DAT_00c4b8b0;
                  DAT_00c4b7b4 = DAT_00c4b8a4;
                  _DAT_00c4b7cc = DAT_00c4b8bc;
                  _DAT_00c4b7d0 = DAT_00c4b8c0;
                  iVar7 = 0;
                  sVar15 = 0;
                  iVar9 = 0;
                  DAT_00c4b7c4 = DAT_00c4b8b4;
                  DAT_00c4b6b8 = 0.0;
                  DAT_00c4b6bc = 0.0;
                  DAT_00c4b6c4 = 0x3f800000;
                  DAT_00c4b6c8 = 0;
                  DAT_00c4b6d0 = 0x3f800000;
                  DAT_00c4b6d4 = 0x3f800000;
                  _DAT_00c4b6dc = 0.0;
                  _DAT_00c4b6e0 = 1.0;
                  pfVar8 = &DAT_00c4b730;
                  pfVar18 = &DAT_00c4b820;
                  do {
                    fVar17 = (*(float *)((int)&DAT_00c4b7a8 + iVar9) - fStack_30) * fVar3 -
                             (*(float *)((int)&DAT_00c4b7ac + iVar9) - fStack_2c) * fVar14;
                    pfVar11 = pfVar8;
                    pfVar19 = pfVar18;
                    if (fVar17 <= 0.0) {
                      if (sVar15 == 1) {
                        iVar7 = iVar7 + 1;
                        pfVar11 = pfVar8 + 3;
                        pfVar19 = pfVar18 + 3;
                        fVar4 = ABS((*(float *)(iVar9 + 0xc4b79c) - fStack_30) * fVar3 -
                                    (*(float *)(iVar9 + 0xc4b7a0) - fStack_2c) * fVar14);
                        fVar4 = fVar4 / (ABS(fVar17) + fVar4);
                        fVar17 = 1.0 - fVar4;
                        *pfVar8 = fVar17 * *(float *)(iVar9 + 0xc4b6ac) +
                                  fVar4 * *(float *)((int)&DAT_00c4b6b8 + iVar9);
                        pfVar8[1] = fVar4 * *(float *)((int)&DAT_00c4b6bc + iVar9) +
                                    fVar17 * *(float *)(&DAT_00c4b6b0 + iVar9);
                        *pfVar18 = fVar17 * *(float *)(iVar9 + 0xc4b79c) +
                                   fVar4 * *(float *)((int)&DAT_00c4b7a8 + iVar9);
                        pfVar18[1] = fVar17 * *(float *)(iVar9 + 0xc4b7a0) +
                                     fVar4 * *(float *)((int)&DAT_00c4b7ac + iVar9);
                      }
                      sVar15 = 2;
                    }
                    else {
                      if ((sVar15 == 0) || (sVar15 == 1)) {
LAB_00708f48:
                        *pfVar11 = *(float *)((int)&DAT_00c4b6b8 + iVar9);
                        pfVar11[1] = *(float *)((int)&DAT_00c4b6bc + iVar9);
                        *pfVar19 = *(float *)((int)&DAT_00c4b7a8 + iVar9);
                        pfVar11 = pfVar11 + 3;
                        pfVar19[1] = *(float *)((int)&DAT_00c4b7ac + iVar9);
                        iVar7 = iVar7 + 1;
                        pfVar19 = pfVar19 + 3;
                      }
                      else if (sVar15 == 2) {
                        iVar7 = iVar7 + 1;
                        pfVar11 = pfVar8 + 3;
                        pfVar19 = pfVar18 + 3;
                        fVar4 = ABS((*(float *)(iVar9 + 0xc4b79c) - fStack_30) * fVar3 -
                                    (*(float *)(iVar9 + 0xc4b7a0) - fStack_2c) * fVar14);
                        fVar4 = fVar4 / (ABS(fVar17) + fVar4);
                        fVar17 = 1.0 - fVar4;
                        *pfVar8 = fVar4 * *(float *)((int)&DAT_00c4b6b8 + iVar9) +
                                  fVar17 * *(float *)(iVar9 + 0xc4b6ac);
                        pfVar8[1] = fVar4 * *(float *)((int)&DAT_00c4b6bc + iVar9) +
                                    fVar17 * *(float *)(&DAT_00c4b6b0 + iVar9);
                        *pfVar18 = fVar17 * *(float *)(iVar9 + 0xc4b79c) +
                                   fVar4 * *(float *)((int)&DAT_00c4b7a8 + iVar9);
                        pfVar18[1] = fVar17 * *(float *)(iVar9 + 0xc4b7a0) +
                                     fVar4 * *(float *)((int)&DAT_00c4b7ac + iVar9);
                        goto LAB_00708f48;
                      }
                      sVar15 = 1;
                    }
                    iVar9 = iVar9 + 0xc;
                    pfVar8 = pfVar11;
                    pfVar18 = pfVar19;
                  } while (iVar9 < 0x30);
                  fVar17 = (DAT_00c4b7a8 - fStack_30) * fVar3 - (DAT_00c4b7ac - fStack_2c) * fVar14;
                  if (((0.0 < fVar17) && (sVar15 == 2)) ||
                     ((iVar9 = iVar7, fVar17 < 0.0 != (fVar17 == 0.0) && (sVar15 == 1)))) {
                    iVar9 = iVar7 + 1;
                    fVar4 = ABS((_DAT_00c4b7cc - fStack_30) * fVar3 -
                                (_DAT_00c4b7d0 - fStack_2c) * fVar14);
                    fVar4 = fVar4 / (ABS(fVar17) + fVar4);
                    fVar17 = 1.0 - fVar4;
                    (&DAT_00c4b730)[iVar7 * 3] = fVar4 * DAT_00c4b6b8 + _DAT_00c4b6dc * fVar17;
                    (&DAT_00c4b734)[iVar7 * 3] = fVar4 * DAT_00c4b6bc + _DAT_00c4b6e0 * fVar17;
                    (&DAT_00c4b820)[iVar7 * 3] = fVar4 * DAT_00c4b7a8 + _DAT_00c4b7cc * fVar17;
                    (&DAT_00c4b824)[iVar7 * 3] = fVar4 * DAT_00c4b7ac + fVar17 * _DAT_00c4b7d0;
                  }
                  fVar17 = 0.0;
                  sVar15 = 0;
                  if (0 < iVar9) {
                    iVar7 = 0;
                    fVar14 = fStack_18 - fStack_24;
                    fVar3 = fStack_14 - fStack_20;
                    pfVar8 = &DAT_00c4b6b8;
                    pfVar18 = &DAT_00c4b7a8;
                    puStack_48 = (undefined4 *)iVar9;
                    do {
                      fVar4 = (*(float *)((int)&DAT_00c4b820 + iVar7) - fStack_24) * fVar3 -
                              (*(float *)((int)&DAT_00c4b824 + iVar7) - fStack_20) * fVar14;
                      pfVar11 = pfVar8;
                      pfVar19 = pfVar18;
                      if (fVar4 <= 0.0) {
                        if (sVar15 == 1) {
                          fVar17 = (float)((int)fVar17 + 1);
                          pfVar11 = pfVar8 + 3;
                          pfVar19 = pfVar18 + 3;
                          fVar5 = ABS((*(float *)(iVar7 + 0xc4b814) - fStack_24) * fVar3 -
                                      (*(float *)(iVar7 + 0xc4b818) - fStack_20) * fVar14);
                          fVar5 = fVar5 / (ABS(fVar4) + fVar5);
                          fVar4 = 1.0 - fVar5;
                          *pfVar8 = fVar4 * *(float *)(iVar7 + 0xc4b724) +
                                    fVar5 * *(float *)((int)&DAT_00c4b730 + iVar7);
                          pfVar8[1] = fVar5 * *(float *)((int)&DAT_00c4b734 + iVar7) +
                                      fVar4 * *(float *)(iVar7 + 0xc4b728);
                          *pfVar18 = fVar4 * *(float *)(iVar7 + 0xc4b814) +
                                     fVar5 * *(float *)((int)&DAT_00c4b820 + iVar7);
                          pfVar18[1] = fVar4 * *(float *)(iVar7 + 0xc4b818) +
                                       fVar5 * *(float *)((int)&DAT_00c4b824 + iVar7);
                        }
                        sVar15 = 2;
                      }
                      else {
                        if ((sVar15 == 0) || (sVar15 == 1)) {
LAB_00709202:
                          *pfVar11 = *(float *)((int)&DAT_00c4b730 + iVar7);
                          pfVar11[1] = *(float *)((int)&DAT_00c4b734 + iVar7);
                          *pfVar19 = *(float *)((int)&DAT_00c4b820 + iVar7);
                          pfVar11 = pfVar11 + 3;
                          pfVar19[1] = *(float *)((int)&DAT_00c4b824 + iVar7);
                          fVar17 = (float)((int)fVar17 + 1);
                          pfVar19 = pfVar19 + 3;
                        }
                        else if (sVar15 == 2) {
                          fVar17 = (float)((int)fVar17 + 1);
                          pfVar11 = pfVar8 + 3;
                          pfVar19 = pfVar18 + 3;
                          fVar5 = ABS((*(float *)(iVar7 + 0xc4b814) - fStack_24) * fVar3 -
                                      (*(float *)(iVar7 + 0xc4b818) - fStack_20) * fVar14);
                          fVar5 = fVar5 / (ABS(fVar4) + fVar5);
                          fVar4 = 1.0 - fVar5;
                          *pfVar8 = fVar5 * *(float *)((int)&DAT_00c4b730 + iVar7) +
                                    fVar4 * *(float *)(iVar7 + 0xc4b724);
                          pfVar8[1] = fVar5 * *(float *)((int)&DAT_00c4b734 + iVar7) +
                                      fVar4 * *(float *)(iVar7 + 0xc4b728);
                          *pfVar18 = fVar4 * *(float *)(iVar7 + 0xc4b814) +
                                     fVar5 * *(float *)((int)&DAT_00c4b820 + iVar7);
                          pfVar18[1] = fVar4 * *(float *)(iVar7 + 0xc4b818) +
                                       fVar5 * *(float *)((int)&DAT_00c4b824 + iVar7);
                          goto LAB_00709202;
                        }
                        sVar15 = 1;
                      }
                      iVar7 = iVar7 + 0xc;
                      puStack_48 = (undefined4 *)((int)puStack_48 + -1);
                      pfVar8 = pfVar11;
                      pfVar18 = pfVar19;
                    } while (puStack_48 != (undefined4 *)0x0);
                  }
                  fVar4 = (DAT_00c4b820 - fStack_24) * fVar3 - (DAT_00c4b824 - fStack_20) * fVar14;
                  if (((0.0 < fVar4) && (sVar15 == 2)) ||
                     ((fStack_54 = fVar17, fVar4 < 0.0 != (fVar4 == 0.0) && (sVar15 == 1)))) {
                    iVar9 = iVar9 * 0xc;
                    fStack_54 = (float)((int)fVar17 + 1);
                    fVar5 = ABS((*(float *)(iVar9 + 0xc4b814) - fStack_24) * fVar3 -
                                (*(float *)(iVar9 + 0xc4b818) - fStack_20) * fVar14);
                    fVar5 = fVar5 / (ABS(fVar4) + fVar5);
                    fVar4 = 1.0 - fVar5;
                    (&DAT_00c4b6b8)[(int)fVar17 * 3] =
                         DAT_00c4b730 * fVar5 + fVar4 * *(float *)(iVar9 + 0xc4b724);
                    (&DAT_00c4b6bc)[(int)fVar17 * 3] =
                         DAT_00c4b734 * fVar5 + fVar4 * *(float *)(iVar9 + 0xc4b728);
                    (&DAT_00c4b7a8)[(int)fVar17 * 3] =
                         fVar4 * *(float *)(iVar9 + 0xc4b814) + DAT_00c4b820 * fVar5;
                    (&DAT_00c4b7ac)[(int)fVar17 * 3] =
                         DAT_00c4b824 * fVar5 + fVar4 * *(float *)(iVar9 + 0xc4b818);
                  }
                  iVar9 = 0;
                  sVar15 = 0;
                  if (0 < (int)fStack_54) {
                    fVar14 = fStack_30 - fStack_18;
                    iVar7 = 0;
                    fVar3 = fStack_2c - fStack_14;
                    pfVar8 = &DAT_00c4b730;
                    pfVar18 = &DAT_00c4b820;
                    puStack_48 = (undefined4 *)fStack_54;
                    do {
                      fVar17 = (*(float *)((int)&DAT_00c4b7a8 + iVar7) - fStack_18) * fVar3 -
                               (*(float *)((int)&DAT_00c4b7ac + iVar7) - fStack_14) * fVar14;
                      pfVar11 = pfVar8;
                      pfVar19 = pfVar18;
                      if (fVar17 <= 0.0) {
                        if (sVar15 == 1) {
                          iVar9 = iVar9 + 1;
                          pfVar11 = pfVar8 + 3;
                          pfVar19 = pfVar18 + 3;
                          fVar4 = ABS((*(float *)(iVar7 + 0xc4b79c) - fStack_18) * fVar3 -
                                      (*(float *)(iVar7 + 0xc4b7a0) - fStack_14) * fVar14);
                          fVar4 = fVar4 / (ABS(fVar17) + fVar4);
                          fVar17 = 1.0 - fVar4;
                          *pfVar8 = fVar17 * *(float *)(iVar7 + 0xc4b6ac) +
                                    fVar4 * *(float *)((int)&DAT_00c4b6b8 + iVar7);
                          pfVar8[1] = fVar17 * *(float *)(&DAT_00c4b6b0 + iVar7) +
                                      fVar4 * *(float *)((int)&DAT_00c4b6bc + iVar7);
                          *pfVar18 = fVar17 * *(float *)(iVar7 + 0xc4b79c) +
                                     fVar4 * *(float *)((int)&DAT_00c4b7a8 + iVar7);
                          pfVar18[1] = fVar17 * *(float *)(iVar7 + 0xc4b7a0) +
                                       fVar4 * *(float *)((int)&DAT_00c4b7ac + iVar7);
                        }
                        sVar15 = 2;
                      }
                      else {
                        if ((sVar15 == 0) || (sVar15 == 1)) {
LAB_007094d8:
                          *pfVar11 = *(float *)((int)&DAT_00c4b6b8 + iVar7);
                          pfVar11[1] = *(float *)((int)&DAT_00c4b6bc + iVar7);
                          *pfVar19 = *(float *)((int)&DAT_00c4b7a8 + iVar7);
                          pfVar11 = pfVar11 + 3;
                          pfVar19[1] = *(float *)((int)&DAT_00c4b7ac + iVar7);
                          iVar9 = iVar9 + 1;
                          pfVar19 = pfVar19 + 3;
                        }
                        else if (sVar15 == 2) {
                          iVar9 = iVar9 + 1;
                          pfVar11 = pfVar8 + 3;
                          pfVar19 = pfVar18 + 3;
                          fVar4 = ABS((*(float *)(iVar7 + 0xc4b79c) - fStack_18) * fVar3 -
                                      (*(float *)(iVar7 + 0xc4b7a0) - fStack_14) * fVar14);
                          fVar4 = fVar4 / (ABS(fVar17) + fVar4);
                          fVar17 = 1.0 - fVar4;
                          *pfVar8 = fVar4 * *(float *)((int)&DAT_00c4b6b8 + iVar7) +
                                    fVar17 * *(float *)(iVar7 + 0xc4b6ac);
                          pfVar8[1] = fVar17 * *(float *)(&DAT_00c4b6b0 + iVar7) +
                                      fVar4 * *(float *)((int)&DAT_00c4b6bc + iVar7);
                          *pfVar18 = fVar17 * *(float *)(iVar7 + 0xc4b79c) +
                                     fVar4 * *(float *)((int)&DAT_00c4b7a8 + iVar7);
                          pfVar18[1] = fVar17 * *(float *)(iVar7 + 0xc4b7a0) +
                                       fVar4 * *(float *)((int)&DAT_00c4b7ac + iVar7);
                          goto LAB_007094d8;
                        }
                        sVar15 = 1;
                      }
                      iVar7 = iVar7 + 0xc;
                      puStack_48 = (undefined4 *)((int)puStack_48 + -1);
                      pfVar8 = pfVar11;
                      pfVar18 = pfVar19;
                    } while (puStack_48 != (undefined4 *)0x0);
                    puStack_48 = (undefined4 *)0x0;
                  }
                  fStack_70 = (DAT_00c4b7a8 - fStack_18) * fVar3 -
                              (DAT_00c4b7ac - fStack_14) * fVar14;
                  if (((0.0 < fStack_70) && (sVar15 == 2)) ||
                     ((fStack_70 < 0.0 != (fStack_70 == 0.0) && (sVar15 == 1)))) {
                    iVar7 = (int)fStack_54 * 0xc;
                    fVar14 = ABS((*(float *)(iVar7 + 0xc4b79c) - fStack_18) * fVar3 -
                                 (*(float *)(iVar7 + 0xc4b7a0) - fStack_14) * fVar14);
                    fVar14 = fVar14 / (ABS(fStack_70) + fVar14);
                    fVar3 = 1.0 - fVar14;
                    (&DAT_00c4b730)[iVar9 * 3] =
                         fVar14 * DAT_00c4b6b8 + fVar3 * *(float *)(iVar7 + 0xc4b6ac);
                    (&DAT_00c4b734)[iVar9 * 3] =
                         fVar14 * DAT_00c4b6bc + fVar3 * *(float *)(&DAT_00c4b6b0 + iVar7);
                    (&DAT_00c4b820)[iVar9 * 3] =
                         fVar3 * *(float *)(iVar7 + 0xc4b79c) + fVar14 * DAT_00c4b7a8;
                    (&DAT_00c4b824)[iVar9 * 3] =
                         fVar14 * DAT_00c4b7ac + fVar3 * *(float *)(iVar7 + 0xc4b7a0);
                    iVar9 = iVar9 + 1;
                  }
                  if (2 < iVar9) {
                    psVar2 = (short *)(*(int *)(iStack_5c + 0x1c) + (int)puStack_3c);
                    iVar7 = *(int *)(iStack_5c + 0x1c) + (int)puStack_3c;
                    puStack_3c = (undefined4 *)(int)*(short *)(iVar7 + 4);
                    iVar10 = 0;
                    fStack_c = (float)(int)*psVar2 * 0.00024414063;
                    fStack_8 = (float)(int)*(short *)(iVar7 + 2) * 0.00024414063;
                    fVar14 = (float)(int)puStack_3c * 0.00024414063;
                    fStack_70 = fStack_c * fStack_30 + fStack_8 * fStack_2c + fStack_28 * fVar14;
                    if (3 < iVar9) {
                      iVar7 = 3;
                      fVar3 = -1.0 / fVar14;
                      pfVar8 = (float *)&DAT_00c4b828;
                      do {
                        iVar7 = iVar7 + 4;
                        iVar10 = iVar10 + 4;
                        *pfVar8 = ((fStack_c * pfVar8[-2] + fStack_8 * pfVar8[-1]) - fStack_70) *
                                  fVar3;
                        pfVar8[3] = ((fStack_c * pfVar8[1] + fStack_8 * pfVar8[2]) - fStack_70) *
                                    fVar3;
                        pfVar8[6] = ((fStack_c * pfVar8[4] + fStack_8 * pfVar8[5]) - fStack_70) *
                                    fVar3;
                        pfVar8[9] = ((fStack_c * pfVar8[7] + fStack_8 * pfVar8[8]) - fStack_70) *
                                    fVar3;
                        pfVar8 = pfVar8 + 0xc;
                      } while (iVar7 < iVar9);
                    }
                    if (iVar10 < iVar9) {
                      iVar7 = iVar9 - iVar10;
                      pfVar8 = (float *)(&DAT_00c4b828 + iVar10 * 3);
                      do {
                        iVar7 = iVar7 + -1;
                        *pfVar8 = ((fStack_c * pfVar8[-2] + fStack_8 * pfVar8[-1]) - fStack_70) *
                                  (-1.0 / fVar14);
                        pfVar8 = pfVar8 + 3;
                      } while (iVar7 != 0);
                    }
                    if (0 < iVar9) {
                      pfVar8 = &DAT_00c4b824;
                      puStack_48 = (undefined4 *)iVar9;
                      do {
                        fStack_38 = pfVar8[-1];
                        if (*(int *)(param_1 + 0x14) == 0) {
                          FUN_0054f560();
                          FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
                        }
                        pfVar18 = *(float **)(param_1 + 0x14);
                        if (pfVar18 == (float *)0x0) {
                          FUN_0054f560();
                          FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
                        }
                        iVar7 = *(int *)(param_1 + 0x14);
                        pfVar11 = (float *)(iVar7 + 0x30);
                        if (iVar7 == 0) {
                          pfVar11 = (float *)(param_1 + 4);
                        }
                        pfVar8[-1] = *pfVar18 * pfVar8[-1] + *(float *)(iVar7 + 0x10) * *pfVar8 +
                                     *pfVar11;
                        if (*(int *)(param_1 + 0x14) == 0) {
                          FUN_0054f560();
                          FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
                        }
                        iVar7 = *(int *)(param_1 + 0x14);
                        if (iVar7 == 0) {
                          FUN_0054f560();
                          FUN_0054f1b0(*(undefined4 *)(param_1 + 0x14));
                        }
                        iVar20 = *(int *)(param_1 + 0x14);
                        iVar10 = iVar20 + 0x30;
                        if (iVar20 == 0) {
                          iVar10 = param_1 + 4;
                        }
                        *pfVar8 = fStack_38 * *(float *)(iVar7 + 4) +
                                  *(float *)(iVar20 + 0x14) * *pfVar8 + *(float *)(iVar10 + 4);
                        if (*(int *)(param_1 + 0x14) == 0) {
                          iVar7 = param_1 + 4;
                        }
                        else {
                          iVar7 = *(int *)(param_1 + 0x14) + 0x30;
                        }
                        puStack_48 = (undefined4 *)((int)puStack_48 + -1);
                        pfVar8[1] = *(float *)(iVar7 + 8) + pfVar8[1];
                        pfVar8 = pfVar8 + 3;
                      } while (puStack_48 != (undefined4 *)0x0);
                    }
                    *in_stack_00000048 = *(undefined1 *)(uStack_34 + 7 + *(int *)(iStack_5c + 0x18))
                    ;
                    iVar7 = DAT_00c403d8;
                    if (in_stack_00000044 == (int *)0x0) {
                      uVar13 = iVar9 * 3 - 6;
                      uStack_34 = uVar13;
                      if (0xfff < (int)(DAT_00c4b954 + uVar13)) {
                        if ((DAT_00c4b950 != 0) &&
                           (iVar7 = FUN_007ef450(&DAT_00c4d958,DAT_00c4b950,0,1), iVar7 != 0)) {
                          FUN_007ef550(3,&DAT_00c4b958,DAT_00c4b954);
                          FUN_007ef520();
                        }
                        DAT_00c4b954 = 0;
                        DAT_00c4b950 = 0;
                      }
                      if (0x7ff < DAT_00c4b950 + iVar9) {
                        if ((DAT_00c4b950 != 0) &&
                           (iVar7 = FUN_007ef450(&DAT_00c4d958,DAT_00c4b950,0,1), iVar7 != 0)) {
                          FUN_007ef550(3,&DAT_00c4b958,DAT_00c4b954);
                          FUN_007ef520();
                        }
                        DAT_00c4b954 = 0;
                        DAT_00c4b950 = 0;
                      }
                      iVar10 = DAT_00c4b950;
                      puStack_48 = (undefined4 *)(&DAT_00c4b958 + DAT_00c4b954);
                      iVar7 = DAT_00c4b950 * 9;
                      DAT_00c40410 = uVar13;
                      DAT_00c40414 = iVar9;
                      puStack_3c = &DAT_00c4d958 + iVar7;
                      FUN_00707850(in_stack_0000004c,*in_stack_00000048,in_stack_00000030,
                                   in_stack_00000034,in_stack_00000038,&uStack_73,&uStack_72,
                                   &bStack_71);
                      iVar20 = 0;
                      puVar16 = &DAT_00c4d958 + iVar7;
                      if (3 < iVar9) {
                        fVar14 = (float)(CONCAT31(CONCAT21(in_stack_0000002c,uStack_73),uStack_72)
                                         << 8 | (uint)bStack_71);
                        iVar22 = 3;
                        pfVar8 = (float *)(&DAT_00c4d974 + iVar10 * 9);
                        iVar7 = 0;
                        do {
                          fVar3 = *(float *)((int)&DAT_00c4b730 + iVar7);
                          pfVar8[-7] = *(float *)((int)&DAT_00c4b820 + iVar7);
                          pfVar8[-6] = *(float *)((int)&DAT_00c4b824 + iVar7);
                          *pfVar8 = in_stack_00000040 * fVar3;
                          fVar3 = *(float *)((int)&DAT_00c4b734 + iVar7);
                          pfVar8[2] = *(float *)((int)&DAT_00c4b82c + iVar7);
                          pfVar8[3] = *(float *)((int)&DAT_00c4b830 + iVar7);
                          pfVar8[1] = in_stack_00000040 * fVar3;
                          fVar3 = *(float *)((int)&DAT_00c4b828 + iVar7);
                          pfVar8[0xb] = *(float *)((int)&DAT_00c4b838 + iVar7);
                          pfVar8[0xc] = *(float *)((int)&DAT_00c4b83c + iVar7);
                          pfVar8[-5] = fVar3 + 0.06;
                          pfVar8[0x14] = *(float *)((int)&DAT_00c4b844 + iVar7);
                          fVar3 = *(float *)((int)&DAT_00c4b73c + iVar7);
                          fVar17 = *(float *)((int)&DAT_00c4b848 + iVar7);
                          pfVar8[-1] = fVar14;
                          pfVar8[8] = fVar14;
                          pfVar8[9] = in_stack_00000040 * fVar3;
                          pfVar8[0x11] = fVar14;
                          fVar3 = *(float *)((int)&DAT_00c4b740 + iVar7);
                          pfVar8[0x1a] = fVar14;
                          pfVar8[0x15] = fVar17;
                          iVar22 = iVar22 + 4;
                          pfVar8[10] = in_stack_00000040 * fVar3;
                          iVar20 = iVar20 + 4;
                          pfVar8[4] = *(float *)((int)&DAT_00c4b834 + iVar7) + 0.06;
                          pfVar8[0x12] = in_stack_00000040 * *(float *)((int)&DAT_00c4b748 + iVar7);
                          pfVar8[0x13] = in_stack_00000040 * *(float *)((int)&DAT_00c4b74c + iVar7);
                          pfVar8[0xd] = *(float *)((int)&DAT_00c4b840 + iVar7) + 0.06;
                          pfVar8[0x1b] = in_stack_00000040 * *(float *)((int)&DAT_00c4b754 + iVar7);
                          pfVar8[0x1c] = in_stack_00000040 * *(float *)((int)&DAT_00c4b758 + iVar7);
                          pfVar8[0x16] = *(float *)((int)&DAT_00c4b84c + iVar7) + 0.06;
                          pfVar8 = pfVar8 + 0x24;
                          iVar7 = iVar7 + 0x30;
                          puVar16 = puStack_3c;
                          uVar13 = uStack_34;
                        } while (iVar22 < iVar9);
                      }
                      if (iVar20 < iVar9) {
                        iVar9 = iVar9 - iVar20;
                        iVar7 = iVar20 * 0xc;
                        pfVar8 = (float *)(puVar16 + iVar20 * 9 + 7);
                        do {
                          fVar14 = *(float *)((int)&DAT_00c4b730 + iVar7);
                          pfVar8[-7] = *(float *)((int)&DAT_00c4b820 + iVar7);
                          fVar3 = *(float *)((int)&DAT_00c4b824 + iVar7);
                          pfVar8[-1] = (float)(CONCAT31(CONCAT21(in_stack_0000002c,uStack_73),
                                                        uStack_72) << 8 | (uint)bStack_71);
                          *pfVar8 = in_stack_00000040 * fVar14;
                          pfVar8[-6] = fVar3;
                          iVar9 = iVar9 + -1;
                          pfVar8[1] = in_stack_00000040 * *(float *)((int)&DAT_00c4b734 + iVar7);
                          pfVar8[-5] = *(float *)((int)&DAT_00c4b828 + iVar7) + 0.06;
                          iVar7 = iVar7 + 0xc;
                          pfVar8 = pfVar8 + 9;
                        } while (iVar9 != 0);
                      }
                      if (0 < (int)uVar13) {
                        puVar16 = (undefined4 *)&DAT_00c403a8;
                        puVar23 = puStack_48;
                        for (uVar12 = uVar13 >> 1; uVar12 != 0; uVar12 = uVar12 - 1) {
                          *puVar23 = *puVar16;
                          puVar16 = puVar16 + 1;
                          puVar23 = puVar23 + 1;
                        }
                        for (uVar13 = (uint)((uVar13 & 1) != 0); uVar13 != 0; uVar13 = uVar13 - 1) {
                          *(undefined2 *)puVar23 = *(undefined2 *)puVar16;
                          puVar16 = (undefined4 *)((int)puVar16 + 2);
                          puVar23 = (undefined4 *)((int)puVar23 + 2);
                        }
                      }
                      FUN_007077a0();
                    }
                    else if (DAT_00c403d8 != 0) {
                      piVar1 = (int *)(DAT_00c403d8 + 0x54);
                      DAT_00c403d8 = *(int *)(DAT_00c403d8 + 0x54);
                      *piVar1 = *in_stack_00000044;
                      *in_stack_00000044 = iVar7;
                      *(short *)(iVar7 + 0x58) = (short)iVar9;
                      if (0 < iVar9) {
                        puVar21 = (undefined1 *)(iVar7 + 0x61);
                        iVar10 = 0;
                        do {
                          puVar16 = (undefined4 *)(iVar10 + iVar7);
                          *puVar16 = *(undefined4 *)((int)&DAT_00c4b820 + iVar10);
                          puVar16[1] = *(undefined4 *)((int)&DAT_00c4b824 + iVar10);
                          puVar16[2] = *(undefined4 *)((int)&DAT_00c4b828 + iVar10);
                          uVar6 = FUN_00821b40();
                          puVar21[-7] = uVar6;
                          uVar6 = FUN_00821b40();
                          iVar10 = iVar10 + 0xc;
                          *puVar21 = uVar6;
                          puVar21 = puVar21 + 1;
                          iVar9 = iVar9 + -1;
                        } while (iVar9 != 0);
                      }
                    }
                  }
                }
              }
              fStack_50 = (float)((int)fStack_50 + 1);
            } while ((int)fStack_50 < iStack_44);
          }
        }
        else {
          iVar9 = *(int *)(iVar9 + 0x18) + (int)fStack_4c * -0x1c;
          if ((((*(float *)(iVar9 + -0x20) < fStack_68) && (fStack_6c < *(float *)(iVar9 + -0x14)))
              && (*(float *)(iVar9 + -0x1c) < fStack_60)) && (fStack_64 < *(float *)(iVar9 + -0x10))
             ) {
            fStack_50 = (float)(int)*(short *)(iVar9 + -8);
            iStack_44 = *(short *)(iVar9 + -6) + 1;
            goto LAB_00708bdd;
          }
        }
        fStack_4c = (float)((int)fStack_4c + 1);
        iVar9 = iStack_5c;
      } while ((int)fStack_4c < iStack_40);
    }
  }
  return;
}

