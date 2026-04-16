/*
 * Decompiled function
 * Entry address: 0x59c970
 * Signature: undefined FUN_0059c970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: float10 | float10
 */

float10 FUN_0059c970(void)

{
  float *in_ECX;
  float10 fVar1;
  
  fVar1 = (float10)in_ECX[2] * (float10)in_ECX[2] +
          (float10)in_ECX[1] * (float10)in_ECX[1] + (float10)*in_ECX * (float10)*in_ECX;
  if (fVar1 < (float10)0.0 != (fVar1 == (float10)0.0)) {
    *in_ECX = 1.0;
    return (float10)1.0;
  }
  fVar1 = (float10)1.0 / SQRT(fVar1);
  *in_ECX = (float)(fVar1 * (float10)*in_ECX);
  in_ECX[1] = (float)(fVar1 * (float10)in_ECX[1]);
  in_ECX[2] = (float)(fVar1 * (float10)in_ECX[2]);
  return (float10)1.0 / fVar1;
}

