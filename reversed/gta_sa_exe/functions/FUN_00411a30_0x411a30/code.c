/*
 * Decompiled function
 * Entry address: 0x411a30
 * Signature: undefined FUN_00411a30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void FUN_00411a30(float param_1)

{
  float *in_ECX;
  
  param_1 = 1.0 / param_1;
  *in_ECX = param_1 * *in_ECX;
  in_ECX[1] = param_1 * in_ECX[1];
  in_ECX[2] = param_1 * in_ECX[2];
  return;
}

