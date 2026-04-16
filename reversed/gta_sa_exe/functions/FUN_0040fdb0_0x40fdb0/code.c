/*
 * Decompiled function
 * Entry address: 0x40fdb0
 * Signature: undefined FUN_0040fdb0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

float10 FUN_0040fdb0(float *param_1,float *param_2)

{
  return (float10)*param_1 * (float10)*param_2 +
         (float10)param_1[1] * (float10)param_2[1] + (float10)param_1[2] * (float10)param_2[2];
}

