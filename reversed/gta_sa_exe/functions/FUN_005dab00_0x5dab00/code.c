/*
 * Decompiled function
 * Entry address: 0x5dab00
 * Signature: undefined FUN_005dab00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

void FUN_005dab00(float *param_1,float *param_2,float *param_3,float *param_4,float param_5,
                 float param_6)

{
  float fVar1;
  
  if (1.0 < param_5 + param_6) {
    param_5 = 1.0 - param_5;
    param_6 = 1.0 - param_6;
  }
  fVar1 = (1.0 - param_5) - param_6;
  *param_1 = param_6 * *param_4 + param_5 * *param_3 + fVar1 * *param_2;
  param_1[1] = param_6 * param_4[1] + param_5 * param_3[1] + fVar1 * param_2[1];
  param_1[2] = param_6 * param_4[2] + param_5 * param_3[2] + fVar1 * param_2[2];
  return;
}

