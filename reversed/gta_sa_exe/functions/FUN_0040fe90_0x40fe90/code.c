/*
 * Decompiled function
 * Entry address: 0x40fe90
 * Signature: undefined FUN_0040fe90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

void FUN_0040fe90(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_3[2];
  fVar2 = param_3[1];
  *param_1 = param_2 * *param_3;
  param_1[1] = param_2 * fVar2;
  param_1[2] = param_2 * fVar1;
  return;
}

