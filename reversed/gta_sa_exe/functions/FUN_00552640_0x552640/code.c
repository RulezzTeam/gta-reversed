/*
 * Decompiled function
 * Entry address: 0x552640
 * Signature: undefined FUN_00552640(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

uint FUN_00552640(float *param_1)

{
  float fVar1;
  float *in_ECX;
  
  if (in_ECX[9] == 0.0) {
    return 0xffffffff;
  }
  fVar1 = (in_ECX[3] + in_ECX[1]) * 0.5;
  if (*param_1 < (in_ECX[2] + *in_ECX) * 0.5) {
    return (fVar1 <= param_1[1]) - 1 & 2;
  }
  return (uint)(param_1[1] < fVar1) * 2 + 1;
}

