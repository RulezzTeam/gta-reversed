/*
 * Decompiled function
 * Entry address: 0x7b6072
 * Signature: undefined FUN_007b6072(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void FUN_007b6072(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_ECX;
  
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = param_1[3];
  *in_ECX = *in_ECX + *param_1;
  in_ECX[1] = in_ECX[1] + fVar1;
  in_ECX[2] = in_ECX[2] + fVar2;
  in_ECX[3] = in_ECX[3] + fVar3;
  return;
}

