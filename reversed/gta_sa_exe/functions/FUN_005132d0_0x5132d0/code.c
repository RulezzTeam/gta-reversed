/*
 * Decompiled function
 * Entry address: 0x5132d0
 * Signature: undefined FUN_005132d0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * CALLEE: FUN_0059c910 @ 0x59c910 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: float10 | float10
 */

void FUN_005132d0(float param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float *pfVar10;
  int in_ECX;
  float *pfVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  
  fVar12 = (float10)fcos((float10)*(float *)(in_ECX + 0xac));
  fVar13 = (float10)fcos((float10)param_1);
  fVar14 = (float10)fsin((float10)param_1);
  fVar15 = (float10)fsin((float10)*(float *)(in_ECX + 0xac));
  *param_3 = (float)-(fVar13 * fVar12);
  param_3[1] = (float)-(fVar14 * fVar12);
  param_3[2] = (float)fVar15;
  fVar5 = *param_3;
  fVar6 = param_3[1];
  FUN_0059c910();
  iVar7 = *(int *)(DAT_00b7cf28 + 0x14);
  pfVar11 = (float *)(iVar7 + 0x30);
  if (iVar7 == 0) {
    pfVar11 = (float *)(DAT_00b7cf28 + 4);
  }
  iVar8 = *(int *)(DAT_00b7cd98 + 0x14);
  pfVar10 = (float *)(iVar8 + 0x30);
  if (iVar8 == 0) {
    pfVar10 = (float *)(DAT_00b7cd98 + 4);
  }
  fVar9 = SQRT((*pfVar10 - *pfVar11) * (*pfVar10 - *pfVar11) +
               (pfVar10[1] - pfVar11[1]) * (pfVar10[1] - pfVar11[1]) +
               (pfVar10[2] - pfVar11[2]) * (pfVar10[2] - pfVar11[2])) * 0.67 + 7.0;
  if (iVar7 == 0) {
    pfVar11 = (float *)(DAT_00b7cf28 + 4);
  }
  else {
    pfVar11 = (float *)(iVar7 + 0x30);
  }
  pfVar10 = (float *)(iVar8 + 0x30);
  if (iVar8 == 0) {
    pfVar10 = (float *)(DAT_00b7cd98 + 4);
  }
  fVar1 = pfVar10[1];
  fVar2 = pfVar11[1];
  fVar3 = *pfVar10;
  fVar4 = *pfVar11;
  FUN_0059c910();
  fVar5 = 0.5 - ((fVar3 - fVar4) * fVar5 + (fVar1 - fVar2) * fVar6 + 0.0) * 0.25;
  if (*(int *)(DAT_00b7cf28 + 0x14) == 0) {
    pfVar11 = (float *)(DAT_00b7cf28 + 4);
  }
  else {
    pfVar11 = (float *)(*(int *)(DAT_00b7cf28 + 0x14) + 0x30);
  }
  fVar2 = 1.0 - fVar5;
  fVar6 = pfVar11[1];
  fVar1 = pfVar11[2];
  if (*(int *)(DAT_00b7cd98 + 0x14) == 0) {
    pfVar10 = (float *)(DAT_00b7cd98 + 4);
  }
  else {
    pfVar10 = (float *)(*(int *)(DAT_00b7cd98 + 0x14) + 0x30);
  }
  fVar3 = pfVar10[1];
  fVar4 = pfVar10[2];
  *param_4 = fVar5 * *pfVar10 + fVar2 * *pfVar11;
  param_4[1] = fVar5 * fVar3 + fVar2 * fVar6;
  param_4[2] = fVar5 * fVar4 + fVar2 * fVar1;
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  fVar1 = param_4[1];
  fVar2 = param_4[2];
  *param_2 = *param_4 - fVar9 * *param_3;
  param_2[1] = fVar1 - fVar9 * fVar5;
  param_2[2] = fVar2 - fVar9 * fVar6;
  param_2[2] = fVar9 * 0.1 + param_2[2];
  return;
}

