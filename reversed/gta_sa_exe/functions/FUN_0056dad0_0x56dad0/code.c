/*
 * Decompiled function
 * Entry address: 0x56dad0
 * Signature: undefined FUN_0056dad0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * TYPE: int | int
 * TYPE: float10 | float10
 * TYPE: float * | float
 */

void FUN_0056dad0(int param_1,int param_2,float param_3,float *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  
  fVar7 = (float10)FUN_0053cc70(*(undefined4 *)(*(int *)(param_2 + 0x14) + 0x10),
                                *(undefined4 *)(*(int *)(param_2 + 0x14) + 0x14));
  iVar1 = *(int *)(param_1 + 0x14);
  iVar5 = iVar1 + 0x30;
  if (iVar1 == 0) {
    iVar5 = param_1 + 4;
  }
  iVar2 = *(int *)(param_2 + 0x14);
  iVar6 = iVar2 + 0x30;
  if (iVar2 == 0) {
    iVar6 = param_2 + 4;
  }
  pfVar4 = (float *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    pfVar4 = (float *)(param_1 + 4);
  }
  pfVar3 = (float *)(iVar2 + 0x30);
  if (iVar2 == 0) {
    pfVar3 = (float *)(param_2 + 4);
  }
  fVar8 = (float10)FUN_0053cc70(*pfVar4 - *pfVar3,*(float *)(iVar5 + 4) - *(float *)(iVar6 + 4));
  fVar8 = (float10)(float)fVar7 - fVar8;
  if ((float10)3.1415927 < fVar8) {
    do {
      fVar8 = fVar8 - (float10)6.2831855;
    } while ((float10)3.1415927 < fVar8);
  }
  if (fVar8 < (float10)-3.1415927) {
    do {
      fVar8 = fVar8 + (float10)6.2831855;
    } while (fVar8 < (float10)-3.1415927);
  }
  if (fVar8 < (float10)0.0) {
    fVar8 = -fVar8;
  }
  fVar7 = ((float10)10.0 - (float10)param_3) * ((float10)1.0 - fVar8 * (float10)0.15915494);
  if ((float10)*param_4 <= fVar7) {
    *param_4 = (float)fVar7;
    *param_5 = param_1;
    return;
  }
  return;
}

