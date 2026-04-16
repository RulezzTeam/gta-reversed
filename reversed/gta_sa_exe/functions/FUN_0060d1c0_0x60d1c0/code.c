/*
 * Decompiled function
 * Entry address: 0x60d1c0
 * Signature: undefined FUN_0060d1c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0060c0c0 @ 0x60c0c0 | (global)
 * CALLEE: FUN_0053cc70 @ 0x53cc70 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: float10 | float10
 */

void FUN_0060d1c0(int param_1,int *param_2,float *param_3,float param_4,float param_5,char param_6)

{
  int iVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  int in_ECX;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float10 fVar9;
  
  pfVar5 = (float *)(*(int *)(in_ECX + 0x14) + 0x30);
  if (*(int *)(in_ECX + 0x14) == 0) {
    pfVar5 = (float *)(in_ECX + 4);
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    pfVar4 = (float *)(param_1 + 4);
  }
  else {
    pfVar4 = (float *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  fVar2 = SQRT((*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5) +
               (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]) +
               (pfVar4[2] - pfVar5[2]) * (pfVar4[2] - pfVar5[2]));
  if (fVar2 < param_4 == (fVar2 == param_4)) {
    return;
  }
  cVar3 = FUN_0060c0c0(param_1,*(char *)(in_ECX + 0x718) * 0x1c + 0x5a0 + in_ECX);
  if (cVar3 != '\0') {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x14);
  iVar6 = iVar1 + 0x30;
  if (iVar1 == 0) {
    iVar6 = param_1 + 4;
  }
  puVar7 = (undefined4 *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    puVar7 = &DAT_00b6f02c;
  }
  pfVar5 = (float *)(iVar1 + 0x30);
  if (iVar1 == 0) {
    pfVar5 = (float *)(param_1 + 4);
  }
  pfVar4 = (float *)(DAT_00b6f03c + 0x30);
  if (DAT_00b6f03c == 0) {
    pfVar4 = (float *)&DAT_00b6f02c;
  }
  fVar8 = (float10)FUN_0053cc70(*pfVar5 - *pfVar4,*(float *)(iVar6 + 4) - (float)puVar7[1]);
  fVar8 = fVar8 - (float10)param_5;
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
  fVar9 = fVar8;
  if (fVar8 < (float10)0.0) {
    fVar9 = -fVar8;
  }
  if ((float10)0.87266463 <= fVar9) {
    return;
  }
  fVar9 = (float10)0.0;
  if (param_6 == '\0') {
    if (fVar8 >= fVar9) {
      fVar8 = (float10)-100000.0;
      goto LAB_0060d323;
    }
    fVar8 = -fVar8;
  }
  else if (fVar8 < fVar9 != (fVar8 == fVar9)) {
    fVar8 = (float10)-100000.0;
    goto LAB_0060d323;
  }
  fVar8 = -fVar8;
LAB_0060d323:
  if (fVar8 <= (float10)*param_3) {
    return;
  }
  *param_2 = param_1;
  *param_3 = (float)fVar8;
  return;
}

