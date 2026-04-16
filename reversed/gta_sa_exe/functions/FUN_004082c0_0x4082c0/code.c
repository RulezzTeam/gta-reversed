/*
 * Decompiled function
 * Entry address: 0x4082c0
 * Signature: undefined FUN_004082c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

float10 FUN_004082c0(void)

{
  float *in_ECX;
  
  return SQRT((float10)in_ECX[2] * (float10)in_ECX[2] +
              (float10)in_ECX[1] * (float10)in_ECX[1] + (float10)*in_ECX * (float10)*in_ECX);
}

