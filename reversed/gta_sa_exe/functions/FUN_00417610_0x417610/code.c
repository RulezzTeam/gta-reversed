/*
 * Decompiled function
 * Entry address: 0x417610
 * Signature: undefined FUN_00417610(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float * | float
 * TYPE: float10 | float10
 */

float10 FUN_00417610(float *param_1,float *param_2,float *param_3)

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
  fVar3 = *param_3 - *param_1;
  fVar4 = param_3[1] - param_1[1];
  fVar1 = (float)((float10)param_3[2] - (float10)param_1[2]);
  fVar8 = (float10)fVar4 * fVar6 +
          (float10)fVar3 * fVar5 + ((float10)param_3[2] - (float10)param_1[2]) * fVar7;
  fVar2 = (float)fVar8;
  if (fVar8 < (float10)0.0 != (fVar8 == (float10)0.0)) {
    return SQRT((float10)fVar3 * (float10)fVar3 +
                (float10)fVar4 * (float10)fVar4 + (float10)fVar1 * (float10)fVar1);
  }
  fVar5 = fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7;
  if (fVar5 <= (float10)fVar2) {
    return SQRT(((float10)*param_3 - (float10)*param_2) * ((float10)*param_3 - (float10)*param_2) +
                ((float10)param_3[1] - (float10)param_2[1]) *
                ((float10)param_3[1] - (float10)param_2[1]) +
                ((float10)param_3[2] - (float10)param_2[2]) *
                ((float10)param_3[2] - (float10)param_2[2]));
  }
  fVar5 = ((float10)fVar3 * (float10)fVar3 +
          (float10)fVar4 * (float10)fVar4 + (float10)fVar1 * (float10)fVar1) -
          ((float10)fVar2 * (float10)fVar2) / fVar5;
  if (fVar5 < (float10)0.0 != (fVar5 == (float10)0.0)) {
    return (float10)0.0;
  }
  return SQRT(fVar5);
}

