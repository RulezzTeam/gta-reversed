/*
 * Decompiled function
 * Entry address: 0x43c710
 * Signature: undefined FUN_0043c710(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0043c660 @ 0x43c660 | (global)
 * TYPE: float | float
 * TYPE: float10 | float10
 */

float10 FUN_0043c710(float *param_1,float *param_2,float param_3,float param_4,float param_5,
                    float param_6)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar3 = (float10)FUN_0043c660(param_1,param_2,param_3,param_4,param_5,param_6);
  fVar1 = param_3 * param_6;
  fVar2 = fVar1 - param_4 * param_5;
  if (fVar2 == 0.0) {
    param_6 = -1.0;
  }
  else {
    param_6 = (-1.0 / fVar2) *
              ((*param_1 - *param_2) * param_6 - (param_1[1] - param_2[1]) * param_5);
  }
  fVar1 = -(param_4 * param_5) - -fVar1;
  if (fVar1 == 0.0) {
    param_5 = -1.0;
  }
  else {
    param_5 = (-1.0 / fVar1) *
              ((*param_2 - *param_1) * param_4 - (param_2[1] - param_1[1]) * param_3);
  }
  if ((0.0 < param_6) && (0.0 < param_5)) {
    fVar1 = param_5;
    if (param_6 < param_5) {
      fVar1 = param_6;
    }
    fVar3 = (float10)fVar1;
    if ((float10)5.0 < fVar3) {
      fVar3 = (float10)5.0;
    }
    return fVar3 + fVar3 + (float10)(float)((float10)param_5 - fVar3) +
           (float10)(float)((float10)param_6 - fVar3);
  }
  return SQRT(((float10)param_1[1] - (float10)param_2[1]) *
              ((float10)param_1[1] - (float10)param_2[1]) +
              ((float10)*param_1 - (float10)*param_2) * ((float10)*param_1 - (float10)*param_2)) /
         ((float10)1.0 - fVar3) + (float10)0.0 + (float10)0.0;
}

