/*
 * Decompiled function
 * Entry address: 0x769aea
 * Signature: undefined FUN_00769aea(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void FUN_00769aea(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  
  fVar1 = param_2[1] * 0.7154 + param_2[2] * 0.0721 + *param_2 * 0.2125;
  *param_1 = (*param_2 - fVar1) * param_3 + fVar1;
  param_1[1] = (param_2[1] - fVar1) * param_3 + fVar1;
  param_1[2] = (param_2[2] - fVar1) * param_3 + fVar1;
  param_1[3] = param_2[3];
  return;
}

