/*
 * Decompiled function
 * Entry address: 0x6d1230
 * Signature: undefined FUN_006d1230(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: int | int
 */

float10 FUN_006d1230(int param_1,float *param_2,float *param_3,float param_4)

{
  if (param_1 == 1) {
    return (float10)-1.1;
  }
  if (param_1 != 3) {
    return -(((float10)*param_2 * (float10)*param_3 +
             (float10)param_2[1] * (float10)param_3[1] + (float10)param_2[2] * (float10)param_3[2])
            / (float10)param_4);
  }
  return (float10)0.0;
}

