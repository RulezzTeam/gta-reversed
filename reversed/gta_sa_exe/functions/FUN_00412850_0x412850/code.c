/*
 * Decompiled function
 * Entry address: 0x412850
 * Signature: undefined FUN_00412850(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: float10 | float10
 */

float10 FUN_00412850(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  
  fVar5 = (float10)*param_2 - (float10)*param_1;
  fVar6 = (float10)param_2[1] - (float10)param_1[1];
  fVar7 = (float10)param_2[2] - (float10)param_1[2];
  fVar2 = *param_3 - *param_1;
  fVar3 = param_3[1] - param_1[1];
  fVar4 = param_3[2] - param_1[2];
  fVar8 = (float10)fVar3 * fVar6 + (float10)fVar4 * fVar7 + (float10)fVar2 * fVar5;
  fVar1 = (float)fVar8;
  if (fVar8 < (float10)0.0 != (fVar8 == (float10)0.0)) {
    return (float10)fVar2 * (float10)fVar2 +
           (float10)fVar3 * (float10)fVar3 + (float10)fVar4 * (float10)fVar4;
  }
  fVar5 = fVar6 * fVar6 + fVar7 * fVar7 + fVar5 * fVar5;
  if (fVar5 <= (float10)fVar1) {
    return ((float10)*param_3 - (float10)*param_2) * ((float10)*param_3 - (float10)*param_2) +
           ((float10)param_3[1] - (float10)param_2[1]) * ((float10)param_3[1] - (float10)param_2[1])
           + ((float10)param_3[2] - (float10)param_2[2]) *
             ((float10)param_3[2] - (float10)param_2[2]);
  }
  fVar5 = ((float10)fVar2 * (float10)fVar2 +
          (float10)fVar3 * (float10)fVar3 + (float10)fVar4 * (float10)fVar4) -
          ((float10)fVar1 * (float10)fVar1) / fVar5;
  if (fVar5 < (float10)0.0 != (fVar5 == (float10)0.0)) {
    fVar5 = (float10)0.0;
  }
  return fVar5;
}

