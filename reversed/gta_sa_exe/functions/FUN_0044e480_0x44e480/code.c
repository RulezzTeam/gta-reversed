/*
 * Decompiled function
 * Entry address: 0x44e480
 * Signature: undefined FUN_0044e480(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

void FUN_0044e480(void)

{
  float fVar1;
  float *in_ECX;
  
  fVar1 = in_ECX[1] * in_ECX[1] + *in_ECX * *in_ECX;
  if (fVar1 < 0.0 != (fVar1 == 0.0)) {
    *in_ECX = 1.0;
    return;
  }
  *in_ECX = (1.0 / SQRT(fVar1)) * *in_ECX;
  in_ECX[1] = (1.0 / SQRT(fVar1)) * in_ECX[1];
  return;
}

