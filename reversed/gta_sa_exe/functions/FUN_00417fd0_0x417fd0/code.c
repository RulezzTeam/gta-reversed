/*
 * Decompiled function
 * Entry address: 0x417fd0
 * Signature: undefined FUN_00417fd0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void FUN_00417fd0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar4 = *param_3 - *param_2;
  fVar6 = param_3[1] - param_2[1];
  fVar5 = param_3[2] - param_2[2];
  fVar1 = SQRT(fVar4 * fVar4 + fVar6 * fVar6 + fVar5 * fVar5);
  fVar7 = 1.0 / fVar1;
  fVar3 = fVar4 * fVar7 * (*param_1 - *param_2) +
          fVar6 * fVar7 * (param_1[1] - param_2[1]) + fVar5 * fVar7 * (param_1[2] - param_2[2]);
  if (fVar3 < 0.0) {
    *param_4 = *param_2;
    param_4[1] = param_2[1];
    param_4[2] = param_2[2];
    return;
  }
  if (fVar1 < fVar3) {
    *param_4 = *param_3;
    param_4[1] = param_3[1];
    param_4[2] = param_3[2];
    return;
  }
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *param_4 = fVar4 * fVar7 * fVar3 + *param_2;
  param_4[1] = fVar6 * fVar7 * fVar3 + fVar1;
  param_4[2] = fVar5 * fVar7 * fVar3 + fVar2;
  return;
}

