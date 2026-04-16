/*
 * Decompiled function
 * Entry address: 0x423005
 * Signature: undefined FUN_00423005(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_00422f80 @ 0x422f80 | (global)
 * CALLEE: FUN_006cac20 @ 0x6cac20 | (global)
 * CALLEE: FUN_00821e70 @ 0x821e70 | (global)
 * CALLEE: ? @ (const, 0x66, 4) | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: bool | bool
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00423005(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float fVar5;
  bool bVar6;
  int iVar7;
  int in_EAX;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float fStack_18;
  float fStack_14;
  
  iVar7 = (int)param_1;
  if (((uint)*(ushort *)((int)param_1 + 0x20) + DAT_00b7cb84) % 1000 <
      (in_EAX + (uint)*(ushort *)((int)param_1 + 0x20)) % 1000) {
    fVar12 = (float10)FUN_0053cc70(*(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x10),
                                   *(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x14));
    cVar4 = *(char *)((int)param_1 + 0x3bb);
    fStack_18 = *(float *)((int)param_1 + 0x9b4);
    if (cVar4 == '\x10') {
      fStack_18 = (float)fVar12;
    }
    else if (cVar4 == '\x11') {
      fStack_18 = (float)(fVar12 - (float10)_FUN_00858ca0);
    }
    else if (cVar4 == '\x12') {
      fStack_18 = (float)((float10)_FUN_00858ca0 + fVar12);
    }
    *(undefined4 *)((int)param_1 + 0x9ac) = 0x43fa0000;
    *(float *)((int)param_1 + 0x9b8) = *(float *)((int)param_1 + 0x9b4) + 3.1415927;
    fVar12 = fVar12 - (float10)fStack_18;
    if ((float10)3.1415927 < fVar12) {
      do {
        fVar12 = fVar12 - (float10)6.2831855;
      } while ((float10)3.1415927 < fVar12);
    }
    if (fVar12 < (float10)-3.1415927) {
      do {
        fVar12 = fVar12 + (float10)6.2831855;
      } while (fVar12 < (float10)-3.1415927);
    }
    fVar13 = fVar12;
    if (fVar12 < (float10)0.0) {
      fVar13 = -fVar12;
    }
    if ((float10)0.5235988 <= fVar13) {
      fStack_14 = (float)(fVar12 * (float10)1.5);
    }
    else {
      fStack_14 = 0.0;
    }
    iVar10 = 0;
    do {
      uVar9 = 1;
      do {
        if ((uVar9 & 1) == 0) {
          fVar5 = (float)((int)uVar9 / 2) * -0.2617994;
        }
        else {
          fVar5 = (float)((int)uVar9 / 2) * 0.2617994;
        }
        if (((fVar5 < 0.0) && (fStack_14 < fVar5)) || ((0.0 < fVar5 && (fVar5 < fStack_14)))) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        if (iVar10 == 0) {
          if (bVar6) {
LAB_004231c8:
            fVar12 = (float10)FUN_00422f80(param_1,fVar5 + fStack_18);
            if (fVar12 < (float10)150.0) {
              *(float *)((int)param_1 + 0x9b8) = fVar5 * 1.1 + *(float *)((int)param_1 + 0x9b4);
              fVar12 = fVar12 + (float10)*(float *)((int)param_1 + 0x9b0);
              if (fVar12 <= (float10)*(float *)((int)param_1 + 0x9a8)) {
                fVar12 = (float10)*(float *)((int)param_1 + 0x9a8);
              }
              *(float *)((int)param_1 + 0x9ac) = (float)fVar12;
              break;
            }
          }
        }
        else if ((iVar10 == 1) && (!bVar6)) goto LAB_004231c8;
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < 0x14);
      iVar10 = iVar10 + 1;
    } while (iVar10 < 2);
  }
  if (*(char *)((int)param_1 + 0x42c) < '\0') {
    param_1 = DAT_008a5b54;
  }
  else {
    param_1 = 32.0;
  }
  fVar12 = (float10)FUN_0053cc70(*(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x10),
                                 *(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x14));
  pfVar11 = *(float **)(iVar7 + 0x14);
  fVar5 = (pfVar11[4] * *(float *)(iVar7 + 0x44) + pfVar11[5] * *(float *)(iVar7 + 0x48)) * 60.0;
  if ((((*(float *)(iVar7 + 0x7d4) < 1.0) || (*(float *)(iVar7 + 0x7d8) < 1.0)) ||
      (*(float *)(iVar7 + 0x7dc) < 1.0)) || (*(float *)(iVar7 + 0x7e0) < 1.0)) {
    *(int *)(iVar7 + 0x9c0) = DAT_00b7cb84;
  }
  if ((uint)(DAT_00b7cb84 - *(int *)(iVar7 + 0x9c0)) < 0xfa1) {
    bVar6 = true;
    if (param_1 <= fVar5) {
      *(undefined4 *)(iVar7 + 0x98c) = 0x3ecccccd;
    }
    else {
      *(undefined4 *)(iVar7 + 0x98c) = 0;
    }
  }
  else {
    bVar6 = false;
    if (*(int *)(iVar7 + 0x9cc) != 0x3f800000) {
      FUN_006cac20();
    }
    fVar1 = *(float *)(iVar7 + 0x4c);
    pfVar11 = *(float **)(iVar7 + 0x14);
    pfVar8 = pfVar11 + 0xc;
    if (pfVar11 == (float *)0x0) {
      pfVar8 = (float *)(iVar7 + 4);
    }
    fVar2 = pfVar8[2];
    fVar14 = (float10)FUN_00821e70();
    fVar3 = *(float *)(iVar7 + 0x9bc);
    fVar13 = (float10)DAT_00b7cb5c;
    *(float *)(iVar7 + 0x9bc) = (float)fVar14;
    fVar1 = (*(float *)(iVar7 + 0x9ac) - (fVar1 * 100.0 + fVar2)) * 0.033333335;
    if (fVar1 < 0.4) {
      if (fVar1 <= -0.4) {
        fVar1 = -0.4;
      }
    }
    else {
      fVar1 = 0.4;
    }
    if ((fVar5 < param_1) && (0.25 <= fVar1)) {
      fVar1 = 0.25;
    }
    *(float *)(iVar7 + 0x98c) =
         (fVar1 - (float)(((float10)100.0 / fVar13) * (fVar14 - (float10)fVar3) + fVar14)) *
         _DAT_008a5b50;
  }
  for (fVar1 = *(float *)(iVar7 + 0x9b8) - (float)fVar12; fVar1 < -3.1415927;
      fVar1 = fVar1 + 6.2831855) {
  }
  for (; 3.1415927 < fVar1; fVar1 = fVar1 - 6.2831855) {
  }
  if (bVar6) {
    fVar1 = -(*(float *)(iVar7 + 0x9a4) - (float)fVar12) * 10.0;
    if (fVar1 <= 1.0) {
      if (fVar1 < -1.0) {
        fVar1 = -1.0;
      }
    }
    else {
      fVar1 = 1.0;
    }
    *(float *)(iVar7 + 0x988) = fVar1;
    *(undefined4 *)(iVar7 + 0x990) = 0;
    goto LAB_00423704;
  }
  fVar1 = -fVar1 * 1.5;
  if (fVar1 <= 0.9) {
    if (fVar1 < -0.9) {
      fVar1 = -0.9;
    }
  }
  else {
    fVar1 = 0.9;
  }
  if (*(char *)(iVar7 + 0x42c) < '\0') {
    if (0.7 < fVar1) {
      fVar1 = 0.7;
      fVar2 = fVar1;
    }
    else {
      if (-0.7 <= fVar1) goto LAB_00423529;
      fVar1 = -0.7;
      fVar2 = 0.7;
    }
  }
  else {
LAB_00423529:
    fVar2 = fVar1;
    if (fVar1 < 0.0) {
      fVar2 = -fVar1;
    }
  }
  if (0.1 <= fVar2) {
    *(float *)(iVar7 + 0x988) = fVar1;
    fVar1 = -fVar1;
  }
  else {
    *(float *)(iVar7 + 0x988) = fVar1 * 4.0;
    fVar1 = 0.0;
  }
  if (fVar5 < param_1 * 1.2) {
    fVar2 = 1.0 - (param_1 * 1.2 - fVar5) / (param_1 * 0.5);
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    fVar1 = fVar2 * fVar1;
  }
  if (pfVar11 == (float *)0x0) {
    param_1 = 0.0;
  }
  else {
    fVar12 = SQRT((float10)pfVar11[1] * (float10)pfVar11[1] + (float10)*pfVar11 * (float10)*pfVar11)
    ;
    if (pfVar11[10] < 0.0) {
      fVar12 = fVar12 * (float10)-1.0;
    }
    fVar12 = (float10)fpatan((float10)pfVar11[2],fVar12);
    param_1 = (float)fVar12;
  }
  fVar2 = DAT_00b7cb5c;
  if (DAT_00b7cb5c < 1.0) {
    fVar2 = 1.0;
  }
  for (fVar1 = fVar1 - ((param_1 - *(float *)(iVar7 + 0x99c)) * (_DAT_008a5b4c / fVar2) + param_1);
      3.1415927 < fVar1; fVar1 = fVar1 - 6.2831855) {
  }
  for (; fVar1 < -3.1415927; fVar1 = fVar1 + 6.2831855) {
  }
  fVar1 = fVar1 * _DAT_008a5b48;
  *(float *)(iVar7 + 0x99c) = param_1;
  *(float *)(iVar7 + 0x990) = fVar1;
  if (1.0 <= fVar1) {
    fVar1 = 1.0;
  }
  *(float *)(iVar7 + 0x990) = fVar1;
  if (fVar1 <= -1.0) {
    fVar1 = -1.0;
  }
  *(float *)(iVar7 + 0x990) = fVar1;
  fVar1 = *(float *)(iVar7 + 0x98c);
  param_1 = _DAT_008a5b44 * param_1;
  if (param_1 < 0.0) {
    param_1 = -param_1;
  }
  param_1 = param_1 + *(float *)(iVar7 + 0x98c);
  *(float *)(iVar7 + 0x98c) = param_1;
  if (fVar1 < 0.0) {
    fVar1 = fVar1 * 0.5;
    if (param_1 < fVar1) {
      fVar1 = param_1;
    }
    *(float *)(iVar7 + 0x98c) = fVar1;
  }
LAB_00423704:
  if (1.0 <= *(float *)(iVar7 + 0x98c)) {
    fVar1 = 1.0;
  }
  else {
    fVar1 = *(float *)(iVar7 + 0x98c);
  }
  *(float *)(iVar7 + 0x98c) = fVar1;
  if (fVar1 <= -1.0) {
    fVar1 = -1.0;
  }
  *(float *)(iVar7 + 0x98c) = fVar1;
  *(undefined4 *)(iVar7 + 0x994) = *(undefined4 *)(iVar7 + 0x998);
  if ((*(char *)(iVar7 + 0x3bb) == '\x0f') &&
     (*(undefined4 *)(iVar7 + 0x98c) = 0x3f800000, fVar5 < 20.0)) {
    *(undefined1 *)(iVar7 + 0x3bb) = 0;
  }
  return;
}

