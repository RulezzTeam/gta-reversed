/*
 * Decompiled function
 * Entry address: 0x7eb760
 * Signature: undefined FUN_007eb760(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007edb30 @ 0x7edb30 | (global)
 * TYPE: float10 | float10
 * TYPE: float * | float
 */

void FUN_007eb760(float *param_1,float *param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_007edb30((param_2[10] - (param_2[5] + *param_2)) + 1.0);
  param_1[2] = (float)((float10)0.5 * fVar1);
  fVar1 = (float10)0.5 / fVar1;
  param_1[3] = (float)(((float10)param_2[1] - (float10)param_2[4]) * fVar1);
  *param_1 = (float)(((float10)param_2[8] + (float10)param_2[2]) * fVar1);
  param_1[1] = (float)(((float10)param_2[9] + (float10)param_2[6]) * fVar1);
  return;
}

