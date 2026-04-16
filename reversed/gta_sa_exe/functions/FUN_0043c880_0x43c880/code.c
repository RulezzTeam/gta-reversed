/*
 * Decompiled function
 * Entry address: 0x43c880
 * Signature: undefined FUN_0043c880(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x63, 4) | (global)
 * CALLEE: ? @ (const, 0x69, 4) | (global)
 * TYPE: float10 | float10
 * TYPE: float | float
 */

float10 FUN_0043c880(float param_1,float param_2,float param_3,float *param_4)

{
  float10 fVar1;
  
  if (param_2 < 1e-05) {
    *param_4 = 0.5;
    return (float10)0.0;
  }
  fVar1 = (float10)fcos((float10)3.1415927 * ((float10)param_1 / (float10)param_2));
  *param_4 = (float)((float10)0.5 - fVar1 * (float10)0.5);
  fVar1 = (float10)fsin(((float10)param_1 / (float10)param_2) * (float10)6.2831855);
  return (((float10)1.0 - ((float10)param_3 + (float10)param_3)) + (float10)1.0) * (float10)0.5 *
         (float10)param_1 + (float10)param_2 * (float10)0.15915494 * fVar1 * (float10)param_3;
}

