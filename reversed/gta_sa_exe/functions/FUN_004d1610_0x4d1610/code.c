/*
 * Decompiled function
 * Entry address: 0x4d1610
 * Signature: undefined FUN_004d1610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

void FUN_004d1610(void)

{
  float fVar1;
  float *in_ECX;
  
  fVar1 = in_ECX[3] * in_ECX[3] + in_ECX[2] * in_ECX[2] + in_ECX[1] * in_ECX[1] + *in_ECX * *in_ECX;
  if (fVar1 == 0.0) {
    in_ECX[3] = 1.0;
    return;
  }
  fVar1 = 1.0 / SQRT(fVar1);
  *in_ECX = fVar1 * *in_ECX;
  in_ECX[1] = fVar1 * in_ECX[1];
  in_ECX[2] = fVar1 * in_ECX[2];
  in_ECX[3] = fVar1 * in_ECX[3];
  return;
}

