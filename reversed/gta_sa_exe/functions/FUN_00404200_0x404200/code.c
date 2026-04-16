/*
 * Decompiled function
 * Entry address: 0x404200
 * Signature: undefined FUN_00404200(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

void FUN_00404200(float *param_1)

{
  float *in_ECX;
  
  if (*param_1 < *in_ECX) {
    *in_ECX = *param_1;
  }
  if (in_ECX[2] < param_1[2]) {
    in_ECX[2] = param_1[2];
  }
  if (param_1[3] < in_ECX[3]) {
    in_ECX[3] = param_1[3];
  }
  if (in_ECX[1] < param_1[1]) {
    in_ECX[1] = param_1[1];
  }
  return;
}

