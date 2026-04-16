/*
 * Decompiled function
 * Entry address: 0x7f1450
 * Signature: undefined FUN_007f1450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 */

float10 FUN_007f1450(float *param_1)

{
  return (float10)param_1[2] *
         ((float10)param_1[9] * (float10)param_1[4] - (float10)param_1[5] * (float10)param_1[8]) +
         ((float10)param_1[10] * (float10)param_1[5] - (float10)param_1[9] * (float10)param_1[6]) *
         (float10)*param_1 +
         (float10)param_1[1] *
         ((float10)param_1[6] * (float10)param_1[8] - (float10)param_1[10] * (float10)param_1[4]);
}

