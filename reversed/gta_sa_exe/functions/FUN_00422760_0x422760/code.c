/*
 * Decompiled function
 * Entry address: 0x422760
 * Signature: undefined FUN_00422760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * TYPE: float10 | float10
 * TYPE: float * | float
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_00422760(int param_1,float param_2,char param_3,float *param_4,float param_5,float param_6)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  float *pfVar8;
  byte bVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  
  iVar10 = ((uint)param_2 >> 10 & 0x3f) * 4;
  if (*(int *)(&DAT_0096f854 + iVar10) == 0) {
    return;
  }
  iVar7 = ((uint)param_2 & 0x3ff) * 0xe + *(int *)(FUN_0096f974 + iVar10);
  iVar2 = *(int *)(param_1 + 0x14);
  iVar10 = iVar2 + 0x30;
  fVar1 = (float)(int)*(char *)(iVar7 + 8) * 0.01 * (float)(int)param_3;
  fVar3 = (float)(int)*(char *)(iVar7 + 9) * 0.01 * (float)(int)param_3;
  if (iVar2 == 0) {
    iVar10 = param_1 + 4;
    pfVar8 = (float *)(param_1 + 4);
  }
  else {
    pfVar8 = (float *)(iVar2 + 0x30);
  }
  FUN_0053cc70(param_5 - *pfVar8,param_6 - *(float *)(iVar10 + 4));
  bVar6 = *(byte *)(iVar7 + 0xb) >> 3;
  bVar9 = *(byte *)(iVar7 + 0xb) & 7;
  if (bVar9 == 0) {
    fVar4 = (float)(bVar6 & 7) * 0.5;
    param_2 = fVar4;
  }
  else {
    bVar6 = bVar6 & 7;
    if (bVar6 == 0) {
      fVar4 = (float)bVar9 * 0.5;
      param_2 = fVar4;
    }
    else {
      bVar5 = bVar9;
      if (param_3 == '\0') {
        bVar5 = bVar6;
        bVar6 = bVar9;
      }
      param_2 = (float)bVar6;
      fVar4 = (float)bVar5;
      param_2 = (float)*(byte *)(iVar7 + 10) * 0.011574074 + param_2;
    }
  }
  iVar2 = *(int *)(param_1 + 0x14);
  iVar10 = iVar2 + 0x30;
  if (iVar2 == 0) {
    iVar10 = param_1 + 4;
    pfVar8 = (float *)(param_1 + 4);
  }
  else {
    pfVar8 = (float *)(iVar2 + 0x30);
  }
  fVar11 = (float10)FUN_0053cc70((fVar3 * (param_2 - 0.3) * 5.4 + param_5) - *pfVar8,
                                 (param_6 - (param_2 - 0.3) * fVar1 * 5.4) - *(float *)(iVar10 + 4))
  ;
  iVar2 = *(int *)(param_1 + 0x14);
  iVar10 = iVar2 + 0x30;
  if (iVar2 == 0) {
    iVar10 = param_1 + 4;
    pfVar8 = (float *)(param_1 + 4);
  }
  else {
    pfVar8 = (float *)(iVar2 + 0x30);
  }
  fVar12 = (float10)FUN_0053cc70((param_5 - (fVar4 - 0.3) * fVar3 * 5.4) - *pfVar8,
                                 ((fVar4 - 0.3) * fVar1 * 5.4 + param_6) - *(float *)(iVar10 + 4));
  param_2 = (float)fVar11 - *param_4;
  fVar12 = fVar12 - (float10)*param_4;
  fVar11 = (float10)param_2;
  if ((float10)3.1415927 < fVar11) {
    do {
      fVar11 = fVar11 - (float10)6.2831855;
    } while ((float10)3.1415927 < fVar11);
    param_2 = (float)fVar11;
  }
  if (fVar11 < (float10)-3.1415927) {
    do {
      fVar11 = fVar11 + (float10)6.2831855;
    } while (fVar11 < (float10)-3.1415927);
    param_2 = (float)fVar11;
  }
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
  if (((float10)0.0 <= fVar11) || ((float10)0.0 <= fVar12)) {
    if ((fVar11 <= (float10)0.0) || (fVar12 <= (float10)0.0)) goto LAB_00422ab3;
    if (fVar11 < fVar12) {
      fVar12 = (float10)param_2;
    }
  }
  else if (fVar12 < fVar11) {
    *param_4 = param_2 + *param_4;
    goto LAB_00422ab3;
  }
  *param_4 = (float)(fVar12 + (float10)*param_4);
LAB_00422ab3:
  if (*param_4 < 0.0) {
    fVar1 = *param_4;
    do {
      fVar1 = fVar1 + 6.2831855;
    } while (fVar1 < 0.0);
    *param_4 = fVar1;
  }
  if (6.2831855 < *param_4) {
    fVar1 = *param_4;
    do {
      fVar1 = fVar1 - 6.2831855;
    } while (6.2831855 < fVar1);
    *param_4 = fVar1;
  }
  return;
}

