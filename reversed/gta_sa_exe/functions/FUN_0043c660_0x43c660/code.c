/*
 * Decompiled function
 * Entry address: 0x43c660
 * Signature: undefined FUN_0043c660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00412a30 @ 0x412a30 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 */

float10 FUN_0043c660(float *param_1,float *param_2,float param_3,float param_4,float param_5,
                    float param_6)

{
  float fVar1;
  float10 fVar2;
  
  fVar1 = param_4 * param_6 + param_3 * param_5;
  if (fVar1 < 0.0 != (fVar1 == 0.0)) {
    return (float10)0.3333333;
  }
  if (0.7 < fVar1) {
    fVar2 = (float10)FUN_00412a30(*param_2,param_2[1],param_5,param_6,*param_1,param_1[1]);
    return (fVar2 / SQRT(((float10)param_1[1] - (float10)param_2[1]) *
                         ((float10)param_1[1] - (float10)param_2[1]) +
                         ((float10)*param_1 - (float10)*param_2) *
                         ((float10)*param_1 - (float10)*param_2))) * (float10)0.3333333;
  }
  return ((float10)1.0 - (float10)fVar1 * (float10)1.4285715) * (float10)0.3333333;
}

