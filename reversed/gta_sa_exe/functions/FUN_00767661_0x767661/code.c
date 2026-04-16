/*
 * Decompiled function
 * Entry address: 0x767661
 * Signature: undefined FUN_00767661(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

void FUN_00767661(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  
  fVar1 = in_ECX[3];
  fVar2 = in_ECX[2];
  fVar3 = in_ECX[1];
  *param_1 = param_2 * *in_ECX;
  param_1[1] = param_2 * fVar3;
  param_1[2] = param_2 * fVar2;
  param_1[3] = param_2 * fVar1;
  return;
}

