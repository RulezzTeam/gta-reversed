/*
 * Decompiled function
 * Entry address: 0x412970
 * Signature: undefined FUN_00412970(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 */

float10 FUN_00412970(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *param_2 - *param_1;
  fVar5 = param_2[1] - param_1[1];
  fVar4 = param_2[2] - param_1[2];
  fVar2 = *param_3 - *param_1;
  fVar6 = param_3[1] - param_1[1];
  fVar7 = param_3[2] - param_1[2];
  fVar3 = fVar6 * fVar5 + fVar7 * fVar4 + fVar2 * fVar1;
  fVar1 = (fVar2 * fVar2 + fVar6 * fVar6 + fVar7 * fVar7) -
          (fVar3 * fVar3) / (fVar5 * fVar5 + fVar4 * fVar4 + fVar1 * fVar1);
  if (fVar1 < 0.0 != (fVar1 == 0.0)) {
    return (float10)0.0;
  }
  return SQRT((float10)fVar1);
}

