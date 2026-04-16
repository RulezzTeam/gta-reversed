/*
 * Decompiled function
 * Entry address: 0x6b7280
 * Signature: undefined FUN_006b7280(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_004d68b0 @ 0x4d68b0 | (global)
 * CALLEE: FUN_005df510 @ 0x5df510 | (global)
 * CALLEE: FUN_004afcf0 @ 0x4afcf0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004afe70 @ 0x4afe70 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_00822130 @ 0x822130 | (global)
 * CALLEE: FUN_004d3aa0 @ 0x4d3aa0 | (global)
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_007eb7c0 @ 0x7eb7c0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: float10 | float10
 */

void FUN_006b7280(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  float10 fVar14;
  float fStack_118;
  float fStack_114;
  int iStack_110;
  float fStack_10c;
  int iStack_100;
  int iStack_f8;
  int iStack_f4;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int iStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [60];
  undefined1 auStack_84 [60];
  undefined1 auStack_48 [60];
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848299;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar8 = FUN_005df8f0();
  iStack_f4 = 0;
  iStack_110 = 0;
  cVar3 = '\0';
  if (*(int *)(param_2 + 0x590) == 9) {
    cVar3 = *(char *)(param_2 + 0x804);
    iStack_f4 = param_2;
  }
  else if (*(int *)(param_2 + 0x590) == 0) {
    cVar3 = *(char *)(param_2 + 0x960);
    iStack_110 = param_2;
  }
  fStack_10c = 1.0;
  fStack_114 = 0.0;
  iVar9 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0xc4);
  iVar10 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0xc5);
  fStack_118 = (float)FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0xc3);
  if (cVar8 != '\0') {
    iStack_dc = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),199);
    iStack_e0 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0xc6);
  }
  iStack_100 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),200);
  iStack_f8 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0xca);
  if ((iStack_f8 == 0) &&
     (iStack_f8 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0xcb), iStack_f8 == 0)) {
    iStack_f8 = FUN_004d68b0(*(undefined4 *)(param_1 + 0x18),0xcc);
  }
  iVar11 = *(int *)(param_2 + 0x14);
  pfVar1 = (float *)(param_2 + 0x44);
  fVar6 = *pfVar1 * *(float *)(iVar11 + 0x10) +
          *(float *)(param_2 + 0x48) * *(float *)(iVar11 + 0x14) +
          *(float *)(param_2 + 0x4c) * *(float *)(iVar11 + 0x18);
  if ((*(int *)(param_2 + 0x594) == 10) && ((iStack_100 != 0 || (iStack_f8 != 0)))) {
    *(undefined1 *)(param_2 + 0x7b5) = 0;
  }
  fVar14 = (float10)FUN_005df510();
  fVar14 = (fVar14 + (float10)1.0) * (float10)0.3;
  if (fVar14 * fVar14 <
      (float10)*(float *)(param_2 + 0x58) * (float10)*(float *)(param_2 + 0x58) +
      (float10)*(float *)(param_2 + 0x54) * (float10)*(float *)(param_2 + 0x54) +
      (float10)*(float *)(param_2 + 0x50) * (float10)*(float *)(param_2 + 0x50)) {
    uStack_cc = 0;
    uStack_c8 = 0;
    uStack_c4 = 0x3f800000;
    FUN_004afcf0(param_2,pfVar1,&uStack_cc,0,0,0x36,2,0,0,1,0);
    iStack_4 = 0;
    FUN_004ab420(auStack_84,0);
    if ((*(int *)(param_2 + 0x464) != 0) && (*(int *)(param_2 + 0x464) != param_1)) {
      uStack_ec = 0;
      uStack_e8 = 0;
      uStack_e4 = 0x3f800000;
      FUN_004afcf0(param_2,pfVar1,&uStack_ec,0,0,0x36,2,0,0,0,0);
      iStack_4._0_1_ = 1;
      FUN_004ab420(auStack_c0,0);
      iStack_4 = (uint)iStack_4._1_3_ << 8;
      FUN_004afe70();
    }
    iStack_4 = 0xffffffff;
    FUN_004afe70();
  }
  if ((iStack_f8 != 0) || (0.02 <= ABS(fVar6))) {
    if (0.0 <= fVar6) {
LAB_006b77e6:
      if ((fStack_118 != 0.0) && (0.0 <= *(float *)((int)fStack_118 + 0x1c))) {
        *(undefined4 *)((int)fStack_118 + 0x1c) = 0xc0800000;
      }
      if ((iStack_100 != 0) && (0.0 <= *(float *)(iStack_100 + 0x1c))) {
        *(undefined4 *)(iStack_100 + 0x1c) = 0xc0800000;
      }
    }
    else {
      fVar14 = (float10)FUN_005df510();
      fVar14 = (fVar14 + (float10)1.0) * (float10)3.5;
      if (*(int *)(param_2 + 0x594) == 2) {
        fVar14 = fVar14 + fVar14;
      }
      iVar11 = *(int *)(param_2 + 900);
      if ((fVar14 * (float10)*(float *)(iVar11 + 0x8c) <= (float10)fVar6) ||
         ((cVar3 == '\0' &&
          ((-0.5 <= *(float *)(*(int *)(param_2 + 0x14) + 0x28) ||
           (99 < (uint)(DAT_00b7cb84 - *(int *)(param_2 + 0x3c)))))))) {
        if ((0.0 <= *(float *)(param_2 + 0x49c)) || (fVar6 <= *(float *)(iVar11 + 0x8c) * 1.5)) {
          if ((cVar8 != '\0') && (fVar6 < *(float *)(iVar11 + 0x8c) * 1.5)) {
            fStack_114 = -1.0;
          }
          goto LAB_006b77e6;
        }
        if ((iStack_100 == 0) ||
           ((*(float *)(iStack_100 + 0x18) < 1.0 &&
            (*(float *)(iStack_100 + 0x1c) < 0.0 != (*(float *)(iStack_100 + 0x1c) == 0.0))))) {
          iStack_100 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),*param_3,200,0x40800000);
        }
      }
      else {
        uStack_ec = 0;
        uStack_e8 = 0;
        uStack_e4 = 0x3f800000;
        FUN_004afcf0(param_2,pfVar1,&uStack_ec,0,0,0x36,2,0,0,1,0);
        iStack_4 = 2;
        FUN_004ab420(auStack_48,0);
        if ((*(int *)(param_2 + 0x464) != 0) && (*(int *)(param_2 + 0x464) != param_1)) {
          uStack_d8 = 0;
          uStack_d4 = 0;
          uStack_d0 = 0x3f800000;
          FUN_004afcf0(param_2,pfVar1,&uStack_d8,0,0,0x36,2,0,0,0,0);
          iStack_4._0_1_ = 3;
          FUN_004ab420(auStack_c0,0);
          iStack_4 = CONCAT31(iStack_4._1_3_,2);
          FUN_004afe70();
        }
        iStack_4 = 0xffffffff;
        FUN_004afe70();
      }
    }
  }
  else if ((fStack_118 == 0.0) ||
          ((*(float *)((int)fStack_118 + 0x18) < 1.0 &&
           (*(float *)((int)fStack_118 + 0x1c) < 0.0 != (*(float *)((int)fStack_118 + 0x1c) == 0.0))
           ))) {
    fStack_118 = (float)FUN_004d4610(*(undefined4 *)(param_1 + 0x18),*param_3,0xc3,0x40000000);
  }
  if (fStack_118 != 0.0) {
    fStack_10c = DAT_00b7cb58 * 0.02 * *(float *)((int)fStack_118 + 0x1c) +
                 *(float *)((int)fStack_118 + 0x18);
    if (1.0 < fStack_10c) {
      fStack_10c = 1.0;
    }
    fStack_10c = 1.0 - fStack_10c;
  }
  if (iStack_f8 != 0) {
    fVar2 = DAT_00b7cb58 * 0.02 * *(float *)(iStack_f8 + 0x1c) + *(float *)(iStack_f8 + 0x18);
    if (fStack_10c < fVar2) {
      fVar2 = fStack_10c;
    }
    fStack_10c = fStack_10c - fVar2;
  }
  if (iStack_100 != 0) {
    fVar2 = DAT_00b7cb58 * 0.02 * *(float *)(iStack_100 + 0x1c) + *(float *)(iStack_100 + 0x18);
    if (fStack_10c < fVar2) {
      fVar2 = fStack_10c;
    }
    fStack_10c = fStack_10c - fVar2;
  }
  fStack_118 = (float)param_3[2] / *(float *)(param_4 + 0x18);
  if (fStack_114 == -1.0) {
    fStack_118 = 0.0;
  }
  else if (fStack_118 <= 1.0) {
    if (fStack_118 < -1.0) {
      fStack_118 = -1.0;
    }
  }
  else {
    fStack_118 = 1.0;
  }
  fVar14 = (float10)FUN_00822130();
  param_3[5] = (float)(fVar14 * (float10)(float)param_3[5] +
                      ((float10)1.0 - fVar14) * (float10)fStack_118);
  if ((cVar8 == '\0') || (*(int *)(param_2 + 0x464) != 0)) {
    fStack_114 = 0.0;
    if (iStack_f4 != 0) {
      *(byte *)(iStack_f4 + 0x614) = *(byte *)(iStack_f4 + 0x614) & 0x7f;
    }
    goto LAB_006b7c7f;
  }
  if (fStack_114 <= -1.0) goto LAB_006b7c7f;
  fStack_114 = (float)param_3[4];
  if (iStack_f4 == 0) {
    if ((((iStack_110 != 0) &&
         (*(float *)(iStack_110 + 0x7f4) < 0.0 != (*(float *)(iStack_110 + 0x7f4) == 0.0))) &&
        (*(float *)(iStack_110 + 0x7f8) < 0.0 != (*(float *)(iStack_110 + 0x7f8) == 0.0))) &&
       ((0.0 < *(float *)(*(int *)(iStack_110 + 0x14) + 0x18) &&
        ((0.0 < *(float *)(iStack_110 + 0x7fc) || (0.0 < *(float *)(iStack_110 + 0x800))))))) {
      fVar2 = *(float *)(param_4 + 0x2c) - *(float *)(*(int *)(iStack_110 + 0x14) + 0x18);
      goto LAB_006b7b90;
    }
LAB_006b7ac4:
    if ((*(float *)(param_2 + 0x4a0) <= 0.5) || (fVar6 <= 0.01)) {
      if ((0.5 < *(float *)(param_2 + 0x49c)) &&
         (((fStack_114 < 0.0 != (fStack_114 == 0.0) &&
           (fVar6 < *(float *)(*(int *)(param_2 + 900) + 0x88) * 0.3)) && (-0.3 <= fStack_114)))) {
        fStack_114 = -0.3;
      }
    }
    else if (fStack_114 <= 0.1) {
      fStack_114 = 0.1;
    }
  }
  else {
    bVar13 = *(byte *)(iStack_f4 + 0x614);
    *(byte *)(iStack_f4 + 0x614) = bVar13 & 0x7f;
    bVar13 = bVar13 & 0x7f;
    if (((*(float *)(iStack_f4 + 0x730) < 0.0 == (*(float *)(iStack_f4 + 0x730) == 0.0)) ||
        (*(float *)(iStack_f4 + 0x734) < 0.0 == (*(float *)(iStack_f4 + 0x734) == 0.0))) ||
       ((*(float *)(*(int *)(iStack_f4 + 0x14) + 0x18) <= 0.0 ||
        ((*(float *)(iStack_f4 + 0x738) <= 0.0 && (*(float *)(iStack_f4 + 0x73c) <= 0.0)))))) {
      if (((*(float *)(iStack_f4 + 0x738) < 0.0 != (*(float *)(iStack_f4 + 0x738) == 0.0)) &&
          ((*(float *)(iStack_f4 + 0x73c) < 0.0 != (*(float *)(iStack_f4 + 0x73c) == 0.0) &&
           (*(float *)(*(int *)(iStack_f4 + 0x14) + 0x18) < 0.0)))) &&
         (((0.0 < *(float *)(iStack_f4 + 0x730) || (0.0 < *(float *)(iStack_f4 + 0x734))) &&
          (*(float *)(param_4 + 0x30) * 0.6 <
           *(float *)(param_4 + 0x30) - *(float *)(*(int *)(iStack_f4 + 0x14) + 0x18))))) {
        *(byte *)(iStack_f4 + 0x614) = bVar13 | 0x80;
      }
      goto LAB_006b7ac4;
    }
    fVar2 = *(float *)(param_4 + 0x2c) - *(float *)(*(int *)(iStack_f4 + 0x14) + 0x18);
    if (fVar2 < *(float *)(param_4 + 0x2c) * 0.5) {
      *(byte *)(iStack_f4 + 0x614) = bVar13 | 0x80;
    }
LAB_006b7b90:
    if (0.15 <= fVar2) goto LAB_006b7ac4;
    if (fStack_114 <= 0.25) {
      fStack_114 = 0.25;
    }
  }
  if (0.3 < ABS(fStack_118)) {
    fVar2 = 1.0 - (ABS(fStack_118) - 0.3) / 0.26;
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    fStack_114 = fVar2 * fStack_114;
  }
LAB_006b7c7f:
  if (cVar8 == '\0') {
    param_3[6] = 0;
  }
  else {
    fVar14 = (float10)FUN_00822130();
    param_3[6] = (float)(fVar14 * (float10)(float)param_3[6] +
                        ((float10)1.0 - fVar14) * (float10)fStack_114);
  }
  if ((0.56 < ABS((float)param_3[5])) || (cVar8 == '\0')) {
    fVar2 = 0.0;
    fVar4 = 1.0;
  }
  else if (ABS((float)param_3[6]) <= 0.56) {
    fVar4 = (float)param_3[5];
    fVar2 = (float)param_3[6];
    fVar7 = SQRT(fVar2 * fVar2 + fVar4 * fVar4);
    if (fVar7 <= 0.01) {
      fVar2 = ABS(fVar2);
      fVar4 = ABS(fVar4);
    }
    else {
      fVar7 = 1.0 / fVar7;
      fVar2 = ABS(fVar2 * fVar7);
      fVar4 = ABS(fVar7 * fVar4);
    }
  }
  else {
    fVar2 = 1.0;
    fVar4 = 0.0;
  }
  if (cVar8 != '\0') {
    iVar11 = iStack_dc;
    if (iStack_dc == 0) {
      iVar11 = FUN_004d3aa0(*(undefined4 *)(param_1 + 0x18),*param_3,199);
    }
    iVar12 = iStack_e0;
    if (iStack_e0 == 0) {
      iVar12 = FUN_004d3aa0(*(undefined4 *)(param_1 + 0x18),*param_3,0xc6);
    }
    if ((float)param_3[6] < 0.0) {
      *(float *)(iVar12 + 0x18) = fVar2 * fStack_10c;
      FUN_004cea80(-(*(float *)(*(int *)(iVar12 + 0x14) + 0x10) * (float)param_3[6]));
      *(byte *)(iVar12 + 0x2e) = *(byte *)(iVar12 + 0x2e) & 0xfe;
      *(undefined4 *)(iVar11 + 0x18) = 0;
    }
    else {
      *(float *)(iVar11 + 0x18) = fVar2 * fStack_10c;
      FUN_004cea80(*(float *)(*(int *)(iVar11 + 0x14) + 0x10) * (float)param_3[6]);
      *(byte *)(iVar11 + 0x2e) = *(byte *)(iVar11 + 0x2e) & 0xfe;
      *(undefined4 *)(iVar12 + 0x18) = 0;
    }
  }
  if (iVar9 == 0) {
    iVar9 = FUN_004d3aa0(*(undefined4 *)(param_1 + 0x18),*param_3,0xc4);
  }
  if (iVar10 == 0) {
    iVar10 = FUN_004d3aa0(*(undefined4 *)(param_1 + 0x18),*param_3,0xc5);
  }
  if ((float)param_3[5] < 0.0) {
    *(float *)(iVar9 + 0x18) = fVar4 * fStack_10c;
    FUN_004cea80(-(*(float *)(*(int *)(iVar9 + 0x14) + 0x10) * (float)param_3[5]));
    *(byte *)(iVar9 + 0x2e) = *(byte *)(iVar9 + 0x2e) & 0xfe;
    *(undefined4 *)(iVar10 + 0x18) = 0;
  }
  else {
    *(float *)(iVar10 + 0x18) = fVar4 * fStack_10c;
    FUN_004cea80(*(float *)(*(int *)(iVar10 + 0x14) + 0x10) * (float)param_3[5]);
    *(byte *)(iVar10 + 0x2e) = *(byte *)(iVar10 + 0x2e) & 0xfe;
    *(undefined4 *)(iVar9 + 0x18) = 0;
  }
  if (0.3 < fVar6) {
    uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x490) + 0x10);
    fVar2 = -(fVar6 * 6.0);
    iVar9 = _rand();
    FUN_007eb7c0(uVar5,&DAT_008d232c,(fVar6 * 6.0 - fVar2) * (float)iVar9 * 3.051851e-05 + fVar2,2);
    fVar2 = -(fVar6 * 6.0);
    iVar9 = _rand();
    FUN_007eb7c0(uVar5,&DAT_008d2338,(fVar6 * 6.0 - fVar2) * (float)iVar9 * 3.051851e-05 + fVar2,2);
    *(uint *)(param_1 + 0x470) = *(uint *)(param_1 + 0x470) | 0x4000;
  }
  ExceptionList = pvStack_c;
  return;
}

