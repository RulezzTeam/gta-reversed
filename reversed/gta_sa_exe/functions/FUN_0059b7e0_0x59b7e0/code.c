/*
 * Decompiled function
 * Entry address: 0x59b7e0
 * Signature: undefined FUN_0059b7e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

void FUN_0059b7e0(float param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  
  fVar1 = param_3 * in_ECX[5] - param_2 * in_ECX[6];
  fVar3 = param_1 * in_ECX[6] - param_3 * in_ECX[4];
  fVar2 = param_2 * in_ECX[4] - param_1 * in_ECX[5];
  in_ECX[2] = fVar2;
  in_ECX[4] = fVar2 * param_2 - fVar3 * param_3;
  in_ECX[5] = fVar1 * param_3 - fVar2 * param_1;
  in_ECX[8] = param_1;
  in_ECX[10] = param_3;
  *in_ECX = fVar1;
  in_ECX[6] = param_1 * fVar3 - fVar1 * param_2;
  in_ECX[1] = fVar3;
  in_ECX[9] = param_2;
  return;
}

