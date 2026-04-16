/*
 * Decompiled function
 * Entry address: 0x6f47e0
 * Signature: undefined FUN_006f47e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

float10 FUN_006f47e0(void)

{
  float *in_ECX;
  
  if (*in_ECX != 0.0) {
    return (float10)in_ECX[3] / (float10)*in_ECX;
  }
  return (float10)0.0;
}

