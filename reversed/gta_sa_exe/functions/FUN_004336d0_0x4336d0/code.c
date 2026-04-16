/*
 * Decompiled function
 * Entry address: 0x4336d0
 * Signature: undefined FUN_004336d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059c890 @ 0x59c890 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * CALLEE: FUN_004325c0 @ 0x4325c0 | (global)
 * CALLEE: FUN_00427fe0 @ 0x427fe0 | (global)
 * TYPE: float10 | float10
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_004336d0(int param_1,float param_2,float param_3,float param_4,float *param_5,
                 float *param_6,float *param_7,undefined1 *param_8)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float fStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  iVar6 = (int)param_2;
  fStack_18 = param_3;
  uStack_14 = param_4;
  uStack_10 = 0;
  pfVar7 = (float *)FUN_0059c890(auStack_c,*(undefined4 *)((int)param_2 + 0x14),&fStack_18);
  fVar2 = *(float *)((int)param_2 + 0x48);
  fVar3 = pfVar7[1];
  fVar4 = *(float *)((int)param_2 + 0x44) + *pfVar7;
  *param_8 = 0;
  iVar8 = *(int *)(param_1 + 0x14);
  fVar2 = fVar2 + fVar3;
  param_4 = *(float *)(iVar8 + 0x14);
  param_2 = *(float *)(iVar8 + 0x10);
  fVar3 = SQRT(param_2 * param_2 + param_4 * param_4);
  if (fVar3 == 0.0) {
    param_2 = 1.0;
  }
  else {
    fVar3 = 1.0 / fVar3;
    param_2 = fVar3 * param_2;
    param_4 = fVar3 * param_4;
  }
  iVar9 = iVar8 + 0x30;
  fStack_18 = *(float *)(*(int *)(iVar6 + 0x14) + 0x10) * 3.0 + fVar4;
  if (iVar8 == 0) {
    iVar9 = param_1 + 4;
    pfVar7 = (float *)(param_1 + 4);
  }
  else {
    pfVar7 = (float *)(iVar8 + 0x30);
  }
  fVar10 = (float10)FUN_0053cc70(fStack_18 - *pfVar7,
                                 (*(float *)(*(int *)(iVar6 + 0x14) + 0x14) * 3.0 + fVar2) -
                                 *(float *)(iVar9 + 4));
  fVar11 = (float10)FUN_0053cc70(param_2,param_4);
  fVar10 = (float10)FUN_004325c0(param_1,0,(float)fVar10,(float)fVar11,0x3f800000);
  fVar10 = fVar10 - (float10)(float)fVar11;
  if (fVar10 < (float10)-3.1415927) {
    do {
      fVar10 = fVar10 + (float10)6.2831855;
    } while (fVar10 < (float10)-3.1415927);
  }
  if ((float10)3.1415927 < fVar10) {
    do {
      fVar10 = fVar10 - (float10)6.2831855;
    } while ((float10)3.1415927 < fVar10);
  }
  param_3 = (float)fVar10;
  fVar10 = (float10)FUN_00427fe0(param_1);
  if ((float10)param_3 < -fVar10) {
    param_3 = (float)-fVar10;
  }
  if (fVar10 < (float10)param_3) {
    param_3 = (float)fVar10;
  }
  iVar9 = *(int *)(param_1 + 0x14);
  iVar8 = iVar9 + 0x30;
  if (iVar9 == 0) {
    iVar8 = param_1 + 4;
    pfVar7 = (float *)(param_1 + 4);
  }
  else {
    pfVar7 = (float *)(iVar9 + 0x30);
  }
  FUN_0053cc70(fVar4 - *pfVar7,fVar2 - *(float *)(iVar8 + 4));
  iVar8 = *(int *)(param_1 + 0x14);
  pfVar7 = (float *)(iVar8 + 0x30);
  if (iVar8 == 0) {
    pfVar7 = (float *)(param_1 + 4);
    iVar9 = param_1 + 4;
  }
  else {
    iVar9 = iVar8 + 0x30;
  }
  pfVar1 = (float *)(iVar8 + 0x30);
  fVar3 = (fVar4 - *pfVar7) * param_2 + (fVar2 - *(float *)(iVar9 + 4)) * param_4;
  iVar9 = iVar8 + 0x30;
  if (iVar8 == 0) {
    pfVar1 = (float *)(param_1 + 4);
    pfVar7 = (float *)(param_1 + 4);
    iVar9 = param_1 + 4;
    iVar8 = param_1 + 4;
  }
  else {
    pfVar7 = (float *)(iVar8 + 0x30);
    iVar8 = iVar8 + 0x30;
  }
  fVar2 = SQRT((fVar4 - *pfVar7) * (fVar4 - *pfVar1) +
               (fVar2 - *(float *)(iVar9 + 4)) * (fVar2 - *(float *)(iVar8 + 4)));
  if (fVar3 <= 0.5) {
    if (fVar2 < 15.0) {
      *param_5 = 0.0;
      *param_6 = 0.0;
      if (fVar3 < -3.0) {
        *param_7 = 1.0;
        return;
      }
      *param_7 = 0.1;
      return;
    }
    fVar2 = 8.0;
  }
  else {
    fVar4 = SQRT(*(float *)(iVar6 + 0x4c) * *(float *)(iVar6 + 0x4c) +
                 *(float *)(iVar6 + 0x48) * *(float *)(iVar6 + 0x48) +
                 *(float *)(iVar6 + 0x44) * *(float *)(iVar6 + 0x44)) * 60.0;
    if (15.0 <= fVar2) {
      fVar2 = 300.0;
    }
    else {
      fVar3 = (fVar3 - 0.5) - 0.1;
      fVar5 = fVar3;
      if (4.0 < fVar3) {
        fVar5 = 4.0;
      }
      fVar2 = fVar2 * 3.5;
      if (fVar2 < fVar4 + fVar5) {
        if (4.0 < fVar3) {
          fVar3 = 4.0;
        }
        fVar2 = fVar3 + fVar4;
      }
    }
    if (fVar4 + 10.0 <= fVar2) {
      fVar2 = fVar4 + 10.0;
    }
  }
  fVar3 = *(float *)(param_1 + 0x44);
  fVar4 = *(float *)(param_1 + 0x48);
  fVar5 = *(float *)(param_1 + 0x4c);
  *param_7 = 0.0;
  fVar3 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5) * 60.0;
  fVar2 = fVar2 - fVar3;
  if (0.0 < fVar2) {
    if (fVar3 < 25.0) {
      fVar2 = fVar2 * 0.1;
      if (1.0 < fVar2) {
        fVar2 = 1.0;
      }
      *param_6 = fVar2;
      *param_5 = param_3;
      return;
    }
    *param_6 = 1.0;
    *param_5 = param_3;
    return;
  }
  fVar2 = fVar2 * -0.05;
  *param_6 = 0.0;
  if (0.5 < fVar2) {
    fVar2 = 0.5;
  }
  *param_7 = fVar2;
  *param_5 = param_3;
  return;
}

