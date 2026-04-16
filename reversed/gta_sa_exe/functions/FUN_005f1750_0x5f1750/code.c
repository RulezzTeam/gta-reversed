/*
 * Decompiled function
 * Entry address: 0x5f1750
 * Signature: undefined FUN_005f1750(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

void FUN_005f1750(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_1;
  fVar2 = *param_2;
  *param_3 = -(param_1[1] - param_2[1]);
  param_3[1] = fVar1 - fVar2;
  param_3[2] = 0.0;
  *param_4 = -(*param_1 * *param_3 + param_3[1] * param_1[1] + param_1[2] * param_3[2]);
  fVar1 = param_1[3];
  fVar2 = *param_2;
  param_3[3] = -(param_1[4] - param_2[1]);
  param_3[4] = fVar1 - fVar2;
  param_3[5] = 0.0;
  param_4[1] = -(param_3[3] * param_1[3] + param_3[4] * param_1[4] + param_3[5] * param_1[5]);
  fVar1 = param_1[6];
  fVar2 = *param_2;
  param_3[6] = -(param_1[7] - param_2[1]);
  param_3[7] = fVar1 - fVar2;
  param_3[8] = 0.0;
  param_4[2] = -(param_3[6] * param_1[6] + param_3[7] * param_1[7] + param_3[8] * param_1[8]);
  fVar1 = param_1[9];
  fVar2 = *param_2;
  param_3[9] = -(param_1[10] - param_2[1]);
  param_3[10] = fVar1 - fVar2;
  param_3[0xb] = 0.0;
  param_4[3] = -(param_3[9] * param_1[9] + param_3[10] * param_1[10] + param_3[0xb] * param_1[0xb]);
  return;
}

