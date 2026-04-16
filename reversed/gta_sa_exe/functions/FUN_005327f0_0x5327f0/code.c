/*
 * Decompiled function
 * Entry address: 0x5327f0
 * Signature: undefined FUN_005327f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void FUN_005327f0(float param_1,float param_2)

{
  float *in_ECX;
  
  if (param_1 < *in_ECX) {
    *in_ECX = param_1;
  }
  if (in_ECX[2] < param_1) {
    in_ECX[2] = param_1;
  }
  if (param_2 < in_ECX[3]) {
    in_ECX[3] = param_2;
  }
  if (in_ECX[1] < param_2) {
    in_ECX[1] = param_2;
  }
  return;
}

