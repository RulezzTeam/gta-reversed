/*
 * Decompiled function
 * Entry address: 0x40fe00
 * Signature: undefined FUN_0040fe00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

void FUN_0040fe00(float *param_1,float *param_2)

{
  float *in_ECX;
  
  *in_ECX = *param_1 - *param_2;
  in_ECX[1] = param_1[1] - param_2[1];
  in_ECX[2] = param_1[2] - param_2[2];
  return;
}

